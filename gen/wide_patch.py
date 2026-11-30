# Parchea el C ya generado de gen/out_eng: en las instrucciones de src/wide_sites.h el inmediato (en +2) se lee de la RAM (rd16) en vez de ser fijo, igual que hace
# gen.py con las instrucciones "imm" de smc_e.txt. Se usa en lugar de regenerar todo el motor (la regeneracion da otro reparto de funciones). Idempotente.
import re, glob, sys
sites = {}
for l in open('src/wide_sites.h'):
    m = re.match(r'\s*\{ 0x([0-9A-F]+), 0x([0-9A-F]+), (\d)(?:, 0x[0-9A-F]+)*? \},', l)
    if m: sites[int(m.group(1), 16)] = int(m.group(2), 16)
tot = 0; per = {}
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    s = open(fn, encoding='utf-8', newline='').read().split('\n')
    ch = 0
    for i, l in enumerate(s):
        m = re.match(r'\s*\{ /\* ([0-9A-F]{6}) [0-9a-f]+ \w+\.w src=EA\(imm r=0 d=0 v=([0-9a-f]+)\)', l)
        if not m: continue
        ad = int(m.group(1), 16)
        if ad not in sites: continue
        n = s[i + 1]
        if 'uint32_t t1 = rd16(' in n: continue
        old = '{ uint32_t t1 = 0x%XU;' % sites[ad]
        if old not in n: print('no coincide', fn, hex(ad), n); sys.exit(1)
        s[i + 1] = n.replace(old, '{ uint32_t t1 = rd16(0x%XU);' % (ad + 2)); ch += 1; per[ad] = per.get(ad, 0) + 1
    if ch: open(fn, 'w', encoding='utf-8', newline='').write('\n'.join(s)); tot += ch
# moveq #$20,d3 de $12DE6 (zona muerta vertical superior de la camara): el 32 sale del inmediato del cmpi de $12DE0
OLD = '/* 012DE6 012de6 moveq.l src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */'
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    t = open(fn, encoding='utf-8', newline='').read()
    t2 = re.sub(re.escape(OLD) + r'(\r?\n\s*)d3 = 0x20U;', lambda m: OLD + m.group(1) + 'd3 = rd16(0x12DE2U);', t)
    if t2 != t: open(fn, 'w', encoding='utf-8', newline='').write(t2); tot += 1
print(tot, 'sustituciones en', len(per), 'sitios de', len(sites))
missing = [hex(a) for a in sites if a not in per]
print('sin parchear (ya o no encontrados):', missing)
# manejadores de los eventos 11 y 12 ($1A094 raster si, $1A0A0 raster no): vuelven a ser los del juego (una version anterior los anulaba con el area ampliada y lo hacia hostfns.c con la y del heroe + dy / 2, lo que
# encendia o apagaba el degradado en zonas distintas de las de 1x y no lo encendia al empezar el nivel): se deshace si esta
n = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    t = open(fn, encoding='utf-8', newline='').read()
    t2 = t.replace('if (!host_wide) wr16(0x3DAU, t1);', 'wr16(0x3DAU, t1);').replace('if (!host_wide) wr16(0x3DAU, 0);', 'wr16(0x3DAU, 0);')
    if t2 != t: open(fn, 'w', encoding='utf-8', newline='').write(t2); n += 1
print(n, 'manejadores del raster devueltos al juego')
# Rejilla de impactos ($526: un byte por casilla de 8 x 8 de la pantalla; la rellenan los proyectiles, el heroe y los cuerpos y la leen las pruebas de impacto $D716 y el rechazo entre cuerpos $952A) = rejilla de la ventana de 320 x 192
# (ancho 48 casillas, 100 bytes de margen, 33 filas). Con el area ampliada se agranda de verdad, con las mismas rutinas del juego: todo lo que depende de su geometria (ancho de fila, margen, limites, tabla de desplazamientos
# $B34E) pasa a variables de hostfns.c (hg_s, hg_off, hg_uba, hg_ubb, que valen 48, 100, 1500 y 1505 con la ventana original) y la multiplicacion por el ancho de fila a hg_rowadd. Asi cada marca, prueba y efecto de golpe
# es el del juego, a cualquier zoom. $5FE2 (vaciar) se hace en host_grid_clear_wide con el area ampliada.
UNDO = [   # sustituciones de versiones anteriores (desplazamientos al heroe y rejilla propia): se deshacen si estan
    ('(rd16(0x4D6U) + host_hit_ox)', 'rd16(0x4D6U)'), ('(rd16(0x4D8U) + host_hit_oy)', 'rd16(0x4D8U)'),
    ('((d0 - host_hit_ox) & 0xFFFF)', '(d0 & 0xFFFF)'), ('((d1 - host_hit_oy) & 0xFFFF)', '(d1 & 0xFFFF)'),
    ('    host_grid_clear();\n', ''), ('    host_grid_stamp((int16_t)d0, (int16_t)d1, rd8(a6 + 1), 0);\n', ''), ('    host_grid_stamp((int16_t)d0, (int16_t)d1, rd8(a6 + 1), 1);\n', ''),
    ('    if (host_wide) { uint32_t hh_ = host_hit_probe(d0, d1); if (hh_) { a7 -= 4; wr32(a7, a2); a7 -= 4; wr32(a7, a1); a7 -= 4; wr32(a7, a0); a0 = hh_; resume_pc = 0xD83CU; e_00D804(); return; } }\n', ''),
    ('    if (a0 == 0x3FFF01U) { d0 = (d0 & 0xFFFF0000U) | ((rd16(0x4D6U) + host_hit_hx) & 0xFFFFU); d1 = (d1 & 0xFFFF0000U) | ((rd16(0x4D8U) + host_hit_hy) & 0xFFFFU); goto L_016076; }\n', ''),
    ('extern int host_hit_ox, host_hit_oy;\n', ''), ('extern int host_wide, host_hit_hx, host_hit_hy;\n', ''), ('extern uint32_t host_hit_probe(uint32_t, uint32_t);\n', ''),
    ('extern void host_grid_clear(void);\n', ''), ('extern void host_grid_stamp(int, int, int, int);\n', ''),
]
O64, O30, O31, O32, O60, O61, O62 = ('0x64U', 'hg_off'), ('0x30U', 'hg_s'), ('0x31U', '(hg_s + 1U)'), ('0x32U', '(hg_s + 2U)'), ('0x60U', '(2U * hg_s)'), ('0x61U', '(2U * hg_s + 1U)'), ('0x62U', '(2U * hg_s + 2U)')
def rowadd(r): return ('SX16((%s & 0xFFFF))' % r, 'hg_rowadd(%s)' % r)
GBIG = [
 ('016F98',) + O64, ('016FF6',) + O64, ('0170F6',) + O64, ('008AC2',) + O64, ('004192',) + O64, ('00954C',) + O64, ('00D7C6',) + O64, ('01605C',) + O64,
 ('016F9C',) + O30, ('016FFA',) + O30, ('0170FA',) + O30, ('008AC6',) + O30, ('01701C',) + O30, ('00D7FA',) + O30, ('016062',) + O30,
 ('016FB2',) + rowadd('d5'), ('017010',) + rowadd('d5'), ('017110',) + rowadd('d5'), ('008ADC',) + rowadd('d5'), ('00D7D8',) + rowadd('d1'), ('0041A6',) + rowadd('d1'), ('009594',) + rowadd('d1'),
 ('016FBC', '0x5DCU', 'hg_uba'), ('01711A', '0x5DCU', 'hg_uba'), ('008AE6', '0x5DCU', 'hg_uba'), ('017024', '0x5E1U', 'hg_ubb'),
 ('016FD2',) + O30, ('016FDA',) + O31, ('016FE0',) + O30, ('016FE4',) + O60, ('016FE8',) + O31, ('016FEC',) + O61,
 ('01703A',) + O30, ('01703E',) + O31, ('017042',) + O32, ('017046',) + O60, ('01704A',) + O61, ('01704E',) + O62,
 ('017128', '0xFFFFFFD0U', '(0U - hg_s)'), ('017130',) + O30, ('008AEE',) + O31, ('008AF4',) + O32, ('008AFA',) + O61, ('008B00',) + O62,
 ('0041B2', '0x120U', '(6U * hg_s)'), ('0041B6', '0x123U', '(6U * hg_s + 3U)'),
]
EXTB = 'extern int host_wide, hg_s, hg_off, hg_uba, hg_ubb;\nextern uint32_t hg_rowadd(uint32_t);\nextern void host_grid_clear_wide(void);\n'
CLEAR = '    if (host_wide) { host_grid_clear_wide(); RTS(); }\n'
ng = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read()
    crlf = '\r\n' in raw
    t = raw.replace('\r\n', '\n')
    t0 = t
    for a, b in UNDO: t = t.replace(a, b)
    L = t.split('\n')
    for ad, old, new in GBIG:
        for i, l in enumerate(L):
            if '/* %s ' % ad in l:
                for j in range(i + 1, min(i + 7, len(L))):
                    if L[j] == '    }': break
                    if old in L[j] and new not in L[j]: L[j] = L[j].replace(old, new, 1); ng += 1; break
    t = '\n'.join(L)
    if 'ITR(0x5FE2U, 16);\n' in t and 'host_grid_clear_wide' not in t:
        t = t.replace('    ITR(0x5FE2U, 16);\n', '    ITR(0x5FE2U, 16);\n' + CLEAR, 1); ng += 1
    if 'hg_s' in t or 'hg_rowadd' in t or 'host_grid_clear_wide' in t:
        if 'extern void host_grid_clear_wide' not in t: t = t.replace('#include "e.h"', '#include "e.h"\n' + EXTB.rstrip('\n'), 1)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace('\n', '\r\n') if crlf else t)
print(ng, 'sustituciones de la rejilla de impactos ampliada')

# Oleadas de enemigos voladores ("atacantes": $EB9A y sus 4 copias a +$2EE: hasta 5 oleadas a la vez, ficha por oleada en $19BA8 + n * $18): sus puntos de partida salen de tablas de caminos en coordenadas de la
# pantalla de 320 x 192 (x e y + camara) y, al acabar el camino, se descartan si estan fuera de ella ($ECBE..: camara y limites $FFDC, $144, $FFD8, $C4). Con la ventana ampliada esas coordenadas se toman respecto a la camara
# que habria con la ventana original: la camara oculta (CAMO_X/CAMO_Y, ver CAM mas abajo; los limites $144 y $C4 se quedan como estaban: sitios de eje 8). Al activarse cada enemigo, si
# su punto de salida queda a la vista en la ventana ampliada pero no la tenia en la original, hace la animacion de aparicion del juego ($6B..$64) en vez de su dibujo durante sus primeros 8 pasos (scene.c, scene_sprite_hook).
ATT = []
for k in range(5):
    d = k * 0x2EE
    for a in (0xEBF6, 0xECBE): ATT.append(('%06X' % (a + d), 'rd16(0x4D6U)', 'rd16(0x3FFF20U)', '(rd16(0x4D6U) + host_att_dx)'))
    for a in (0xEC00, 0xECD2): ATT.append(('%06X' % (a + d), 'rd16(0x4D8U)', 'rd16(0x3FFF22U)', '(rd16(0x4D8U) + host_att_dy)'))
# Recorrido de casillas de $B110 / $B1D2 (buffer de bytes a (a3), uno por casilla de 32 px, hacia la derecha y hacia la izquierda mientras x - camara quede entre $FFC0 y $160): se compara con la camara original oculta;
# con la visible, a zoom grande el recorrido se alarga hasta 15 casillas por lado y escribe fuera del buffer (pisaba el registro del enemigo vecino: salto a codigo no recompilado en $A032).
for a in (0xB13A, 0xB1F6): ATT.append(('%06X' % a, 'rd16(0x4D6U)', 'rd16(0x3FFF20U)', '(rd16(0x4D6U) + host_att_dx)'))
# Estatuas del mundo 1 ($DB92, tabla $117A: casillas del mapa que se convierten en enemigos cuando entran en la pantalla de 10 x 12 casillas): como en el juego, con la ventana
# original (camara oculta y los 9 / 11 de $DBC2 / $DBC6 fijos, eje 8); con la ampliada despertaban todas las que se veian, mucho antes que a 1x.
ATT.append(('00DBAE', 'rd16(0x4D6U)', 'rd16(0x3FFF20U)', '(rd16(0x4D6U) + host_att_dx)'))
ATT.append(('00DBB2', 'rd16(0x4D8U)', 'rd16(0x3FFF22U)', '(rd16(0x4D8U) + host_att_dy)'))
# Sonido de los bloques moviles ($19240 -> $192C0: el efecto 44 solo suena si el bloque que se mueve esta en la pantalla): con la ventana original, como en el juego (el juego crea algunos
# fuera de ella, p. ej. en el 1-1 junto al muro izquierdo; con la ampliada se oian). Limites $140 / $C0 fijos (eje 8).
ATT.append(('0192C8', 'rd16(0x4D6U)', 'rd16(0x3FFF20U)', '(rd16(0x4D6U) + host_att_dx)'))
ATT.append(('0192CC', 'rd16(0x4D8U)', 'rd16(0x3FFF22U)', '(rd16(0x4D8U) + host_att_dy)'))
# Rejilla de ocupacion de $52A (20 bytes por fila, $17C bytes: la pantalla de 320 x 192 en casillas): $ACCC marca al heroe (3 filas de $FF, sin comprobar limites), $AAE6 / $AB86 a los
# enemigos y $AD0E la consulta, todo con la posicion en la pantalla (posicion - camara). Con la camara visible y la ventana ampliada el heroe queda fuera de la rejilla y $ACCC escribia
# $FF mas alla, encima de los registros de enemigos ($44784...: enemigos que caen sin fin, que salen en x = -29 a la izquierda del mapa). Con la camara oculta la rejilla es la de la
# ventana original, como en el juego.
# Las rutinas que antes de consultar o escribir la rejilla comprueban si la posicion esta en la pantalla ($ABC2, $AF10, $B014, $B098 escribe en $B064/$B0E8) tambien con la camara
# oculta y los limites originales (eje 8): con la visible y los limites ensanchados dejaban pasar posiciones fuera de la ventana original y escribian fuera de la rejilla (cuelgue en el 3-A a 3x:
# campo de despacho del enemigo $44694 = $13, salto a basura desde $A034).
for a, ax in (('00AAEE', 0), ('00AAF2', 1), ('00ACD4', 0), ('00ACD8', 1), ('00AD12', 0), ('00AD16', 1), ('00ABE0', 0), ('00ABE4', 1), ('00A93C', 0), ('00A940', 1), ('00AF26', 0), ('00AF2A', 1), ('00B028', 0), ('00B02C', 1), ('00B0B4', 1)):
    ATT.append((a, 'rd16(0x4D6U)', 'rd16(0x3FFF20U)', '(rd16(0x4D6U) + host_att_dx)') if ax == 0 else (a, 'rd16(0x4D8U)', 'rd16(0x3FFF22U)', '(rd16(0x4D8U) + host_att_dy)'))
EXTA = 'extern int host_att_dx, host_att_dy;\nextern void host_att_new(uint32_t), host_att_act(uint32_t);\n'
natt = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read()
    crlf = '\r\n' in raw
    t = raw.replace('\r\n', '\n'); t0 = t
    L = t.split('\n')
    for ad, old, new, prev in ATT:
        for i, l in enumerate(L):
            if '/* %s ' % ad in l:
                for j in range(i + 1, min(i + 4, len(L))):
                    if prev in L[j]: L[j] = L[j].replace(prev, new, 1); natt += 1; break
                    if old in L[j] and new not in L[j]: L[j] = L[j].replace(old, new, 1); natt += 1; break
    t = '\n'.join(L)
    for k in range(5):
        d = k * 0x2EE
        for ad, call in ((0xEC10 + d, 'host_att_new(a5);'), (0xECA4 + d, 'host_att_act(a5);')):
            mk = '    ITR(0x%XU, ' % ad
            i = t.find(mk)
            if i >= 0:
                j = t.index('\n', i)
                if t[j + 1:j + 1 + len(call) + 4].strip() != call:
                    t = t[:j + 1] + '    ' + call + '\n' + t[j + 1:]; natt += 1
    if 'host_att_dx' in t or 'host_att_new' in t:
        if 'extern int host_att_dx' not in t: t = t.replace('#include "e.h"', '#include "e.h"\n' + EXTA.rstrip('\n'), 1)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace('\n', '\r\n') if crlf else t)
print(natt, 'sustituciones de las oleadas de enemigos voladores')

# Camara original oculta (ver "Camara original oculta" en hostfns.c): el codigo de camara del juego ($12CD6..$12D56, la camara guionizada, y $12D64..$12DFA, la zona muerta) trabaja con sus constantes originales sobre la
# camara oculta CAMO_X/CAMO_Y ($3FFF20 y $3FFF22, en vez de $4D6 y $4D8) y al llegar a $12DFC (todas sus salidas) deja en $4D6/$4D8 la camara visible. Antes de empezar se comprueba que nadie mas haya escrito la visible.
# La colocacion inicial ($3CBA, $3CBE, $3EB0, $3EB4: camara = heroe - ($90, $48) acotada) escribe tambien la oculta.
CAMR = ((0x12CD6, 0x12D56), (0x12D64, 0x12DFB))
CAMI = {0x3CBA: (0, '0x4D6U'), 0x3EB0: (0, '0x4D6U'), 0x3CBE: (1, '0x4D8U'), 0x3EB4: (1, '0x4D8U')}
EXTC = 'extern void host_cam_enter(void), host_cam_leave(void), host_cam_set(int, uint32_t);\n'
ncam = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read()
    crlf = '\r\n' in raw
    t = raw.replace('\r\n', '\n'); t0 = t
    L = t.split('\n'); cur = None
    for i, l in enumerate(L):
        m = re.search(r'/\* ([0-9A-F]{6}) ', l)
        if m: cur = int(m.group(1), 16)
        if cur is None: continue
        if any(a <= cur <= b for a, b in CAMR) and ('0x4D6U' in l or '0x4D8U' in l):
            L[i] = l.replace('0x4D6U', '0x3FFF20U').replace('0x4D8U', '0x3FFF22U'); ncam += 1
        if cur in CAMI and ('wr16(%s, t1);' % CAMI[cur][1]) in l:
            L[i] = l.replace('wr16(%s, t1);' % CAMI[cur][1], 'host_cam_set(%d, t1);' % CAMI[cur][0]); ncam += 1
    t = '\n'.join(L)
    if '    ITR(0x12D64U, ' in t and '/* 012D64 012d64 move.w src=EA(absw r=0 d=0 v=35e)' in t:
        for ad, call in ((0x12D64, 'host_cam_enter();'), (0x12DFC, 'host_cam_leave();')):
            i = t.find('    ITR(0x%XU, ' % ad)
            if i < 0: print('sin ITR de', hex(ad), fn); sys.exit(1)
            j = t.index('\n', i)
            if t[j + 1:j + 1 + len(call) + 4].strip() != call: t = t[:j + 1] + '    ' + call + '\n' + t[j + 1:]; ncam += 1
    if 'host_cam_' in t and 'extern void host_cam_enter' not in t: t = t.replace('#include "e.h"', '#include "e.h"\n' + EXTC.rstrip('\n'), 1)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace('\n', '\r\n') if crlf else t)
print(ncam, 'sustituciones de la camara original oculta')


# Copias de la camara que hace el juego ($418/$41A: la anterior, $41C/$41E: la nueva; se intercambian para tratar a los enemigos con la camara del cuadro anterior, y se guardan y restauran al entrar en otras zonas):
# cada copia va acompanada de la de la camara oculta ($3FFF30..$3FFF36). Tambien el desplazamiento de $3534 y el apilar ($13D9C), borrar ($13DA0) y desapilar ($13F3E) la y ($3FFF28).
SH = {'4d6': 0x3FFF20, '4d8': 0x3FFF22, '418': 0x3FFF30, '41a': 0x3FFF32, '41c': 0x3FFF34, '41e': 0x3FFF36}
RX = re.compile(r'/\* ([0-9A-F]{6}) [0-9a-f]+ move\.w src=EA\(absw r=0 d=0 v=([0-9a-f]+)\) dst=EA\(absw r=0 d=0 v=([0-9a-f]+)\)')
nsh = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read()
    crlf = '\r\n' in raw
    t = raw.replace('\r\n', '\n'); t0 = t
    POP = '        wr16(0x3FFF22U, rd16(0x3FFF28U));'
    has_push = '/* 013D9C ' in t                                   # el apilado de $13D9C solo existe en un mundo: en los demas $13F3E no es ese codigo
    L = [x for x in t.split('\n') if has_push or x != POP]; out = []
    i = 0
    while i < len(L):
        l = L[i]; out.append(l); i += 1
        stmt = key = None
        m = RX.search(l)
        if m and m[2] in SH and m[3] in SH and m[2] != m[3]:
            key = 'wr16(0x%XU, t1);' % int(m[3], 16); stmt = '        wr16(0x%XU, rd16(0x%XU));' % (SH[m[3]], SH[m[2]])
        r = re.search(r'/\* ([0-9A-F]{6}) ', l)
        if r and r[1] == '003534' and 'dst=EA(absw r=0 d=0 v=4d6)' in l: key = 'wr16(t4, t3);'; stmt = '        wr16(0x3FFF20U, (rd16(0x3FFF20U) + t1) & 0xFFFF);'
        if has_push and r and r[1] == '013DA0' and 'v=4d8' in l: key = 'wr16(0x4D8U, 0);'; stmt = '        wr16(0x3FFF22U, 0);'
        if has_push and r and r[1] == '013F3E' and 'v=4d8' in l: key = 'wr16(0x4D8U, t1);'; stmt = '        wr16(0x3FFF22U, rd16(0x3FFF28U));'
        if r and r[1] == '013D9C' and 'dst=EA(pre r=7' in l: key = 'wr16(a7, t1);'; stmt = '        wr16(0x3FFF28U, rd16(0x3FFF22U));'
        if not key: continue
        j = i
        while j < len(L) and not L[j].startswith('    }') and key not in L[j]: j += 1
        if j >= len(L) or key not in L[j]:
            if r and r[1] == '013D9C': print('sin patron en 13D9C', fn); sys.exit(1)
            continue
        for q in range(i, j + 1): out.append(L[q])
        i = j + 1
        if stmt not in L[i]: out.append(stmt); nsh += 1
    t = '\n'.join(out)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace('\n', '\r\n') if crlf else t)
print(nsh, 'copias de la camara oculta junto a las de la camara')

# Raster siempre activo (opcion host_force_raster): la rutina de VBL ($171B4) no hace el raster de colores del cielo mientras $3B8 != 0 (combate con el guardian); con la opcion se salta esa prueba ($171D0).
nfr = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c') + glob.glob('gen/out_ei/*.c')):          # out_ei tiene prioridad en la ejecucion (ei_dispatch)
    raw = open(fn, encoding='utf-8', newline='').read()
    k = raw.find('/* 0171D0 0171d0 tst.w')
    if k < 0: continue
    old = 'uint32_t t = rd16(0x3B8U);'
    if old in raw[k:k + 200]:
        j = raw.index(old, k); raw = raw[:j] + 'extern int host_force_raster; uint32_t t = host_force_raster ? 0 : rd16(0x3B8U);' + raw[j + len(old):]
        open(fn, 'w', encoding='utf-8', newline='').write(raw); nfr += 1
print(nfr, 'sitios de la prueba de raster del guardian')

CRLF, LF = chr(13) + chr(10), chr(10)
# Comprobacion de las escrituras en la rejilla de ocupacion $52A (solo con GODS_GRIDLOG; host_grid_chk en hostfns.c)
ngc = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for ad in ('00ACF8', '00AD00', '00AD08', '00B064', '00B0E8', '00B150', '00B20E'):
        i = t.find('/* %s ' % ad)
        while i >= 0:
            j = t.find('wr8(a3, t1);', i)
            if j > 0 and j - i < 300 and 'host_grid_chk(a3' not in t[i:j]:
                t = t[:j] + 'host_grid_chk(a3, 0x%sU); ' % ad + t[j:]; ngc += 1
            i = t.find('/* %s ' % ad, i + 10)
    if 'host_grid_chk(' in t and 'extern void host_grid_chk' not in t: t = t.replace('#include "e.h"', '#include "e.h"' + LF + 'extern void host_grid_chk(uint32_t, uint32_t);', 1)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(ngc, 'comprobaciones de la rejilla de ocupacion')

# Marcado de enemigos en la rejilla de ocupacion ($A9E6: recorre casillas con B110 / B1D2 / B098 desde la posicion (d0, d1) del enemigo): la rejilla solo tiene filas y columnas para la ventana original (20 x 20 casillas).
# Con el area ampliada la entrada por $A970 llega con enemigos activos mucho mas lejos (hasta 456 px por debajo de la camara) y se escribia $FF/$00 mas alla del final de la rejilla, sobre la ficha del primer
# enemigo ($44694): salto a basura desde $A034 (grabacion 6, f60806). Fuera de la ventana original (respecto a la camara oculta, limites $FFC0..$160 / $FFC0..$E0) no se marca: como si no hubiese nada (sentinela $76A = -1).
nocc = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    i = t.find('void e_00A9E6(void)')
    if i >= 0 and 'host_occ_skip' not in t[i:i + 3000] and 'host_occ_grid_out' not in t[i:i + 3000]:
        k = t.find('L_00A9F6: ;', i)
        if k > 0:
            t = t[:k] + '    { extern int host_occ_grid_out(int, int); if (host_occ_grid_out((int16_t)d0 - (int16_t)rd16(0x3FFF20U), (int16_t)d1 - (int16_t)rd16(0x3FFF22U))) { wr32(0x76AU, 0xFFFFFFFFu); RTS(); } }' + LF + t[k:]; nocc += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nocc, 'comprobaciones del marcado de enemigos en la rejilla de ocupacion')

# Lista de objetos visibles ($14C6 / $153E, la llena el bucle de objetos en $4856-$4886 y la usa $AB3E -> $AB86 para marcar $FF en la rejilla de ocupacion $52A, la de la ventana ORIGINAL de 20 x 20 casillas):
# las coordenadas se guardan respecto a la camara VISIBLE y se anotan los objetos de toda la ventana ampliada. Con zoom 3 la rejilla recibia marcas en casillas que no son las suyas ($FF donde
# no hay nada) y los enemigos (el ladron del 1-1 con la grabacion 6) la leian y cambiaban de decision (saltaban en vez de girar y quedaban atascados). Ahora (solo con el area ampliada) un objeto fuera de la ventana original
# (respecto a la camara OCULTA, limites de host_occ_skip) no se anota (se sigue dibujando) y los demas se guardan respecto a la camara oculta, como en 1x.
nol = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = '    ITR(0x4856U, 16);' + LF
    ins = '    { extern int host_wide, host_occ_skip(int, int); if (host_wide && host_occ_skip((int16_t)d0 + (int16_t)rd16(0x4D6U) - (int16_t)rd16(0x3FFF20U), (int16_t)d1 + (int16_t)rd16(0x4D8U) - (int16_t)rd16(0x3FFF22U))) goto L_00488A; }  /* host_occ_obj */' + LF
    k = 0
    while True:
        k = t.find(key, k)
        if k < 0: break
        if 'host_occ_obj' not in t[k:k + len(key) + 300]: t = t[:k + len(key)] + ins + t[k + len(key):]; nol += 1
        k += len(key) + len(ins)
    old0 = '/* 004880 004880 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */' + LF + '        { uint32_t t1 = (d0 & 0xFFFF);'
    new0 = '/* 004880 004880 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */' + LF + '        { extern int host_wide; uint32_t t1 = host_wide ? (uint32_t)(d0 + rd16(0x4D6U) - rd16(0x3FFF20U)) & 0xFFFFU : (d0 & 0xFFFF);'
    old1 = '/* 004882 004882 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=3 d=0 v=0) */' + LF + '        { uint32_t t1 = (d1 & 0xFFFF);'
    new1 = '/* 004882 004882 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=3 d=0 v=0) */' + LF + '        { extern int host_wide; uint32_t t1 = host_wide ? (uint32_t)(d1 + rd16(0x4D8U) - rd16(0x3FFF22U)) & 0xFFFFU : (d1 & 0xFFFF);'
    if old0 in t: t = t.replace(old0, new0); nol += 1
    if old1 in t: t = t.replace(old1, new1); nol += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nol, 'parches de la lista de objetos visibles ($14C6)')

# Lo mismo para el otro anotador de la lista ($5124-$513E: objetos de tipo >= $C0, p. ej. los que busca el ladron): se omite el que cae fuera de la ventana original y se guarda respecto a la camara oculta.
nol2 = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = '    ITR(0x5128U, 16);' + LF
    ins = '    { extern int host_wide, host_occ_skip(int, int); if (host_wide && host_occ_skip((int16_t)d0 + (int16_t)rd16(0x4D6U) - (int16_t)rd16(0x3FFF20U), (int16_t)d1 + (int16_t)rd16(0x4D8U) - (int16_t)rd16(0x3FFF22U))) goto L_005142; }  /* host_occ_obj */' + LF
    k = 0
    while True:
        k = t.find(key, k)
        if k < 0: break
        if 'host_occ_obj' not in t[k:k + len(key) + 300]: t = t[:k + len(key)] + ins + t[k + len(key):]; nol2 += 1
        k += len(key) + len(ins)
    old0 = '/* 005138 005138 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */' + LF + '        { uint32_t t1 = (d0 & 0xFFFF);'
    new0 = '/* 005138 005138 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */' + LF + '        { extern int host_wide; uint32_t t1 = host_wide ? (uint32_t)(d0 + rd16(0x4D6U) - rd16(0x3FFF20U)) & 0xFFFFU : (d0 & 0xFFFF);'
    old1 = '/* 00513A 00513a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=3 d=0 v=0) */' + LF + '        { uint32_t t1 = (d1 & 0xFFFF);'
    new1 = '/* 00513A 00513a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=3 d=0 v=0) */' + LF + '        { extern int host_wide; uint32_t t1 = host_wide ? (uint32_t)(d1 + rd16(0x4D8U) - rd16(0x3FFF22U)) & 0xFFFFU : (d1 & 0xFFFF);'
    nol2 += t.count(old0) + t.count(old1)
    t = t.replace(old0, new0).replace(old1, new1)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nol2, 'parches del segundo anotador de la lista de objetos ($5128)')

# Los que LEEN la lista ($14C6): suman la camara a cada entrada para volver a coordenadas de mundo (ladron $A1D4/$A1D8/$A1FC/$A200 y $9A4C/$9A50, $99A0/$99A4, $CBFA/$CBFE, $11190). Como ahora las entradas son respecto
# a la camara oculta (ver arriba), suman la oculta ($3FFF20 / $3FFF22) con el area ampliada.
nrd = 0
RD = [('0099A0', '4D6'), ('0099A4', '4D8'), ('009A4C', '4D6'), ('009A50', '4D8'), ('00A1D4', '4D6'), ('00A1D8', '4D8'), ('00A1FC', '4D6'), ('00A200', '4D8'), ('00CBFA', '4D6'), ('00CBFE', '4D8'), ('011190', '4D6')]
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for ad, cam in RD:
        key = '/* %s ' % ad; k = t.find(key)
        while k >= 0:
            j = t.find('rd16(0x%sU)' % cam, k)
            e = t.find('*/', k)
            if 0 < j - e < 120 and 'host_wide' not in t[e:j]:
                new = 'rd16(host_wide ? 0x%sU : 0x%sU)' % ('3FFF20' if cam == '4D6' else '3FFF22', cam)
                t = t[:j] + new + t[j + len('rd16(0x%sU)' % cam):]; nrd += 1
            k = t.find(key, k + 10)
    if t != t0:
        if 'extern int host_wide;' not in t[:3000] and 'extern int host_wide,' not in t[:3000]: t = t.replace('#include "e.h"', '#include "e.h"' + LF + 'extern int host_wide;', 1)
        open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nrd, 'lecturas de la lista de objetos con la camara oculta')

# Giro suave de los enemigos que andan ($A434: paso de la IA; $A3C6 anima/mueve). La IA decide el giro en dos pasos de logica (el primero sigue hacia la pared, el segundo ya da la vuelta) y el
# contador de velocidad ($6(a5), un paso de movimiento cada 2 pasos) hace que el primer paso en el otro sentido llegue un paso mas tarde: 9 fotogramas parado en vez de 6. Con la opcion
# "giro suave" (host_smooth_turn) se pone el contador a 0 cuando el enemigo cambia el sentido ($A(a5) = 1 derecha / 0 izquierda), asi anda en cuanto se da la vuelta. Sitios donde se escribe el sentido:
TURN = [('00A498', 1), ('00A4A0', 0), ('00A4B4', 0), ('00A576', 0), ('00A57C', 1), ('00A590', 1)]
nturn = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for ad, nd in TURN:
        key = '    ITR(0x%sU, 16);' % ad[2:] + LF; k = 0
        ins = '    { extern void host_enemy_turn(uint32_t, int); host_enemy_turn(a5, %d); }  /* host_turn */' % nd + LF
        while True:
            k = t.find(key, k)
            if k < 0: break
            if 'host_turn' not in t[k:k + len(key) + 120]: t = t[:k + len(key)] + ins + t[k + len(key):]; nturn += 1
            k += len(key) + len(ins)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nturn, 'ganchos del giro de enemigos')

# TODA la IA de enemigos ($9000-$B600: zonas de pantalla del heroe $9D9A, comprobaciones de "a la vista", busqueda de objetivos...) mide posiciones respecto a la ventana ORIGINAL de 320 x 192: con el area ampliada
# debe leer la camara oculta ($3FFF20 / $3FFF22), no la visible. Faltaban las restas heroe - camara (p. ej. $9DAA / $9DAE, la zona donde esta el heroe, que usa el volador del mundo 2: a 3x elegia otros movimientos que a 1x).
nai = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for m in list(re.finditer(r'/\* ([0-9A-F]{6}) [0-9a-f]+ \w+\.w src=EA\(absw r=0 d=0 v=(4d6|4d8)\)', t))[::-1]:
        ad = int(m.group(1), 16)
        if not 0x9000 <= ad <= 0xB600 or ad in (36930, 36934, 36998, 37002, 37100, 37104, 37610, 37614, 41028, 41032, 41098, 41102, 41756, 41760, 45860, 45864, 38230, 38234): continue          # dibujo de sprites (posicion en pantalla: camara visible) e indices de la rejilla de impactos (visible)
        cam = m.group(2).upper()
        e = t.find('*/', m.start()); j = t.find('rd16(0x%sU)' % cam, e)
        if 0 < j - e < 120 and 'host_wide' not in t[e:j]:
            new = 'rd16(host_wide ? 0x%sU : 0x%sU)' % ('3FFF20' if cam == '4D6' else '3FFF22', cam)
            t = t[:j] + new + t[j + len('rd16(0x%sU)' % cam):]; nai += 1
    if t != t0:
        if 'extern int host_wide;' not in t[:3000] and 'extern int host_wide,' not in t[:3000]: t = t.replace('#include "e.h"', '#include "e.h"' + LF + 'extern int host_wide;', 1)
        open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nai, 'lecturas de la camara de la IA de enemigos con la camara oculta')

# Activacion de objetos con la camara original (ver host_lscan en src/hostfns.c): se repite la rutina $43CA/$43DA con la camara oculta en las llamadas de fuera, y los anotadores de la lista de objetos a la vista
# ($4856, $5128) solo anotan los objetos activos ahi (antes: una ventana fija respecto a la oculta).
nls = nmig = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for ent in ('43CA', '43DA'):
        for m in list(re.finditer(r'( +)CALL\(e_0043%s, (0x[0-9A-F]+U)\);' % ent[2:], t))[::-1]:
            pre = t[max(0, m.start() - 160):m.start()]
            if 'host_lscan' in pre[-120:]: continue
            t = t[:m.start()] + m.group(1) + '{ extern void host_lscan(int); host_lscan(0x%s); }  /* host_lscan */' % ent + LF + t[m.start():]; nls += 1
    n0 = t.count('host_occ_skip(int, int)')
    t = re.sub(r'extern int host_wide, host_occ_skip\(int, int\); if \(host_wide && host_occ_skip\(', 'extern int host_wide, host_lact_ok(uint32_t, int, int); if (host_wide && !host_lact_ok(a0, ', t)
    nmig += n0 - t.count('host_occ_skip(int, int)')
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nls, 'llamadas con el escaneo logico;', nmig, 'filtros de la lista cambiados a la activacion original')

# prueba: gancho de diagnostico en $95A2 (rechazo entre cuerpos): host_dbg952 (GODS_DBG952=desde,hasta)
ndbg = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = '    ITR(0x95A2U, 12);' + LF; k = 0
    ins = '    { extern void host_dbg952(uint32_t, uint32_t); host_dbg952(a5, a3); }  /* host_dbg952 */' + LF
    while True:
        k = t.find(key, k)
        if k < 0: break
        if 'host_dbg952' not in t[k:k + len(key) + 120]: t = t[:k + len(key)] + ins + t[k + len(key):]; ndbg += 1
        k += len(key) + len(ins)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(ndbg, 'ganchos de diagnostico en $95A2')

# Rechazo entre cuerpos ($952A): las lecturas de las casillas vecinas ($95B0 y $95CA) con el area ampliada pasan por host_peek952 (reproduce la lectura fuera de la rejilla del juego)
npk = 0
OLDR = 'rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)))'
NEWR = '(host_wide ? host_peek952(a5, (int16_t)d1) : rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1))))'
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for ad in ('0095B0', '0095CA'):
        for m in list(re.finditer(r'/\* %s [0-9a-f]+ [^\n]*\*/\n[^\n]*' % ad, t))[::-1]:
            seg = m.group(0)
            if OLDR in seg: t = t[:m.start()] + seg.replace(OLDR, NEWR) + t[m.end():]; npk += 1
    if t != t0:
        if 'extern uint8_t host_peek952' not in t[:3000]: t = t.replace('#include "e.h"', '#include "e.h"' + LF + 'extern uint8_t host_peek952(uint32_t, int);', 1)
        open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(npk, 'lecturas de casillas de $952A con host_peek952')

# Opcion "disparos como en la ventana original" (host_shots_orig): los limites con los que el bucle de disparos del heroe ($7338) borra un disparo ($74F4 / $7508 / $751C / $7530: -112 / 400 / -72 / 232
# respecto a la camara) se comparan con la posicion respecto a la camara OCULTA y con los valores originales. Sin la opcion, como hasta ahora: respecto a la visible y con 400 / 232 ensanchados (wide_sites.h).
nshot = 0
SHOT = {'0074F4': ('d0', None), '007508': ('d0', '0x190U'), '00751C': ('d1', None), '007530': ('d1', '0xE8U')}
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for ad, (rg, orig) in SHOT.items():
        for m in list(re.finditer(r'/\* %s [0-9a-f]+ cmpi\.w [^\n]*\*/\n        \{ uint32_t t1 = ([^;]+);\n        uint32_t t2 = \(%s & 0xFFFF\);' % (ad, rg), t))[::-1]:
            t1 = m.group(1)
            if orig: t1 = 'host_shot_lim(%s, %s)' % (t1, orig)
            seg = m.group(0)
            seg = seg.replace('uint32_t t1 = %s;' % m.group(1), 'uint32_t t1 = %s;' % t1).replace('uint32_t t2 = (%s & 0xFFFF);' % rg, 'uint32_t t2 = host_shot_%s(%s);' % ('x' if rg == 'd0' else 'y', rg))
            t = t[:m.start()] + seg + t[m.end():]; nshot += 1
    if t != t0:
        if 'extern uint32_t host_shot_x' not in t[:3000]: t = t.replace('#include "e.h"', '#include "e.h"' + LF + 'extern uint32_t host_shot_x(uint32_t), host_shot_y(uint32_t), host_shot_lim(uint32_t, uint32_t);', 1)
        open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nshot, 'limites de los disparos del heroe con la opcion de la ventana original')

# Con la misma opcion, la prueba de impacto ($D716: anota el rectangulo de un proyectil, del heroe o de un cuerpo en la rejilla de impactos) descarta los rectangulos que en la ventana original quedarian fuera
# de su rejilla (recorte de $D742-$D7A2 hecho con la posicion respecto a la camara OCULTA): en 1x un disparo a la izquierda del borde no alcanza a nadie; con el area ampliada si (la rejilla cubre toda la pantalla ancha).
nhit = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_00D736: ;' + LF + '    ITR(0xD736U, 4);' + LF
    k = t.find(key)
    if k >= 0 and 'host_hit_skip' not in t[k:k + 400] and 'L_00D6F8: ;' in t:
        ins = '    { extern int host_hit_skip(uint32_t, uint32_t); if (host_hit_skip(d0, d1)) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; } }' + LF
        t = t[:k + len(key)] + ins + t[k + len(key):]; nhit += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nhit, 'recortes de la prueba de impacto con la opcion de la ventana original')

# Solo en la prueba de paridad (GODS_PARITY, no es una opcion del menu): la actualizacion de los objetos de la tabla $1AF62 ($4702: solo los que tienen la marca 6(a0) de la activacion $43B2) se limita a los que estan
# en la caja de activacion de la camara ORIGINAL (host_lact_obj). Asi la partida ampliada es identica a la de 1x y se pueden comparar fotograma a fotograma; en juego normal los objetos de los margenes se animan.
nlo = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_004712: ;' + LF + '    ITR(0x4712U, 12);' + LF + '    { /* 004712 004712 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */' + LF + '        { uint32_t t = rd16((a0 + 0x6U));'
    k = 0
    while True:
        k = t.find(key, k)
        if k < 0: break
        ins = ' { extern int host_lact_obj(uint32_t); if (t && !host_lact_obj(a0)) t = 0; }'
        if 'host_lact_obj' not in t[k:k + len(key) + 120]: t = t[:k + len(key)] + ins + t[k + len(key):]; nlo += 1
        k += len(key) + len(ins)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nlo, 'actualizaciones de objetos limitadas a la ventana original con la opcion ($4712)')

# Objetos que el juego crea entre dos recorridos de activacion: $1A370 busca una casilla libre de la tabla $1AF62 (la usan $84D8, llave u objeto que suelta un enemigo, y otros); en $1A38C (d6 >= 0: hay casilla)
# se avisa a host_obj_new para que el mapa de activos de la camara original (lact) tome la marca que le pone el juego en vez de la del ultimo recorrido (ver host_lscan en hostfns.c).
nnew = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_01A38C: ;' + LF
    k = t.find(key)
    if k >= 0 and 'host_obj_new' not in t[k:k + 300]:
        t = t[:k + len(key)] + '    { extern void host_obj_new(uint32_t, uint32_t); host_obj_new(a5, d6); }' + LF + t[k + len(key):]; nnew += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nnew, 'avisos de objeto nuevo en $1A370')

# Pantalla del codigo de nivel ($1396C, entre mundos): el juego dibuja el texto (LEVEL n PASSWORD, el codigo, FIRE TO CONTINUE) sobre el nivel con el bucle parado y $3AE = 0.
# host_pass_begin en $1398A (ya ha decidido ensenarla) y host_pass_end en $13AC4 (salida, tambien cuando no la ensena): con el area ampliada se presenta como la de puntuacion.
npass = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for key, call in (('L_01398A: ;' + LF, 'host_pass_begin'), ('L_013AC4: ;' + LF, 'host_pass_end')):
        k = 0
        while True:
            k = t.find(key, k)
            if k < 0: break
            ins = '    { extern void ' + call + '(void); ' + call + '(); }' + LF
            if call not in t[k:k + len(key) + 80]: t = t[:k + len(key)] + ins + t[k + len(key):]; npass += 1
            k += len(key)
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(npass, 'avisos de la pantalla del codigo de nivel ($1398A / $13AC4)')

# Espera "a que acabe el sonido" ($13B7A, bucle en $13B8A: tst.b $1FF8C): con los sonidos de Amiga mira el motor de Amiga (host_snd_busy) y, al entrar, para los efectos en bucle
# como el $134E6 del Amiga (host_snd_wait_begin). Sin esto la pantalla de puntuacion no esperaba a que acabase la musica.
nsnd = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_013B7A: ;' + LF
    k = t.find(key)
    if k >= 0 and 'host_snd_wait_begin' not in t[k:k + 200]:
        t = t[:k + len(key)] + '    { extern void host_snd_wait_begin(void); host_snd_wait_begin(); }' + LF + t[k + len(key):]; nsnd += 1
    key = 'L_013B8A: ;'
    k = t.find(key)
    if k >= 0:
        a = t.find('uint32_t t = rd8(0x1FF8CU);', k, k + 300)
        if a >= 0: t = t[:a] + 'extern uint32_t host_snd_busy(uint32_t); uint32_t t = host_snd_busy(rd8(0x1FF8CU));' + t[a + len('uint32_t t = rd8(0x1FF8CU);'):]; nsnd += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nsnd, 'ganchos de la espera a que acabe el sonido ($13B7A / $13B8A)')

# Guardian del mundo 2: dibuja sus piezas con rutinas propias ($D2A4: cuerpo 80 px, enganchado en $CEDE para cubrir tambien la salida por $1FAFC, $D51A: 48 px, $D5C0: 32 px, $D662: 16 px; graficos de la tabla $F50 = $10E6 + $1C0 entradas, x alineada a 16) que no pasaban por las
# primitivas registradas: con el movimiento suave (escenas) no se veia. Ganchos como los de las primitivas (host_spr_d5c0 / host_spr_d662).
nboss = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for key, call in (('L_00D5C0: ;' + LF, 'host_spr_d5c0'), ('L_00D662: ;' + LF, 'host_spr_d662'), ('L_00D51A: ;' + LF, 'host_spr_d51a'), ('L_00CEDE: ;' + LF, 'host_spr_d2a4')):
        k = t.find(key)
        if k >= 0 and call not in t[k:k + 200]:
            t = t[:k + len(key)] + '    { extern uint32_t ' + call + '(void); uint32_t h_ = ' + call + '(); if (h_ == 1u) { RTS(); } }' + LF + t[k + len(key):]; nboss += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nboss, 'ganchos de dibujo del guardian del mundo 2 ($D5C0 / $D662)')
# Mesas y altares (sprites de 48 px, p. ej. 283 y 284 del mundo 2): la rutina de objetos los dibuja en $4D48 llamando a $1FAFC (rutina generica de anchura variable) sin pasar por las
# primitivas registradas: no se veian con el movimiento suave. Gancho en la llamada: si se anota, se salta el dibujo y sigue en $4D5E.
nobj = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_004D58: ;' + LF
    k = t.find(key)
    if k >= 0 and 'host_spr_obj_wide' not in t[k:k + 200]:
        t = t[:k + len(key)] + '    { extern uint32_t host_spr_obj_wide(void); if (host_spr_obj_wide() == 1u) goto L_004D5E; }' + LF + t[k + len(key):]; nobj += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nobj, 'ganchos de dibujo de mesas y altares de 48 px ($4D58)')

# Activacion de objetos ($43CA): el juego solo recorre la tabla de objetos cuando la camara x es multiplo de 32 (o se movio 32 px en vertical). Con el area ampliada la camara visible es
# la oculta menos medio ensanche (213 px a zoom 1,75, 267 a 2x...): si no es multiplo de 4 nunca cae en un multiplo de 32 y los objetos que entran por los lados (palancas, cofres...) no
# se activaban. Se mira la alineacion de la camara oculta (host_scan_camx); la caja sigue siendo la de la visible ampliada. Idempotente.
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    t = open(fn, encoding='utf-8', newline='').read()
    o = '/* 0043CA 0043ca move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */'
    k = t.find(o); old = '{ uint32_t t1 = rd16(0x4D6U);'
    q = t.find(old, k, k + 200) if k >= 0 else -1
    if q >= 0:
        t = t[:q] + '{ uint32_t t1 = host_scan_camx();' + t[q + len(old):]
        open(fn, 'w', encoding='utf-8', newline='').write(t); print('activacion de objetos: alineacion con la camara oculta en', fn)

# Boton de salto del mando (opcion "Saltar", pone arriba): solo salta, nunca sube por una escalera. Cuando arriba viene solo de ese boton (host_jump_only), las comprobaciones
# de escalera del camino de "arriba" del heroe no ven la escalera (casilla 2 del mapa: de pie $10C0A-$10C6E, en el aire $11B80 y $11DB4, andando $12824/$12830 y $12ACE/$12ADA)
# y, ya en la escalera, arriba no cuenta ($1225E, $122E0, $124E0, $12566: subir).
njmp = 0
JTILE = [0x10C0A, 0x10C14, 0x10C68, 0x10C6E, 0x11B80, 0x11DB4, 0x12824, 0x12830, 0x12ACE, 0x12ADA]
JUP = [0x1225E, 0x122E0, 0x124E0, 0x12566]
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for lst, call in ((JTILE, 'host_ladder_rd'), (JUP, 'host_ladder_up')):
        for a in lst:
            k = t.find('/* %06X %06x ' % (a, a))
            if k < 0: continue
            q = t.find('uint32_t t2 = rd8(', k, k + 300)
            if q < 0 or t.find(call, k, k + 300) >= 0: continue
            e = t.find(';', q)
            t = t[:q] + 'extern uint32_t ' + call + '(uint32_t, uint32_t); uint32_t t2 = ' + call + '(0x%06XU, ' % a + t[q + len('uint32_t t2 = '):e] + ')' + t[e:]; njmp += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(njmp, 'ganchos del boton de salto (sin escaleras)')

# Bloque movil activado fuera de la ventana original: se coloca ya en su destino (host_blk_ff, hostfns.c). Gancho al final de la activacion ($1922C, rts).
nblk = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_01922C: ;' + LF
    k = t.find(key)
    if k >= 0 and 'host_blk_ff' not in t[k:k + 200]:
        t = t[:k + len(key)] + '    { extern void host_blk_ff(void); host_blk_ff(); }' + LF + t[k + len(key):]; nblk += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nblk, 'ganchos de bloques moviles activados fuera de la ventana original ($1922C)')

# Acertijo de las tres gemas (mundo 2): opcion para que la condicion "no tiene otra gema" no impida colocarlas (host_gem_cond, hostfns.c). Gancho al entrar en $1A3DA.
ngem = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_01A3DA: ;' + LF
    k = t.find(key)
    if k >= 0 and 'host_gem_cond' not in t[k:k + 200]:
        t = t[:k + len(key)] + '    { extern void host_gem_cond(void); host_gem_cond(); }' + LF + t[k + len(key):]; ngem += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(ngem, 'ganchos del acertijo de las gemas ($1A3DA)')

# Gemas: de las activaciones de la repisa que se lanzan juntas solo se hace la ultima (host_gem_blk, hostfns.c). Gancho al entrar en la activacion de un bloque ($191AA).
ngb = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_0191AA: ;' + LF
    k = t.find(key)
    while k >= 0:
        if 'host_gem_blk' not in t[k:k + 200]:
            t = t[:k + len(key)] + '    { extern int host_gem_blk(void); if (host_gem_blk()) { RTS(); } }' + LF + t[k + len(key):]; ngb += 1
        k = t.find(key, k + len(key))
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(ngb, 'ganchos de la activacion de bloques ($191AA)')

# Gemas: el paso siguiente a la activacion de la repisa no la mueve otra vez (host_gem_move, hostfns.c). Gancho al entrar en el movimiento de un bloque ($193F2).
ngm = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_0193F2: ;' + LF
    k = t.find(key)
    while k >= 0:
        if 'host_gem_move' not in t[k:k + 200]:
            t = t[:k + len(key)] + '    { extern int host_gem_move(void); if (host_gem_move()) { RTS(); } }' + LF + t[k + len(key):]; ngm += 1
        k = t.find(key, k + len(key))
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(ngm, 'ganchos del movimiento de bloques ($193F2)')

# Titulo ($6368): se olvida la marca de pantalla de texto (host_title_enter, hostfns.c).
ntt = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    key = 'L_006368: ;' + LF
    k = t.find(key)
    if k >= 0 and 'host_title_enter' not in t[k:k + 200]:
        t = t[:k + len(key)] + '    { extern void host_title_enter(void); host_title_enter(); }' + LF + t[k + len(key):]; ntt += 1
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(ntt, 'ganchos de la llegada al titulo ($6368)')

# Particulas de un reventon ($453A / $459E): altura de salida ($4552) y que no entren en el suelo al avanzar ($45B2) (host_burst_start / host_burst_step, hostfns.c).
nbi = 0
for fn in sorted(glob.glob('gen/out_eng/e_0*.c')):
    raw = open(fn, encoding='utf-8', newline='').read(); crlf = CRLF in raw; t = raw.replace(CRLF, LF); t0 = t
    for key, call in (('L_004552: ;' + LF, 'host_burst_start'), ('L_0045B2: ;' + LF, 'host_burst_step')):
        k = t.find(key)
        while k >= 0:
            if call not in t[k:k + 200]:
                t = t[:k + len(key)] + '    { extern void ' + call + '(void); ' + call + '(); }' + LF + t[k + len(key):]; nbi += 1
            k = t.find(key, k + len(key))
    if t != t0: open(fn, 'w', encoding='utf-8', newline='').write(t.replace(LF, CRLF) if crlf else t)
print(nbi, 'ganchos de las particulas de un reventon ($4552, $45B2)')
