import os
"""Recompilador estatico 68000 -> C para Gods (herramienta de desarrollo; el codigo C generado es el fuente del port).

uso: python gen.py --mem imagen.bin --lo 0x3000 --hi 0x21000 --prog g --entries entradas.txt --out salida_dir [--parts N]

La imagen de memoria es la RAM del Atari (base 0) con el programa cargado. Las entradas son direcciones hexadecimales (una por linea, #comentarios).
Genera salida_dir/<prog>_NN.c, <prog>.h y <prog>_dispatch.c.
"""
import argparse, os, sys


def wr_if_changed(path, text):
    if os.path.exists(path) and open(path).read() == text: return
    open(path, 'w').write(text)

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from cycles import cycles
from m68kdec import decode, Bad
from emit import emit, flag_sets, ALL, cc_reads


class Prog:
    def __init__(self, mem, lo, hi, prog):
        self.mem, self.lo, self.hi, self.prog = mem, lo, hi, prog
        self.ins = {}            # addr -> Ins | None (no decodificable)
        self.entries = set()
        self.cache = {}
        self.reach = set()
        self.heur = True
        self.resume = {}                  # direccion de retorno -> nombre de la primera funcion que la contiene
        self.replace = {}                 # direccion -> funcion C que sustituye a la rutina
        self.smc_op = {}                  # direccion -> palabra original: la primera palabra de la instruccion se parchea en ejecucion (4E75 rts / 4E71 nop / 4E73 rte)
        self.smc_imm = set()              # direcciones de instrucciones cuyo inmediato (en +2) se parchea
        self.hooks = {}                   # direccion -> funcion C llamada antes de la instruccion (devuelve !=0: salto a esa direccion)

    def inreg(self, a):
        return self.lo <= a < self.hi

    def get(self, a):
        if a not in self.ins:
            try: self.ins[a] = decode(self.mem, a)
            except (Bad, Exception): self.ins[a] = None
        return self.ins[a]

    def succ(self, i):
        """(siguientes intra-funcion, cae_a_siguiente)"""
        nxt = (i.addr + i.len) & 0xFFFFFF
        op = i.op
        if op == 'bra': return [i.target]
        if op in ('bcc', 'dbcc'): return [i.target, nxt]
        if op == 'jmp':
            return [i.src.val & 0xFFFFFF] if i.src.kind in ('absl', 'absw', 'pcd') else []
        if op in ('rts', 'rte', 'rtr', 'illegal', 'linea', 'linef'): return []
        return [nxt]

    def calls(self, i):
        if i.op == 'bsr': return [i.target]
        if i.op == 'jsr' and i.src.kind in ('absl', 'absw', 'pcd'): return [i.src.val & 0xFFFFFF]
        return []

    def discover(self, seeds):
        """Alcanzabilidad global: amplia self.entries con los destinos de llamadas."""
        work = list(seeds)
        self.entries |= set(seeds)
        seen = self.reach
        while work:
            a = work.pop()
            if a in seen or not self.inreg(a): continue
            seen.add(a)
            if a in self.replace: continue
            i = self.get(a)
            if i is None: continue
            if i.op == 'move' and i.size == 4 and i.src.kind == 'imm' and i.dst.kind in ('absw', 'absl') and self.inreg(i.src.val) and i.dst.val < 0x400:
                if i.src.val not in self.entries: self.entries.add(i.src.val); work.append(i.src.val)      # vector que el juego instala
            if i.op in ('jmp', 'jsr') and i.src.kind == 'ind':                        # salto calculado a una secuencia desenrollada: el codigo sigue tras el jmp
                for dd in range(2, 40, 2):
                    j = self.get(a - dd)
                    if j is not None and j.op == 'lea' and j.dst.reg == i.src.reg and j.src.kind in ('absl', 'absw', 'pcd') and (j.src.val & 0xFFFFFF) > a:
                        t = (a + i.len) & 0xFFFFFF
                        if t not in self.entries: self.entries.add(t); work.append(t)
                        break
            if self.heur and i.op == 'lea' and i.src.kind in ('pcd', 'absl', 'absw') and self.inreg(i.src.val & 0xFFFFFF) and not (i.src.val & 1):
                t = i.src.val & 0xFFFFFF
                if t not in self.entries and self.plausible(t): self.entries.add(t); work.append(t)       # puntero a rutina (vectores, tablas)
            if self.heur and i.op == 'trap':
                t = (i.addr + i.len) & 0xFFFFFF
                if t not in self.entries: self.entries.add(t); work.append(t)                            # el gestor puede estar justo despues
            for c in self.calls(i):
                if self.inreg(c) and c not in self.entries:
                    self.entries.add(c); work.append(c)
            for s in self.succ(i):
                if s not in seen: work.append(s)

    def plausible(self, a):
        """Parece el comienzo de una rutina: el flujo desde a termina en rts/rte/jmp/bra sin instrucciones invalidas."""
        seen, work, n = set(), [a], 0
        term = False
        while work:
            x = work.pop()
            if x in seen: continue
            if not self.inreg(x): return False
            seen.add(x)
            n += 1
            if n > 300: return term
            i = self.get(x)
            if i is None or i.op in ('illegal', 'linea', 'linef', 'reset', 'stop') : return False
            if i.op in ('rts', 'rte', 'rtr', 'jmp'): term = True
            for s in self.succ(i): work.append(s)
        return True

    def scan_tables(self, lo=0, hi=0x100000):
        """Tablas de punteros a codigo en toda la memoria: >=2 longs consecutivos que apuntan a comienzos plausibles de rutina."""
        m = self.mem
        found = []
        a = lo
        ok = {}
        def good(v):
            if not (self.lo <= v < self.hi) or v & 1: return False
            if v not in ok: ok[v] = self.plausible(v)
            return ok[v]
        while a < hi - 4:
            v = int.from_bytes(m[a:a+4], 'big')
            if self.lo <= v < self.hi and not v & 1 and good(v):
                run = [a]; b = a + 4
                while b < hi - 4 and good(int.from_bytes(m[b:b+4], 'big')): run.append(b); b += 4
                if len(run) >= 2:
                    found.extend(int.from_bytes(m[r:r+4], 'big') for r in run)
                a = b
            else:
                a += 2 if a & 3 == 0 and False else 2
        return sorted(set(found))

    def ends_before(self, v):
        """True si justo antes de v termina una instruccion de fin de rutina (rts/rte/rtr/bra/jmp)."""
        for d in (2, 4, 6, 8, 10):
            a = v - d
            if a < self.lo: break
            i = self.get(a)
            if i is not None and i.len == d and i.op in ('rts', 'rte', 'rtr', 'bra', 'jmp'): return True
        return False

    loose = False
    def scan_ptrs(self, lo=0, hi=0x100000):
        """Punteros sueltos (no agrupados) a comienzos de rutina: aparecen en estructuras de datos del juego."""
        m = self.mem
        found = set()
        for a in range(lo, hi - 3, 2):
            v = int.from_bytes(m[a:a+4], 'big')
            if self.lo <= v < self.hi and not v & 1 and v not in found and not (self.lo <= a < self.hi and False):
                if (self.ends_before(v) or self.loose) and self.plausible(v): found.add(v)
        return sorted(found)

    def body(self, entry):
        """Instrucciones de la funcion: alcanzables desde entry sin cruzar otras entradas."""
        seen, work = set(), [entry]
        while work:
            a = work.pop()
            if a in seen: continue
            if a != entry and a in self.entries: continue
            if not self.inreg(a): continue
            seen.add(a)
            i = self.get(a)
            if i is None: continue
            for s in self.succ(i): work.append(s)
        return seen

    def func_name(self, a):
        return '%s_%06X' % (self.prog, a)


class Ctx:
    def __init__(self, P, fn_entry, bodyset):
        self.P, self.entry, self.body = P, fn_entry, bodyset
        self.R = []                                  # direcciones de retorno que la propia funcion apila a mano (move.l #X,-(a7) / pea X)
        for a in sorted(bodyset):
            i = P.get(a)
            if i is None: continue
            x = None
            if i.op == 'move' and i.size == 4 and i.src.kind == 'imm' and i.dst.kind == 'pre' and i.dst.reg == 7: x = i.src.val
            elif i.op == 'pea' and i.src.kind in ('absl', 'absw', 'pcd'): x = i.src.val & 0xFFFFFF
            if x is not None and x in bodyset and x not in self.R: self.R.append(x)

    def tail(self):
        """Tras un salto a otra rutina: si vuelve a una direccion apilada por esta funcion, se continua ahi."""
        pre = 'if (prog_epoch != ep_) return; ' if self.R else ''
        return pre + ' '.join('if (ret_addr == 0x%XU) goto L_%06X;' % (x, x) for x in self.R) + (' ' if self.R else '') + 'return;'

    def dyn_jump(self, t):
        return '{ call_dynamic(%s); %s }' % (t, self.tail())

    def target_stmt(self, t, frm, tail_ok=True):
        P = self.P
        t &= 0xFFFFFF
        if t in self.body:
            if t <= frm: return '{ BUDGET_CHECK(%s); goto L_%06X; }' % ('0x%XU' % t, t)
            return 'goto L_%06X;' % t
        if t in P.entries: return '{ %s(); %s }' % (P.func_name(t), self.tail())
        return self.dyn_jump('0x%XU' % t)

    def jump(self, t, frm): return self.target_stmt(t, frm)

    def call(self, t, ret):
        P = self.P
        if t in P.entries: return 'CALL(%s, 0x%XU);' % (P.func_name(t), ret)
        return 'CALL_DYN(0x%XU, 0x%XU);' % (t, ret)


def gen_function(P, entry):
    if entry in P.replace:
        return chr(10).join(['void %s(void)' % P.func_name(entry), '{', '    FN_ENTER(0x%XU);' % entry, '    %s();' % P.replace[entry], '    RTS();', '}'])
    body = P.body(entry)
    ctx = Ctx(P, entry, body)
    addrs = sorted(a for a in body if P.get(a) is not None or True)
    # liveness de banderas (dataflow hacia atras)
    info = {}
    for a in addrs:
        i = P.get(a)
        if i is None: continue
        try: w, r = flag_sets(i)
        except KeyError: w, r = frozenset(), ALL
        if i.op in ('jsr', 'bsr', 'jmp', 'rts', 'rte', 'rtr', 'trap'): r = ALL
        sc = [s for s in P.succ(i) if s in body]
        info[a] = (w, r, sc)
    live_in = {a: frozenset() for a in info}
    changed = True
    while changed:
        changed = False
        for a in reversed(addrs):
            if a not in info: continue
            w, r, sc = info[a]
            out = set()
            i = P.get(a)
            for s in sc: out |= live_in.get(s, ALL if s not in body else frozenset())
            # saltos fuera de la funcion / retornos: todo vivo
            nxt = (a + i.len) & 0xFFFFFF
            exits = (not sc and i.op not in ('illegal',)) or any(s not in body for s in P.succ(i)) or i.op in ('jsr', 'bsr') and False
            if exits or i.op in ('rts', 'rte', 'rtr', 'jmp'): out = set(ALL)
            nl = frozenset((out - w) | r)
            if nl != live_in[a]: live_in[a] = nl; changed = True
    targets = set()
    for a in addrs:
        i = P.get(a)
        if i is None: continue
        for s in P.succ(i):
            if s in body: targets.add(s)
    targets.add(entry)
    targets.update(ctx.R)
    rets = set(ctx.R)
    for a in addrs:
        if a != entry and P.get(a) is not None: rets.add(a)        # cualquier instruccion puede ser destino de un salto calculado (p. ej. entrar a mitad de una secuencia desenrollada)
    rets = sorted(rets)
    targets.update(rets)
    for x in rets: P.resume.setdefault(x, P.func_name(entry))
    L = ['void %s(void)' % P.func_name(entry), '{', '    FN_ENTER(0x%XU);' % entry]
    if ctx.R: L.append('    uint32_t ep_ = prog_epoch;')
    if rets:
        L.append('    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {')
        for x in rets: L.append('        case 0x%XU: goto L_%06X;' % (x, x))
        L.append('        default: break; } }')
    if addrs[0] != entry: L.append('    goto L_%06X;' % entry)
    for k, a in enumerate(addrs):
        i = P.get(a)
        if a in targets: L.append('L_%06X: ;' % a)
        if i is None:
            L.append('    host_illegal(0x%XU); return;   /* %06X: no es codigo */' % (a, a))
            continue
        outl = set()
        w, r, sc = info[a]
        for s in P.succ(i): outl |= live_in.get(s, ALL) if s in body else set(ALL)
        if i.op in ('rts', 'rte', 'rtr', 'jmp'): outl = set(ALL)
        if not P.succ(i): outl = set(ALL)
        if os.environ.get('GEN_ALLFLAGS'): outl = set(ALL)
        ctx.cur = a if a in P.smc_imm else None
        try:
            lines = emit(i, outl, ctx)
        except (NotImplementedError, ValueError, KeyError) as e:
            lines = ['host_illegal(0x%XU); /* sin implementar: %s */' % (a, e)]
        if a in P.smc_op:
            nxt_ = (a + i.len) & 0xFFFFFF
            L.append('    { uint16_t o_ = rd16(0x%XU); if (o_ != 0x%04XU) { if (o_ == 0x4E75U) { RTS(); } else if (o_ == 0x4E73U) { RTE(); } else if (o_ != 0x4E71U) host_smc_bad(0x%XU, o_); else %s } }' % (a, int.from_bytes(P.mem[a:a + 2], 'big'), a, ctx.target_stmt(nxt_, a, True)))
        if a in P.hooks: L.append('    { uint32_t h_ = %s(); if (h_ == 1u) { RTS(); } if (h_) { call_dynamic(h_); return; } }' % P.hooks[a])
        L.append('    ITR(0x%XU, %d);' % (a, cycles(i)))
        L.append('    { /* %06X %s */' % (a, i))
        for ln in lines: L.append('        ' + ln)
        L.append('    }')
        # caida a la siguiente instruccion
        if i.op not in ('bra', 'jmp', 'rts', 'rte', 'rtr', 'illegal', 'linea', 'linef'):
            nxt = (a + i.len) & 0xFFFFFF
            nxt_emitted = addrs[k + 1] if k + 1 < len(addrs) else None
            if nxt != nxt_emitted:
                L.append('    ' + ctx.target_stmt(nxt, a, True))
    L.append('}')
    return '\n'.join(L)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--mem', required=True)
    ap.add_argument('--lo', type=lambda x: int(x, 0), required=True)
    ap.add_argument('--hi', type=lambda x: int(x, 0), required=True)
    ap.add_argument('--prog', default='g')
    ap.add_argument('--entries', required=True)
    ap.add_argument('--out', required=True)
    ap.add_argument('--replace', action='append', default=[])
    ap.add_argument('--hook', action='append', default=[])
    ap.add_argument('--edges', action='append', default=[])
    ap.add_argument('--noheur', action='store_true')
    ap.add_argument('--ptrscan', action='store_true')
    ap.add_argument('--loose', action='store_true')                   # los punteros a rutinas no necesitan tener un rts justo antes (tablas de {puntero, dato})
    ap.add_argument('--sweep', action='store_true')                   # barrido de todo el rango: cada posicion que parezca el inicio de una rutina es una entrada
    ap.add_argument('--extramem', action='append', default=[])        # volcados de RAM con otros niveles cargados: sus tablas de punteros a rutinas tambien cuentan
    ap.add_argument('--tables', action='store_true')
    ap.add_argument('--parts', type=int, default=8)
    ap.add_argument('--cov', action='append', default=[])
    ap.add_argument('--dumpcode', default=None)
    ap.add_argument('--smc', action='append', default=[])
    a = ap.parse_args()
    mem = open(a.mem, 'rb').read()
    P = Prog(mem, a.lo, a.hi, a.prog)
    P.heur = not a.noheur
    P.loose = a.loose
    for r in a.replace:
        ad, nm = r.split(':'); P.replace[int(ad, 16)] = nm
    for sf in a.smc:
        for l in open(sf):
            l = l.split('#')[0].split()
            if len(l) == 2 and l[0] == 'op': P.smc_op[int(l[1], 16)] = 1
            elif len(l) == 2 and l[0] == 'imm': P.smc_imm.add(int(l[1], 16))
    for r in a.hook:
        ad, nm = r.split(':'); P.hooks[int(ad, 16)] = nm
    seeds = []
    for l in open(a.entries):
        l = l.split('#')[0].strip()
        if l: seeds.append(int(l.split()[0], 16))
    seeds = [s for s in seeds if P.inreg(s)] + [x for x in P.replace if P.inreg(x)]
    dyn = set()
    for ef in a.edges:
        for l in open(ef):
            p = l.split()
            if len(p) != 2: continue
            fr, to = int(p[0], 16), int(p[1], 16)
            if not (P.inreg(fr) and P.inreg(to)): continue
            i = P.get(fr)
            if i is None: continue
            if i.op in ('rts', 'rte', 'rtr'): continue
            if i.op in ('bra', 'bcc', 'dbcc', 'bsr') and to in (i.target, (fr + i.len) & 0xFFFFFF): continue
            if i.op in ('jmp', 'jsr') and i.src.kind in ('absl', 'absw', 'pcd'): continue
            dyn.add(to)
    if a.edges: print('destinos dinamicos (aristas): %d' % len(dyn), file=sys.stderr)
    P.discover(seeds + sorted(dyn))
    if a.tables:
        tb = P.scan_tables()
        print('tablas de punteros: %d destinos' % len(tb), file=sys.stderr)
        P.discover(tb)
    if a.ptrscan:
        pt = P.scan_ptrs()
        print('punteros sueltos a rutinas: %d' % len(pt), file=sys.stderr)
        P.discover(pt)
    for xf in a.extramem:
        keep = P.mem; P.mem = open(xf, 'rb').read()
        xt = P.scan_tables() if a.tables else []
        xp = P.scan_ptrs() if a.ptrscan else []
        P.mem = keep
        print('%s: %d destinos nuevos' % (xf, len([v for v in set(xt) | set(xp) if v not in P.reach])), file=sys.stderr)
        P.discover(sorted(set(xt) | set(xp)))
    if a.sweep:
        sw = [x for x in range(P.lo, P.hi - 1, 2) if x not in P.reach and P.ends_before(x) and P.plausible(x)]
        print('barrido: %d entradas nuevas' % len(sw), file=sys.stderr)
        P.discover(sw)
    cov = set()
    for cf in a.cov:
        for l in open(cf):
            l = l.strip()
            if l: cov.add(int(l, 16))
    cov = {c for c in cov if P.inreg(c)}
    added = 0
    while True:
        miss = [c for c in sorted(cov) if c not in P.reach]
        if not miss: break
        P.discover([miss[0]]); added += 1
    if cov: print('cobertura: %d entradas anadidas' % added, file=sys.stderr)
    if a.dumpcode:
        with open(a.dumpcode, 'w') as f:
            for x in sorted(P.reach):
                i = P.get(x)
                if i is not None: f.write('%x %d' % (x, i.len) + chr(10))
    ents = sorted(P.entries)
    print('entradas: %d, instrucciones alcanzables: %d' % (len(ents), len(P.reach)), file=sys.stderr)
    os.makedirs(a.out, exist_ok=True)
    chunks = [[] for _ in range(a.parts)]
    sizes = [0] * a.parts
    for e in ents:
        txt = gen_function(P, e)
        k = min(range(a.parts), key=lambda j: sizes[j])
        chunks[k].append(txt); sizes[k] += len(txt)
    hdr = ['/* generado por port/gen/gen.py: no editar */', '#pragma once', '#include "cpu.h"']
    for e in ents: hdr.append('void %s(void);' % P.func_name(e))
    wr_if_changed(os.path.join(a.out, a.prog + '.h'), '\n'.join(hdr) + '\n')
    for k, c in enumerate(chunks):
        wr_if_changed(os.path.join(a.out, '%s_%02d.c' % (a.prog, k)),
            '/* generado por port/gen/gen.py: no editar */\n#include "cpu.h"\n#include "%s.h"\n\n' % a.prog + '\n\n'.join(c) + '\n')
    d = ['/* generado por port/gen/gen.py: no editar */', '#include "cpu.h"', '#include "%s.h"' % a.prog,
         'int %s_dispatch(uint32_t pc)' % a.prog, '{', '    switch (pc & 0xFFFFFFu) {']
    for e in ents: d.append('    case 0x%XU: %s(); return 1;' % (e, P.func_name(e)))
    d += ['    }', '    return 0;', '}']
    d += ['int %s_resume(uint32_t pc)' % a.prog, '{', '    switch (pc & 0xFFFFFFu) {']
    for x in sorted(P.resume):
        if x not in P.entries: d.append('    case 0x%XU: resume_pc = 0x%XU; %s(); return 1;' % (x, x, P.resume[x]))
    d += ['    }', '    return 0;', '}']
    d.append('const uint32_t %s_entries[] = {%s};' % (a.prog, ', '.join('0x%X' % e for e in ents)))
    d.append('const int %s_nentries = %d;' % (a.prog, len(ents)))
    wr_if_changed(os.path.join(a.out, a.prog + '_dispatch.c'), '\n'.join(d) + '\n')


if __name__ == '__main__':
    main()
