"""Busca escrituras con direccion absoluta que caen dentro de instrucciones alcanzables (codigo automodificable).
uso: python smc_scan.py code_e.txt imagen.bin"""
import sys
sys.path.insert(0, '.')
from m68kdec import decode
ln = {}
for l in open(sys.argv[1]):
    a, n = l.split(); ln[int(a, 16)] = int(n)
mem = open(sys.argv[2], 'rb').read()
code = {}
for a, n in ln.items():
    for k in range(n): code[a + k] = a
res = {}
for a in sorted(ln):
    try: i = decode(mem, a)
    except Exception: continue
    d = i.dst
    if d is None or d.kind not in ('absl', 'absw'): continue
    if i.op in ('cmp', 'cmpi', 'tst', 'btst', 'jmp', 'jsr', 'lea', 'pea'): continue
    t = d.val & 0xFFFFFF
    for k in range(i.size or 2):
        if t + k in code:
            tgt = code[t + k]
            val = i.src.val if i.src is not None and i.src.kind == 'imm' else None
            res.setdefault(tgt, []).append((a, i.op, i.size, t, val)); break
for tgt in sorted(res):
    print('%06x len %d (op %04x) <-' % (tgt, ln[tgt], int.from_bytes(mem[tgt:tgt + 2], 'big')), ' '.join('%06x:%s%s@%x=%s' % (w[0], w[1], w[2], w[3], ('%x' % w[4]) if w[4] is not None else 'reg') for w in res[tgt]))
