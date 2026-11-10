# Lista de inmediatos del motor ($140..$21000) que dependen del tamano de la ventana de juego (320 x 192) y salida:
#   - gen/progs/smc_wide.txt : lineas "imm DIR" (instrucciones cuyo inmediato lee el C de la RAM; se anaden a --smc de regen.sh)
#   - src/wide_sites.h       : tabla {direccion, valor original, eje} para host_wide_apply (hostfns.c)
# Ejes: 0 = borde derecho (x + DX), 1 = borde inferior (y + DY), 2 = tope de camara x (- DX), 3 = tope de camara y (- DY), 4 = centro horizontal (+ DX / 2), 5 = centro vertical (+ DY / 2), 6 y 7 = casillas de mas a la derecha / abajo (+ DX / 32, + DY / 16, redondeado hacia arriba).
# Las direcciones salen de un rastreo de "cmpi.w #imm, dN" tras "sub.w $4d6/$4d8.w, dN" en el codigo de los 4 mundos (iguales) mas las de la camara y la entrada del heroe.
import re, sys
from capstone import Cs, CS_ARCH_M68K, CS_MODE_M68K_000
RIGHT = {312, 316, 319, 320, 324, 328, 352, 360, 570}
BOTTOM = {176, 188, 191, 192, 196, 200, 224, 312}
EXTRA = [(0x4E38, 0), (0x12D94, 8), (0x4402, 0), (0x4406, 1), (0xDBC2, 8), (0xDBC6, 8), (0x7508, 0), (0x7530, 1), (0x7938, 0), (0x7944, 1), (0xE414, 0), (0xE426, 1), (0xD75E, 1), (0xD764, 1), (0xD790, 0), (0xD796, 0)]   # + recorte del rectangulo de impacto a la rejilla ($D716: 208 y 336 = alto y ancho de la rejilla)   # + ventana de activacion de los objetos animados ($43E6: interruptores, pinchos moviles; margenes $180 y $F0) y la de aparicion del mundo 1 ($DB92, en casillas)                      # cmpi #$140 del descarte de $4E2C; move #$140,d3 de la zona muerta de la camara
CENTX = [0x3C92, 0x3E88, 0xCABE]                         # posicion del heroe en pantalla al colocar la camara ($90 = 144) y objetivo de camara ($A0)
CENTY = [0x3C96, 0x3E8C, 0x12DB8, 0x12DC0, 0x12DE0]      # $48; zona muerta vertical de la camara ($70 = 112 abajo, $20 = 32 arriba; el moveq $20 de $12DE6 lo cambia wide_patch.py)
MAXX = [0x3CA6, 0x3CAC, 0x3E9C, 0x3EA2, 0x12DAA, 0x12DB2]
FIXED = [0xECC8, 0xECDC, 0xEFB6, 0xEFCA, 0xF2A4, 0xF2B8, 0xF592, 0xF5A6, 0xF880, 0xF894, 0x192D6, 0x192E2, 0xABEE, 0xABFA, 0xAF34, 0xAF40, 0xB036, 0xB042, 0xB0BC]   # + limites de pantalla de las rutinas de la rejilla de ocupacion $52A ($ABC2, $AF10, $B014, $B098: camara oculta en wide_patch.py) + sonido de los bloques moviles ($192C0: solo si estan en la ventana original, camara oculta en wide_patch.py); limites de las oleadas de voladores: se aplican a coordenadas respecto a la camara de la ventana original (wide_patch.py)
MAXY = [0x3CB0, 0x3CB6, 0x3EA6, 0x3EAC, 0x12DD0, 0x12DD8, 0xCAC4]
def sites(ram):
    md = Cs(CS_ARCH_M68K, CS_MODE_M68K_000)
    out = {}
    a = 0x140
    st = {}
    while a < 0x21000:
        ins = list(md.disasm(ram[a:a + 16], a, 1))
        if not ins: a += 2; st = {}; continue
        i = ins[0]; s = i.mnemonic + ' ' + i.op_str; a = i.address + i.size
        r = re.match(r'sub\.w \$(4d6|4d8)\.w, (d\d)$', s)
        if r: st[r.group(2)] = 'X' if r.group(1) == '4d6' else 'Y'; continue
        r = re.match(r'cmpi\.w #\$([0-9a-f]+), (d\d)$', s)
        if r and r.group(2) in st:
            v = int(r.group(1), 16)
            if st[r.group(2)] == 'X' and v in RIGHT: out[i.address] = (v, 0)
            if st[r.group(2)] == 'Y' and v in BOTTOM: out[i.address] = (v, 1)
            continue
        r = re.match(r'move\.w .*, (d\d)$', s)
        if r: st.pop(r.group(1), None); continue
        if i.mnemonic in ('rts', 'rte', 'jmp'): st = {}
        r = re.match(r'.*, (d\d)$', s)
        if r and not i.mnemonic.startswith(('addi', 'subi', 'addq', 'subq', 'cmp')): st.pop(r.group(1), None)
    return out
ram = open(sys.argv[1], 'rb').read()
S = sites(ram)
for ad, ax in EXTRA: S[ad] = (int.from_bytes(ram[ad + 2:ad + 4], 'big'), ax)
for ad in CENTX: S[ad] = (int.from_bytes(ram[ad + 2:ad + 4], 'big'), 8)
for ad in CENTY: S[ad] = (int.from_bytes(ram[ad + 2:ad + 4], 'big'), 8)
for ad in MAXX: S[ad] = (int.from_bytes(ram[ad + 2:ad + 4], 'big'), 8)
for ad in MAXY: S[ad] = (int.from_bytes(ram[ad + 2:ad + 4], 'big'), 8)
for ad in FIXED: S[ad] = (int.from_bytes(ram[ad + 2:ad + 4], 'big'), 8)
with open('gen/progs/smc_wide.txt', 'w') as f:
    f.write('# generado por gen/wide_gen.py: inmediatos que dependen del tamano de la ventana (ver ese fichero)\n')
    for ad in sorted(S): f.write('imm %x\n' % ad)
with open('src/wide_sites.h', 'w') as f:
    f.write('/* generado por gen/wide_gen.py: { direccion de la instruccion (el inmediato esta en +2), valor original, eje, operacion } */\n')
    f.write('static const struct { uint32_t pc; uint16_t base; uint8_t axis; uint16_t op, op2; } wide_sites[] = {\n')
    for ad in sorted(S): f.write('    { 0x%X, 0x%X, %d, 0x%04X, 0x%04X },\n' % (ad, S[ad][0], S[ad][1], int.from_bytes(ram[ad:ad + 2], 'big'), int.from_bytes(ram[ad + 4:ad + 6], 'big')))
    f.write('};\n')
print(len(S), 'sitios')
