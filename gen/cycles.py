"""Ciclos aproximados de una instruccion del 68000 (tablas del manual, sin estados de espera). cycles(ins) -> int.
Se usan para que el presupuesto por linea de video del codigo recompilado sea de ciclos (508/linea) y no de instrucciones."""

_EA_W = {'dn': 0, 'an': 0, 'ind': 4, 'post': 4, 'pre': 6, 'd16': 8, 'idx': 10, 'absw': 8, 'absl': 12, 'pcd': 8, 'pcx': 10, 'imm': 4}
_EA_L = {'dn': 0, 'an': 0, 'ind': 8, 'post': 8, 'pre': 10, 'd16': 12, 'idx': 14, 'absw': 12, 'absl': 16, 'pcd': 12, 'pcx': 14, 'imm': 8}
_DST = {'dn': 0, 'an': 0, 'ind': 4, 'post': 4, 'pre': 4, 'd16': 8, 'idx': 10, 'absw': 8, 'absl': 12}
_DSTL = {k: (v * 2 if v else 0) for k, v in _DST.items()}
_LEA = {'ind': 4, 'd16': 8, 'idx': 12, 'absw': 8, 'absl': 12, 'pcd': 8, 'pcx': 12}
_PEA = {'ind': 12, 'd16': 16, 'idx': 20, 'absw': 16, 'absl': 20, 'pcd': 16, 'pcx': 20}
_JSR = {'ind': 16, 'd16': 18, 'idx': 22, 'absw': 18, 'absl': 20, 'pcd': 18, 'pcx': 22}
_JMP = {'ind': 8, 'd16': 10, 'idx': 14, 'absw': 10, 'absl': 12, 'pcd': 10, 'pcx': 14}


def ea(e, size):
    if e is None: return 0
    t = _EA_L if size == 4 else _EA_W
    return t.get(e.kind, 8)


def cycles(i):
    op, sz = i.op, i.size or 2
    s, d = i.src, i.dst
    lng = sz == 4
    if op in ('move', 'movea'):
        dd = (_DSTL if lng else _DST).get(d.kind, 8)
        return 4 + ea(s, sz) + dd
    if op == 'moveq': return 4
    if op == 'lea': return _LEA.get(s.kind, 8)
    if op == 'pea': return _PEA.get(s.kind, 16)
    if op in ('add', 'sub', 'and', 'or', 'cmp', 'eor'):
        if d.kind == 'dn' and op != 'eor':                                   # <ea>,Dn
            return (6 if lng else 4) + ea(s, sz)
        if op == 'cmp': return (6 if lng else 4) + ea(s, sz)
        if d.kind == 'dn': return 8 if lng else 4                            # eor Dn,Dn
        return (12 if lng else 8) + ea(d, sz) - 0                            # Dn,<ea>
    if op in ('adda', 'suba', 'cmpa'):
        return (6 if (lng or op == 'cmpa') else 8) + ea(s, sz)
    if op in ('addi', 'subi', 'andi', 'ori', 'eori'):
        if d.kind == 'dn': return 16 if lng else 8
        return (20 if lng else 12) + ea(d, sz) - (8 if lng else 4) * 0 - (_EA_L['imm'] if lng else _EA_W['imm']) * 0
    if op == 'cmpi':
        if d.kind == 'dn': return 14 if lng else 8
        return (12 if lng else 8) + ea(d, sz)
    if op in ('addq', 'subq'):
        if d.kind == 'dn': return 8 if lng else 4
        if d.kind == 'an': return 8
        return (12 if lng else 8) + ea(d, sz)
    if op in ('clr', 'neg', 'not', 'negx'):
        if d.kind == 'dn': return 6 if lng else 4
        return (12 if lng else 8) + ea(d, sz)
    if op in ('nbcd', 'tas'): return 6 if d.kind == 'dn' else 10 + ea(d, 1)
    if op == 'tst':
        return 4 + ea(d, sz) if d.kind not in ('dn', 'an') else 4
    if op in ('btst', 'bchg', 'bclr', 'bset'):
        imm = s is not None and s.kind == 'imm'
        if d.kind == 'dn':
            if op == 'btst': return 10 if imm else 6
            return 12 if imm else 8
        base = 4 if op == 'btst' else 8
        return base + (4 if imm else 0) + ea(d, 1)
    if op in ('asl', 'asr', 'lsl', 'lsr', 'rol', 'ror', 'roxl', 'roxr'):
        if d.kind != 'dn': return 8 + ea(d, 2)                                # memoria, 1 bit
        n = i.cnt if i.cnt is not None else 4                                 # cuenta en registro: valor medio
        return (8 if lng else 6) + 2 * n
    if op in ('mulu', 'muls'): return 70 + ea(s, 2)
    if op == 'divu': return 140 + ea(s, 2)
    if op == 'divs': return 158 + ea(s, 2)
    if op in ('ext', 'swap'): return 4
    if op == 'exg': return 6
    if op == 'movem_to_mem':
        n = bin(i.mask or 0).count('1'); e = i.dst
        return 8 + (8 if lng else 4) * n + (ea(e, 4) - 4 if e.kind not in ('pre', 'ind', 'post') else 0)
    if op == 'movem_to_reg':
        n = bin(i.mask or 0).count('1'); e = i.src
        return 12 + (8 if lng else 4) * n + (ea(e, 4) - 4 if e.kind not in ('post', 'ind') else 0)
    if op == 'bra': return 10
    if op == 'bsr': return 18
    if op == 'bcc': return 10 if (i.target is not None and i.target <= i.addr) else 8
    if op == 'dbcc': return 10
    if op == 'scc': return 5 + ea(d, 1) if d.kind != 'dn' else 5
    if op == 'jsr': return _JSR.get(s.kind, 20)
    if op == 'jmp': return _JMP.get(s.kind, 12)
    if op == 'rts': return 16
    if op in ('rte', 'rtr'): return 20
    if op == 'link': return 16
    if op == 'unlk': return 12
    if op == 'trap': return 34
    if op in ('trapv', 'chk'): return 10
    if op in ('move_to_sr', 'move_to_ccr'): return 12 + ea(s, 2)
    if op == 'move_from_sr': return 6 + ea(d, 2)
    if op in ('andi_sr', 'ori_sr', 'eori_sr', 'andi_ccr', 'ori_ccr', 'eori_ccr'): return 20
    if op in ('move_to_usp', 'move_from_usp'): return 4
    if op == 'movep': return 24 if lng else 16
    if op in ('addx', 'subx', 'abcd', 'sbcd'): return (8 if lng else 4) if (s.kind == 'dn') else (30 if lng else 18)
    if op == 'cmpm': return 20 if lng else 12
    if op == 'nop': return 4
    if op == 'stop': return 4
    if op == 'reset': return 132
    return 8
