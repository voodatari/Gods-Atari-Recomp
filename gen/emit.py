"""Emisor de C para una instruccion del 68000 (estilo DoW: registros globales d0..d7/a0..a7, banderas fx fn fz fv fc).
emit(ins, live, ctx) -> lista de lineas C.  live = banderas vivas tras la instruccion (set de 'X','N','Z','V','C').
ctx: objeto con .label(addr) -> 'L_xxxxxx', .func(addr) -> nombre de funcion C o None, .budget(addr)"""
from m68kdec import EA, Ins

MASK = {1: 0xFF, 2: 0xFFFF, 4: 0xFFFFFFFF}
SIGN = {1: 0x80, 2: 0x8000, 4: 0x80000000}
RD = {1: 'rd8', 2: 'rd16', 4: 'rd32'}
WR = {1: 'wr8', 2: 'wr16', 4: 'wr32'}
ALL = frozenset('XNZVC')

# banderas que modifica / lee cada operacion
def flag_sets(i):
    """(escritas, leidas)"""
    op = i.op
    if op in ('move', 'moveq', 'clr', 'tst', 'swap', 'ext', 'not', 'and', 'or', 'eor', 'andi', 'ori', 'eori', 'movem_to_reg', 'movem_to_mem'):
        if op in ('movem_to_reg', 'movem_to_mem'): return frozenset(), frozenset()
        return frozenset('NZVC'), frozenset()
    if op in ('movea', 'lea', 'pea', 'link', 'unlk', 'exg', 'nop', 'bra', 'jmp', 'jsr', 'bsr', 'rts', 'trap', 'move_to_usp', 'move_from_usp', 'adda', 'suba', 'cmpa_', 'reset', 'stop', 'movep', 'linea', 'linef', 'illegal'):
        return frozenset(), frozenset()
    if op in ('add', 'addi', 'sub', 'subi', 'neg'): return ALL, frozenset()
    if op in ('addq', 'subq'): return (frozenset() if i.dst.kind == 'an' else ALL), frozenset()
    if op in ('cmp', 'cmpi', 'cmpa', 'cmpm'): return frozenset('NZVC'), frozenset()
    if op in ('addx', 'subx', 'negx', 'abcd', 'sbcd', 'nbcd'): return ALL, frozenset('XZ')
    if op in ('btst', 'bchg', 'bclr', 'bset'): return frozenset('Z'), frozenset()
    if op in ('bcc',): return frozenset(), cc_reads(i.cc)
    if op == 'scc': return frozenset(), cc_reads(i.cc)
    if op == 'dbcc': return frozenset(), cc_reads(i.cc)
    if op in ('divu', 'divs', 'mulu', 'muls', 'chk', 'tas'): return frozenset('NZVC'), frozenset()
    if op[:2] in ('as', 'ls', 'ro') and op[-1] in 'lr':
        if op.startswith('rox'): return ALL, frozenset('X')
        if op.startswith('ro'): return frozenset('NZVC'), frozenset()
        return ALL, frozenset()
    if op in ('move_from_sr', 'rtr'): return (ALL if op == 'rtr' else frozenset()), (ALL if op == 'move_from_sr' else frozenset())
    if op in ('andi_ccr', 'ori_ccr', 'eori_ccr'): return ALL, ALL
    if op in ('move_to_ccr', 'move_to_sr', 'andi_sr', 'ori_sr', 'eori_sr', 'rte'): return ALL, (ALL if op.endswith('sr') and op != 'move_to_sr' else frozenset())
    raise KeyError(op)


def cc_reads(cc):
    return {0: frozenset(), 1: frozenset(), 2: frozenset('CZ'), 3: frozenset('CZ'), 4: frozenset('C'), 5: frozenset('C'), 6: frozenset('Z'),
            7: frozenset('Z'), 8: frozenset('V'), 9: frozenset('V'), 10: frozenset('N'), 11: frozenset('N'), 12: frozenset('NV'), 13: frozenset('NV'),
            14: frozenset('NZV'), 15: frozenset('NZV')}[cc]


def hx(v):
    return '0x%XU' % (v & 0xFFFFFFFF)


class Em:
    def __init__(self, ctx):
        self.ctx = ctx
        self.lines = []
        self.n = 0

    def tmp(self):
        self.n += 1
        return 't%d' % self.n

    # ------------------------------------------------------------ operandos
    def inc(self, ea, size):
        return 2 if (ea.reg == 7 and size == 1) else size

    def addr(self, ea, size, out):
        """Devuelve una expresion C con la direccion efectiva (emitiendo efectos laterales en out)."""
        k = ea.kind
        if k == 'ind': return 'a%d' % ea.reg
        if k == 'post':
            t = self.tmp(); out.append('uint32_t %s = a%d; a%d += %d;' % (t, ea.reg, ea.reg, self.inc(ea, size))); return t
        if k == 'pre':
            out.append('a%d -= %d;' % (ea.reg, self.inc(ea, size))); return 'a%d' % ea.reg
        if k == 'd16': return '(a%d + %s)' % (ea.reg, hx(ea.disp))
        if k == 'idx': return '(a%d + %s + %s)' % (ea.reg, hx(ea.disp), self.index(ea))
        if k in ('absw', 'absl', 'pcd'): return hx(ea.val)
        if k == 'pcx': return '(%s + %s)' % (hx(ea.val), self.index(ea))
        raise ValueError(k)

    def index(self, ea):
        r = ('a%d' if ea.xk == 'a' else 'd%d') % ea.xn
        return '((uint32_t)(int32_t)(int16_t)%s)' % r if ea.xs == 2 else r

    def read(self, ea, size, out, sx=False):
        """Expresion C del valor del operando (enmascarado al tamano). sx: extension de signo a 32."""
        k = ea.kind
        if k == 'imm' and getattr(self.ctx, 'cur', None) is not None:     # inmediato de una instruccion automodificable: se lee de la RAM
            a_ = hx(self.ctx.cur + 2)
            e = ('(rd16(%s) & 0xFF)' % a_) if size == 1 else '%s(%s)' % (RD[size], a_)
            return 'SX%d(%s)' % (8 * size, e) if (sx and size < 4) else e
        if k == 'imm':
            v = ea.val & MASK[size]
            if sx and v & SIGN[size]: v |= (0xFFFFFFFF ^ MASK[size])
            return hx(v)
        if k == 'dn': e = 'd%d' % ea.reg if size == 4 else '(d%d & 0x%X)' % (ea.reg, MASK[size])
        elif k == 'an': e = 'a%d' % ea.reg if size == 4 else '(a%d & 0x%X)' % (ea.reg, MASK[size])
        else:
            e = '%s(%s)' % (RD[size], self.addr(ea, size, out))
        if sx and size < 4: return 'SX%d(%s)' % (8 * size, e)
        return e

    def write(self, ea, size, val, out, addr=None):
        k = ea.kind
        if k == 'dn':
            if size == 4: out.append('d%d = %s;' % (ea.reg, val))
            elif size == 2: out.append('SETW(d%d, %s);' % (ea.reg, val))
            else: out.append('SETB(d%d, %s);' % (ea.reg, val))
        elif k == 'an':
            out.append('a%d = %s;' % (ea.reg, val))
        else:
            out.append('%s(%s, %s);' % (WR[size], addr if addr is not None else self.addr(ea, size, out), val))


def fl_logic(r, size, live):
    if not (live & set('NZVC')): return []
    return ['FLAGS_LOGIC(%s, 0x%XU, 0x%XU);' % (r, MASK[size], SIGN[size])]


def fl_add(s, d, r, size, live, x):
    if not (live & set('NZVC') or (x and 'X' in live)): return []
    return ['FLAGS_ADD(%s, %s, %s, 0x%XU, 0x%XU, %d);' % (s, d, r, MASK[size], SIGN[size], 1 if x and 'X' in live else 0)]


def fl_sub(s, d, r, size, live, x):
    if not (live & set('NZVC') or (x and 'X' in live)): return []
    return ['FLAGS_SUB(%s, %s, %s, 0x%XU, 0x%XU, %d);' % (s, d, r, MASK[size], SIGN[size], 1 if x and 'X' in live else 0)]


def emit(i, live, ctx):
    """Devuelve lista de lineas C para la instruccion (sin etiquetas). Los saltos usan ctx."""
    e = Em(ctx)
    out = []
    op, sz = i.op, i.size
    live = set(live)

    def src(sx=False): return e.read(i.src, sz, out, sx)

    if op in ('move', 'movea'):
        if op == 'movea':
            v = e.read(i.src, sz, out, True)
            out.append('a%d = %s;' % (i.dst.reg, v))
        else:
            t = e.tmp()
            out.append('{ uint32_t %s = %s;' % (t, e.read(i.src, sz, out)))
            if i.dst.kind in ('dn',):
                e.write(i.dst, sz, t, out)
            else:
                e.write(i.dst, sz, t, out)
            out.extend(fl_logic(t, sz, live)); out.append('}')
    elif op == 'moveq':
        out.append('d%d = %s;' % (i.dst.reg, hx(i.src.val)))
        if live & set('NZVC'): out.append('FLAGS_LOGIC(d%d, 0xFFFFFFFFU, 0x80000000U);' % i.dst.reg)
    elif op == 'lea':
        out.append('a%d = %s;' % (i.dst.reg, e.addr(i.src, 4, out)))
    elif op == 'pea':
        out.append('{ uint32_t t = %s; PUSH32(t); }' % e.addr(i.src, 4, out))
    elif op == 'clr':
        pre = []
        a = None
        if i.dst.kind not in ('dn', 'an'):
            a = e.addr(i.dst, sz, out)
        e.write(i.dst, sz, '0', out, a)
        if live & set('NZVC'): out.append('fn = 0; fz = 1; fv = 0; fc = 0;')
    elif op == 'tst':
        out.append('{ uint32_t t = %s;' % e.read(i.dst, sz, out)); out.extend(fl_logic('t', sz, live)); out.append('}')
    elif op in ('add', 'sub', 'addi', 'subi', 'addq', 'subq', 'cmp', 'cmpi', 'and', 'or', 'eor', 'andi', 'ori', 'eori'):
        base = op.rstrip('iq') if op not in ('cmp',) else 'cmp'
        if op in ('andi', 'ori', 'eori'): base = op[:-1]
        elif op in ('addi', 'addq'): base = 'add'
        elif op in ('subi', 'subq'): base = 'sub'
        elif op == 'cmpi': base = 'cmp'
        dst = i.dst
        if dst.kind == 'an':                                   # addq/subq a An: sin banderas, 32 bits
            s = e.read(i.src, 4, out)
            out.append('a%d %s= %s;' % (dst.reg, '+' if base == 'add' else '-', s))
            return finish(out)
        s_ = e.tmp(); d_ = e.tmp(); r_ = e.tmp()
        out.append('{ uint32_t %s = %s;' % (s_, e.read(i.src, sz, out)))
        if dst.kind == 'dn':
            a = None
            out.append('uint32_t %s = %s;' % (d_, e.read(dst, sz, out)))
        else:
            a = e.addr(dst, sz, out)
            at = e.tmp(); out.append('uint32_t %s = %s;' % (at, a)); a = at
            out.append('uint32_t %s = %s(%s);' % (d_, RD[sz], a))
        sym = {'add': '+', 'sub': '-', 'cmp': '-', 'and': '&', 'or': '|', 'eor': '^'}[base]
        out.append('uint32_t %s = (%s %s %s) & 0x%XU;' % (r_, d_, sym, s_, MASK[sz]))
        if base != 'cmp': e.write(dst, sz, r_, out, a)
        if base in ('add',): out.extend(fl_add(s_, d_, r_, sz, live, True))
        elif base in ('sub',): out.extend(fl_sub(s_, d_, r_, sz, live, True))
        elif base == 'cmp': out.extend(fl_sub(s_, d_, r_, sz, live, False))
        else: out.extend(fl_logic(r_, sz, live))
        out.append('}')
    elif op in ('adda', 'suba'):
        s = e.read(i.src, sz, out, True)
        out.append('a%d %s= %s;' % (i.dst.reg, '+' if op == 'adda' else '-', s))
    elif op == 'cmpa':
        s_, d_, r_ = e.tmp(), e.tmp(), e.tmp()
        out.append('{ uint32_t %s = %s; uint32_t %s = a%d; uint32_t %s = %s - %s;' % (s_, e.read(i.src, sz, out, True), d_, i.dst.reg, r_, d_, s_))
        out.extend(fl_sub(s_, d_, r_, 4, live, False)); out.append('}')
    elif op == 'cmpm':
        s_, d_, r_ = e.tmp(), e.tmp(), e.tmp()
        out.append('{ uint32_t %s = %s;' % (s_, e.read(i.src, sz, out)))
        out.append('uint32_t %s = %s; uint32_t %s = (%s - %s) & 0x%XU;' % (d_, e.read(i.dst, sz, out), r_, d_, s_, MASK[sz]))
        out.extend(fl_sub(s_, d_, r_, sz, live, False)); out.append('}')
    elif op in ('neg', 'not', 'negx'):
        a = None
        s_, r_ = e.tmp(), e.tmp()
        if i.dst.kind in ('dn',):
            out.append('{ uint32_t %s = %s;' % (s_, e.read(i.dst, sz, out)))
        else:
            at = e.tmp(); out.append('{ uint32_t %s = %s;' % (at, e.addr(i.dst, sz, out))); a = at
            out.append('uint32_t %s = %s(%s);' % (s_, RD[sz], a))
        if op == 'neg':
            out.append('uint32_t %s = (0u - %s) & 0x%XU;' % (r_, s_, MASK[sz])); e.write(i.dst, sz, r_, out, a)
            out.extend(fl_sub(s_, '0', r_, sz, live, True))
        elif op == 'not':
            out.append('uint32_t %s = (~%s) & 0x%XU;' % (r_, s_, MASK[sz])); e.write(i.dst, sz, r_, out, a)
            out.extend(fl_logic(r_, sz, live))
        else:
            out.append('uint32_t %s = (0u - %s - fx) & 0x%XU;' % (r_, s_, MASK[sz])); e.write(i.dst, sz, r_, out, a)
            out.append('fn = !!(%s & 0x%XU); if (%s) fz = 0; fv = !!((%s & %s) & 0x%XU); fc = fx = (%s | %s) != 0;' % (r_, SIGN[sz], r_, s_, r_, SIGN[sz], s_, r_))
        out.append('}')
    elif op in ('addx', 'subx'):
        s_, d_, r_ = e.tmp(), e.tmp(), e.tmp()
        out.append('{ uint32_t %s = %s;' % (s_, e.read(i.src, sz, out)))
        if i.dst.kind == 'dn':
            a = None; out.append('uint32_t %s = %s;' % (d_, e.read(i.dst, sz, out)))
        else:
            at = e.tmp(); out.append('uint32_t %s = %s;' % (at, e.addr(i.dst, sz, out))); a = at
            out.append('uint32_t %s = %s(%s);' % (d_, RD[sz], a))
        if op == 'addx':
            out.append('uint32_t %s = (%s + %s + fx) & 0x%XU;' % (r_, d_, s_, MASK[sz]))
            e.write(i.dst, sz, r_, out, a)
            out.append('fn = !!(%s & 0x%XU); if (%s) fz = 0; fv = !!((~(%s ^ %s) & (%s ^ %s)) & 0x%XU); fc = fx = (((%s & 0x%XU) + (%s & 0x%XU) + fx) > 0x%XU);' % (r_, SIGN[sz], r_, s_, d_, s_, r_, SIGN[sz], s_, MASK[sz], d_, MASK[sz], MASK[sz]))
        else:
            out.append('uint32_t %s = (%s - %s - fx) & 0x%XU;' % (r_, d_, s_, MASK[sz]))
            e.write(i.dst, sz, r_, out, a)
            out.append('fn = !!(%s & 0x%XU); if (%s) fz = 0; fv = !!(((%s ^ %s) & (%s ^ %s)) & 0x%XU); fc = fx = (((%s & 0x%XU) + fx) > (%s & 0x%XU));' % (r_, SIGN[sz], r_, s_, d_, d_, r_, SIGN[sz], s_, MASK[sz], d_, MASK[sz]))
        out.append('}')
    elif op in ('abcd', 'sbcd', 'nbcd'):
        if op == 'nbcd':
            a = None
            if i.dst.kind == 'dn': out.append('{ uint32_t s_ = 0, d_ = %s;' % e.read(i.dst, 1, out))
            else:
                out.append('{ uint32_t ad_ = %s; uint32_t s_ = 0, d_ = rd8(ad_);' % e.addr(i.dst, 1, out)); a = 'ad_'
            fn_ = 'bcd_sub'
        else:
            out.append('{ uint32_t s_ = %s;' % e.read(i.src, 1, out))
            if i.dst.kind == 'dn': out.append('uint32_t d_ = %s;' % e.read(i.dst, 1, out)); a = None
            else:
                out.append('uint32_t ad_ = %s; uint32_t d_ = rd8(ad_);' % e.addr(i.dst, 1, out)); a = 'ad_'
            fn_ = 'bcd_add' if op == 'abcd' else 'bcd_sub'
        out.append('uint32_t r_ = %s(s_, d_);' % fn_)
        e.write(i.dst, 1, 'r_', out, a)
        out.append('}')
    elif op in ('btst', 'bchg', 'bclr', 'bset'):
        bits = 32 if i.dst.kind == 'dn' else 8
        s_, d_ = e.tmp(), e.tmp()
        out.append('{ uint32_t %s = (%s) & %d;' % (s_, e.read(i.src, 1 if i.src.kind == 'imm' else 4, out), bits - 1))
        a = None
        if i.dst.kind == 'dn': out.append('uint32_t %s = d%d;' % (d_, i.dst.reg))
        else:
            at = e.tmp(); out.append('uint32_t %s = %s;' % (at, e.addr(i.dst, 1, out))); a = at
            out.append('uint32_t %s = rd8(%s);' % (d_, a))
        if 'Z' in live or op != 'btst': out.append('fz = !((%s >> %s) & 1);' % (d_, s_))
        if op != 'btst':
            nv = {'bchg': '%s ^ (1u << %s)', 'bclr': '%s & ~(1u << %s)', 'bset': '%s | (1u << %s)'}[op] % (d_, s_)
            e.write(i.dst, 4 if i.dst.kind == 'dn' else 1, nv, out, a)
        out.append('}')
    elif op == 'swap':
        out.append('d%d = (d%d << 16) | (d%d >> 16);' % (i.dst.reg, i.dst.reg, i.dst.reg))
        out.extend(fl_logic('d%d' % i.dst.reg, 4, live))
    elif op == 'ext':
        r = i.dst.reg
        if sz == 2: out.append('SETW(d%d, SX8(d%d));' % (r, r)); out.extend(fl_logic('(d%d & 0xFFFF)' % r, 2, live))
        else: out.append('d%d = SX16(d%d);' % (r, r)); out.extend(fl_logic('d%d' % r, 4, live))
    elif op == 'exg':
        s, d = i.src, i.dst
        sn = ('d%d' if s.kind == 'dn' else 'a%d') % s.reg
        dn = ('d%d' if d.kind == 'dn' else 'a%d') % d.reg
        out.append('{ uint32_t t = %s; %s = %s; %s = t; }' % (sn, sn, dn, dn))
    elif op in ('mulu', 'muls'):
        t = e.tmp()
        if op == 'mulu': out.append('{ uint32_t %s = (d%d & 0xFFFF) * %s;' % (t, i.dst.reg, e.read(i.src, 2, out)))
        else: out.append('{ uint32_t %s = (uint32_t)((int32_t)(int16_t)d%d * (int32_t)(int16_t)%s);' % (t, i.dst.reg, e.read(i.src, 2, out)))
        out.append('d%d = %s;' % (i.dst.reg, t)); out.extend(fl_logic(t, 4, live)); out.append('}')
    elif op in ('divu', 'divs'):
        out.append('{ uint32_t dv_ = %s; if (!dv_) { cpu_trap_zerodiv(); } else {' % e.read(i.src, 2, out))
        if op == 'divu':
            out.append('uint32_t n_ = d%d, q_ = n_ / dv_, rm_ = n_ %% dv_;' % i.dst.reg)
            out.append('if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d%d = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }' % i.dst.reg)
        else:
            out.append('int32_t n_ = (int32_t)d%d, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ %% dd_);' % i.dst.reg)
            out.append('if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d%d = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }' % i.dst.reg)
        out.append('}')
    elif op[:2] in ('as', 'ls', 'ro') and op[-1] in 'lr' and op not in ('rts', 'rtr'):
        kind = {'as': 0, 'ls': 1, 'ro': 3}.get(op[:2]) if not op.startswith('rox') else 2
        left = 1 if op.endswith('l') else 0
        bits = 8 * sz
        cnt = e.read(i.src, 4, out) + ' & 63' if i.src else str(i.cnt)
        if i.dst.kind == 'dn':
            t = e.tmp()
            out.append('{ uint32_t %s = shift_op(%d, %d, %s, %s, %d);' % (t, kind, left, e.read(i.dst, sz, out), cnt, bits))
            e.write(i.dst, sz, t, out); out.append('}')
        else:
            at = e.tmp()
            out.append('{ uint32_t %s = %s;' % (at, e.addr(i.dst, sz, out)))
            out.append('wr%d(%s, shift_op(%d, %d, rd%d(%s), %s, %d)); }' % (8 * sz, at, kind, left, 8 * sz, at, cnt, bits))
    elif op == 'scc':
        t = e.tmp()
        a = None
        if i.dst.kind == 'dn': pass
        else:
            a = e.tmp(); out.append('{ uint32_t %s = %s;' % (a, e.addr(i.dst, 1, out)))
        e.write(i.dst, 1, '(%s) ? 0xFF : 0' % cond(i.cc), out, a)
        if a: out.append('}')
    elif op == 'movem_to_mem' or op == 'movem_to_reg':
        emit_movem(i, e, out)
    elif op == 'link':
        out.append('PUSH32(a%d); a%d = a7; a7 += %s;' % (i.dst.reg, i.dst.reg, hx(i.cnt)))
    elif op == 'unlk':
        out.append('a7 = a%d; a%d = POP32();' % (i.dst.reg, i.dst.reg))
    elif op == 'nop':
        out.append(';')
    elif op in ('move_to_usp',):
        out.append('other_sp = a%d;' % i.src.reg)
    elif op == 'move_from_usp':
        out.append('a%d = other_sp;' % i.dst.reg)
    elif op == 'move_from_sr':
        a = None if i.dst.kind == 'dn' else e.addr(i.dst, 2, out)
        e.write(i.dst, 2, 'get_sr()', out, a)
    elif op == 'move_to_sr':
        out.append('set_sr(%s);' % e.read(i.src, 2, out))
    elif op == 'move_to_ccr':
        out.append('set_ccr(%s);' % e.read(i.src, 2, out))
    elif op in ('andi_ccr', 'ori_ccr', 'eori_ccr'):
        sym = {'andi_ccr': '&', 'ori_ccr': '|', 'eori_ccr': '^'}[op]
        out.append('set_ccr(get_ccr() %s 0x%X);' % (sym, i.src.val))
    elif op in ('andi_sr', 'ori_sr', 'eori_sr'):
        sym = {'andi_sr': '&', 'ori_sr': '|', 'eori_sr': '^'}[op]
        out.append('set_sr(get_sr() %s 0x%X); host_sr_changed();' % (sym, i.src.val))
    elif op == 'tas':
        a = None
        if i.dst.kind == 'dn': out.append('{ uint32_t v = d%d & 0xFF;' % i.dst.reg)
        else: out.append('{ uint32_t ad = %s; uint32_t v = rd8(ad);' % e.addr(i.dst, 1, out)); a = 'ad'
        out.append('fn = !!(v & 0x80); fz = (v == 0); fv = fc = 0;'); e.write(i.dst, 1, 'v | 0x80', out, a); out.append('}')
    elif op == 'chk':
        out.append('{ int16_t v = (int16_t)d%d; int16_t b = (int16_t)%s; if (v < 0 || v > b) cpu_trap_chk(); }' % (i.dst.reg, e.read(i.src, 2, out)))
    elif op == 'movep':
        emit_movep(i, e, out)
    elif op in ('bra', 'bcc', 'dbcc', 'jmp', 'jsr', 'bsr', 'rts', 'rte', 'rtr', 'trap', 'stop', 'illegal', 'linea', 'linef', 'reset', 'trapv'):
        return emit_flow(i, e, out, live)
    else:
        raise NotImplementedError(op)
    return finish(out)


def finish(out):
    return out


def cond(cc):
    return 'COND_%d' % cc


def emit_movem(i, e, out):
    sz = i.size
    mask = i.mask
    if i.op == 'movem_to_mem':
        ea = i.dst
        if ea.kind == 'pre':                                   # mascara invertida; el orden de volcado es a7..a0, d7..d0
            out.append('{')
            for b in range(16):
                if mask & (1 << b):
                    reg = ('a%d' % (7 - b)) if b < 8 else ('d%d' % (15 - b))
                    # bit0 = a7 ... bit15 = d0
                    out.append('a%d -= %d; %s(a%d, %s%s);' % (ea.reg, sz, WR[sz], ea.reg, reg, '' if sz == 4 else ' & 0xFFFF'))
            out.append('}')
        else:
            out.append('{ uint32_t ad = %s;' % e.addr(ea, sz, out))
            for b in range(16):
                if mask & (1 << b):
                    reg = ('d%d' % b) if b < 8 else ('a%d' % (b - 8))
                    out.append('%s(ad, %s); ad += %d;' % (WR[sz], reg, sz))
            out.append('}')
    else:
        ea = i.src
        out.append('{')
        if ea.kind == 'post':
            out.append('uint32_t ad = a%d;' % ea.reg)
        else:
            out.append('uint32_t ad = %s;' % e.addr(ea, sz, out))
        for b in range(16):
            if mask & (1 << b):
                reg = ('d%d' % b) if b < 8 else ('a%d' % (b - 8))
                v = '%s(ad)' % RD[sz] if sz == 4 else 'SX16(rd16(ad))'
                out.append('%s = %s; ad += %d;' % (reg, v, sz))
        if ea.kind == 'post': out.append('a%d = ad;' % ea.reg)
        out.append('}')


def emit_movep(i, e, out):
    sz = i.size
    if i.src.kind == 'd16':                                    # memoria -> registro
        out.append('{ uint32_t ad = a%d + %s; uint32_t v = 0;' % (i.src.reg, hx(i.src.disp)))
        n = 4 if sz == 4 else 2
        for k in range(n): out.append('v = (v << 8) | rd8(ad + %d);' % (2 * k))
        out.append('%s; }' % ('d%d = v' % i.dst.reg if sz == 4 else 'SETW(d%d, v)' % i.dst.reg))
    else:
        out.append('{ uint32_t ad = a%d + %s; uint32_t v = d%d;' % (i.dst.reg, hx(i.dst.disp), i.src.reg))
        n = 4 if sz == 4 else 2
        for k in range(n): out.append('wr8(ad + %d, v >> %d);' % (2 * k, 8 * (n - 1 - k)))
        out.append('}')


def emit_flow(i, e, out, live):
    ctx = e.ctx
    op = i.op
    nxt = (i.addr + i.len) & 0xFFFFFF
    if op == 'bra':
        out.append(ctx.jump(i.target, i.addr))
    elif op == 'bcc':
        out.append('if (%s) %s' % (cond(i.cc), ctx.jump(i.target, i.addr)))
    elif op == 'dbcc':
        t = e.tmp()
        pre = ''
        out.append('{')
        if i.cc != 1: out.append('if (!(%s)) {' % cond(i.cc))
        out.append('SETW(d%d, d%d - 1); if ((d%d & 0xFFFF) != 0xFFFF) %s' % (i.dst.reg, i.dst.reg, i.dst.reg, ctx.jump(i.target, i.addr)))
        if i.cc != 1: out.append('}')
        out.append('}')
    elif op == 'bsr':
        out.append(ctx.call(i.target, nxt))
    elif op == 'jsr':
        ea = i.src
        if ea.kind in ('absl', 'absw', 'pcd'):
            out.append(ctx.call(ea.val & 0xFFFFFF, nxt))
        else:
            t = e.addr(ea, 4, out)
            out.append('CALL_DYN(%s, %s);' % (t, hx(nxt)))
    elif op == 'jmp':
        ea = i.src
        if ea.kind in ('absl', 'absw', 'pcd'):
            out.append(ctx.jump(ea.val & 0xFFFFFF, i.addr))
        else:
            t = e.addr(ea, 4, out)
            out.append(ctx.dyn_jump(t))
    elif op == 'rts': out.append('RTS();')
    elif op == 'rtr': out.append('RTR();')
    elif op == 'rte': out.append('RTE();')
    elif op == 'trap': out.append('if (host_trap(%d, %s)) return;' % (i.cnt, hx(nxt)))
    elif op == 'stop': out.append('set_sr(0x%X); STOP_WAIT(%s);' % (i.cnt, hx(nxt)))
    elif op == 'reset': out.append('/* reset */;')
    elif op == 'trapv': out.append('if (fv) cpu_trap_v();')
    else: out.append('host_illegal(%s);' % hx(i.addr))
    return out
