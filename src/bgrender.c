/* bgrender.c - fondo del nivel dibujado por el anfitrion a partir del mapa y la tabla de tiles de la RAM del juego (mapa en $E30: 128 columnas de 1 byte por fila de 16 px; tiles de
 * 32x16 en $F1A, 0x580 bytes por id, los primeros 256 sin desplazar, 4 planos entrelazados como la pantalla del ST), igual que la rutina del juego ($18036). Base de las pieles de tiles
 * (otro grafico para cada id) y del fondo en color real. */
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "cpu.h"
#include "bgrender.h"
#include "worldx.h"

#define TILE_STRIDE 0x580u
extern const char *app_dir(void);
int bg_no_extra;                                                 /* 1: dibujar como el juego (solo la RAM: mapa y tiles de la parte cargada), sin el mapa del mundo */

/* Copia del nivel (mapa y tabla de tiles) del ultimo paso de juego. Cuando el bucle de nivel se para (pantalla de puntuacion, cambio de parte o de mundo) el juego carga en la RAM el nivel siguiente
 * mientras en pantalla sigue el anterior: si se dibujara el mapa viejo con la tabla de tiles nueva saldrian tiles de otro nivel (fondos rosas, basura). Mientras dure eso (bg_view_set(1)), y mientras
 * el guardian usa la zona de tiles de borrador, el mapa, los tiles, el mundo y la parte salen de esta copia. */
typedef struct { uint8_t *tiles; uint32_t base, len; uint8_t map[8192]; int world, part, n, valid; } LevelSnap;
static LevelSnap lsn; static int view_old;
static int tiles_hold(void) { { static long a = -2, b; extern uint64_t frame_count; if (a == -2) { a = -1; if (getenv("GODS_HOLDTEST")) sscanf(getenv("GODS_HOLDTEST"), "%ld:%ld", &a, &b); } if (a >= 0 && (long)frame_count >= a && (long)frame_count < b) return 1; }          /* prueba: GODS_HOLDTEST=f0:f1 como si el guardian se cargase entre esos fotogramas */
    return rd16(0x3B8) != 0 && rd16(0x3D8) == 0; }
int bg_tiles_hold(void) { return tiles_hold(); }
static int use_snap(void) { return lsn.valid && (view_old || tiles_hold() || (rd16(0x3B8) != 0 && rd16(0x352) == lsn.world)); }          /* todo el combate con el guardian: el del mundo 2 carga sus graficos encima de la tabla de tiles ($44FF4...) y con los tiles del Atari el fondo salia corrupto */
int bg_use_snap(void) { return use_snap(); }
int bg_view_old(void) { return view_old; }
void bg_view_set(int v) { view_old = v && lsn.valid; }
int bg_world(void) { return use_snap() ? lsn.world : rd16(0x352); }
int bg_snap_differs(void)                                    /* 1 si lo que hay ahora en la RAM no es el nivel de la copia */
{
    if (!lsn.valid) return 0;
    if ((int)rd16(0x352) != lsn.world || rd32(0xF1A) != lsn.base) return 1;
    uint32_t mb = rd32(0xE30), b = rd32(0xF1A);
    if (!mb || mb + 8192 > RAMSZ || b + lsn.len > RAMSZ) return 1;
    return memcmp(ram + mb, lsn.map, 8192) != 0 || memcmp(ram + b, lsn.tiles, lsn.len) != 0;
}
int bg_tiles_loaded(void) { if (use_snap()) return lsn.n; int n = (int)(((int32_t)rd32(0xF58) - (int32_t)rd32(0xF1A)) / 0x580); return n < 32 || n > 255 ? 256 : n; }
extern int skin_ram_part(void);
int bg_part(void) { if (use_snap()) return lsn.part; int p = skin_ram_part(); return p >= 0 ? p : (rd16(0x3E4) ? 1 : 0); }          /* parte cargada de verdad (por los tiles); $3E4 si no se sabe */

/* ---------------------------------------------------------------------------- mapa del mundo
 * Cada mundo tiene dos partes (A y B) con su mapa de 128 x 64 casillas y su juego de tiles; el juego solo tiene cargada una y, con la ventana ampliada, se ve a la vez parte de la otra zona
 * (con los tiles de la parte cargada salen huecos y tiles equivocados). Se guarda una copia de cada parte (mapa y tiles): la de la parte cargada se actualiza en cada paso desde la RAM, la otra
 * es la del disco o la de la ultima vez que se jugo en ella (puertas y bloques como se dejaron). data/owners.bin (experimento/duenos.py) dice, por mundo y casilla, que parte la dibuja bien:
 * 0 = A, 1 = B, 0xFF = las dos igual, 0xFE = sin pruebas (la parte cargada). Las casillas de la ventana original (320 x 192 alrededor de la camara oculta) con un tile valido de la parte
 * cargada salen siempre de ella: lo que se ve donde se juega coincide con por donde se puede pasar.
 * El id que devuelve bg_map_id para el dibujo es parte * 128 + id (0 = vacia): asi una escena grabada sigue siendo valida aunque despues se cambie de parte. */
typedef struct { int world, valid, n; uint8_t map[8192], disk[8192]; uint8_t t[128][512]; } PartCopy;
static PartCopy pc[2];
static uint8_t own_m[4][2][8192]; static int own_ok = -1;
int skin_atari_part(int world, int part, uint8_t *map, uint8_t (*tiles)[512], int *n);
static void own_load(void)
{
    own_ok = 0; char p[800]; snprintf(p, sizeof p, "%s/data/owners.bin", app_dir());
    FILE *f = fopen(p, "rb"); if (!f) return;
    char h[8]; if (fread(h, 1, 8, f) == 8 && !memcmp(h, "DUENOS01", 8) && fread(own_m, 1, sizeof own_m, f) == sizeof own_m) own_ok = 1;
    fclose(f);
}
const uint8_t *bg_owner_mask(int w, int sk)
{
    if (own_ok < 0) own_load();
    if (!own_ok || w < 1 || w > 4) return NULL;
    return own_m[w - 1][sk ? 1 : 0];
}
static int pc_ready(int w) { return pc[0].valid && pc[1].valid && pc[0].world == w && pc[1].world == w; }
static void decode_ram_tile(uint32_t base, uint8_t *out)
{
    for (int y = 0; y < 16; y++)
        for (int g = 0; g < 2; g++) {
            uint32_t a = base + (uint32_t)y * 16 + (uint32_t)g * 8;
            unsigned w0 = rd16(a), w1 = rd16(a + 2), w2 = rd16(a + 4), w3 = rd16(a + 6);
            for (int i = 0; i < 16; i++) { int b = 15 - i; out[y * 32 + g * 16 + i] = (uint8_t)(((w0 >> b) & 1) | (((w1 >> b) & 1) << 1) | (((w2 >> b) & 1) << 2) | (((w3 >> b) & 1) << 3)); }
        }
}
/* en cada paso de juego: copias del disco al cambiar de mundo; la parte cargada, desde la RAM (si su mapa es de verdad el de esa parte: casi igual al del disco) */
int bg_ram_tiles_bad(void);
static void pc_step(void)
{
    int w = rd16(0x352), p = lsn.part;
    if (w < 1 || w > 4) return;
    for (int q = 0; q < 2; q++)
        if (pc[q].world != w) { pc[q].valid = skin_atari_part(w, q, pc[q].map, pc[q].t, &pc[q].n); pc[q].world = w; if (pc[q].valid) memcpy(pc[q].disk, pc[q].map, 8192); }
    if (p < 0 || p > 1 || bg_ram_tiles_bad()) return;          /* (tabla de la RAM pisada: solo las copias del disco, para el mapa del mundo) */
    if (!pc[p].valid) return;
    uint32_t mb = rd32(0xE30), base = rd32(0xF1A);
    if (!mb || mb + 8192 > RAMSZ || !base) return;
    int same = 0; for (int i = 0; i < 8192; i++) same += ram[mb + i] == pc[p].disk[i];
    if (same < 8192 * 9 / 10) return;
    memcpy(pc[p].map, ram + mb, 8192);
    int n = bg_tiles_loaded(); if (n > 128) n = 128;
    for (int id = 1; id < n; id++) if (base + (uint32_t)id * TILE_STRIDE + 0x100 <= RAMSZ) decode_ram_tile(base + (uint32_t)id * TILE_STRIDE, pc[p].t[id]);
    pc[p].n = n;
}
/* Tabla de tiles de la RAM pisada: el guardian del mundo 2 carga sus graficos encima de toda la tabla ($44A74...) y, al morir, el juego no la vuelve a cargar (la sala ya esta dibujada
 * y no se redibuja). Con el area ampliada se dibujan casillas de alrededor con esa tabla y salia basura (y al cargar una partida guardada en el combate, todo). Si la tabla no coincide
 * con los tiles del disco de ninguna de las dos partes (mas de 12 tiles distintos; los animados son pocos) se dibuja con los del disco y no se copia como copia del nivel. */
static uint8_t dk_t[2][128][512]; static int dk_world = -1, dk_n[2];
static int dk_load(int w)
{
    if (w < 1 || w > 4) return 0;
    if (dk_world != w) { static uint8_t m[8192]; dk_world = w; for (int q = 0; q < 2; q++) if (!skin_atari_part(w, q, m, dk_t[q], &dk_n[q])) dk_n[q] = 0; }
    return dk_n[0] > 0 && dk_n[1] > 0;
}
int bg_ram_tiles_bad(void)
{
    static int off = -1; if (off < 0) off = getenv("GODS_NODISKTILES") != NULL; if (off) return 0;
    extern uint64_t frame_count; static uint64_t lf = ~0ull; static int lr;
    if (frame_count == lf) return lr; lf = frame_count; lr = 0;
    int w = rd16(0x352); uint32_t base = rd32(0xF1A) & 0xFFFFFF;
    if (!dk_load(w) || !base || base + 128u * TILE_STRIDE > RAMSZ) return 0;
    int best = 1 << 30;
    for (int q = 0; q < 2; q++) {
        int n = dk_n[q] > 128 ? 128 : dk_n[q], bad = 0; uint8_t t[512];
        for (int id = 1; id < n && bad <= 12; id++) { decode_ram_tile(base + (uint32_t)id * TILE_STRIDE, t); if (memcmp(t, dk_t[q][id], 512)) bad++; }
        if (bad < best) best = bad;
    }
    lr = best > 12;
    { static int ll = -1, pr = -1; if (ll < 0) ll = getenv("GODS_TILELOG") != NULL; if (ll && lr != pr) fprintf(stderr, "[f%llu] tabla de tiles de la RAM %s%c", (unsigned long long)frame_count, lr ? "PISADA: se dibuja con los tiles del disco" : "buena", 10); pr = lr; }
    return lr;
}
static int tile_blank(const uint8_t *t) { for (int k = 0; k < 512; k++) if (t[k]) return 0; return 1; }
extern int host_att_dx, host_att_dy;
static int in_orig_window(int c, int r)
{
    int ox = (int16_t)rd16(0x4D6) + host_att_dx, oy = (int16_t)rd16(0x4D8) + host_att_dy;
    return c * 32 + 32 > ox && c * 32 < ox + 320 && r * 16 + 16 > oy && r * 16 < oy + 192;
}
/* parte de la que se dibuja la casilla (sk: 0 = mascara del mapa del Atari, 1 = del mapa de Amiga); -1 sin mapa del mundo */
int bg_cell_src(int c, int r, int sk)
{
    if (bg_no_extra || c < 0 || c >= 128 || r < 0 || r >= 64) return -1;
    int w = bg_world(), p = bg_part();
    if (worldx_level()) return p;          /* WORLD X: cada parte es un mapa propio; siempre la cargada */
    const uint8_t *mk = bg_owner_mask(w, sk);
    if (!mk || !pc_ready(w)) return -1;
    int m = mk[r * 128 + c];
    /* Zonas que cada parte usa para un sitio distinto (no son dos mitades del mismo mundo): ahi manda siempre la parte cargada. Mundo 3: la esquina de arriba a la izquierda es el
     * principio del mundo en la parte A y la sala del guardian (y la de al lado) en la parte B; con la mascara salian el cielo y los balcones de la A alrededor de la sala y,
     * durante el combate (copia del nivel, sin la regla de la ventana original), en toda la pantalla. */
    if (w == 3 && c < 48 && r < 17) return p;
    if ((m != 0 && m != 1) || m == p) return p;
    if (pc[p].valid) { int id = bg_map_id_raw(c, r); if (id != pc[p].disk[r * 128 + c]) return p; }          /* casilla que el juego ha cambiado (puertas, muros, bloques): la de la parte cargada */
    if (!use_snap() && in_orig_window(c, r)) {                                    /* ventana original: manda la parte cargada si tiene ahi un tile de verdad */
        int id = bg_map_id_raw(c, r);
        if (id > 0 && id < bg_tiles_loaded() && id < 128 && !tile_blank(pc[p].t[id])) return p;
    }
    return m;
}
/* id del mapa de esa parte en la casilla (la copia guardada) */
int bg_part_map_id(int part, int c, int r) { return part >= 0 && part < 2 && pc[part].valid && c >= 0 && c < 128 && r >= 0 && r < 64 ? pc[part].map[r * 128 + c] : 0; }

/* guarda el nivel actual (se llama en cada paso del bucle de nivel, salvo si ya se esta usando la copia) */
void bg_tiles_snapshot(void)
{
    { static int bl = -1; static char prev[200]; if (bl < 0) bl = getenv("GODS_BGLOG") != NULL; if (bl) { extern uint64_t frame_count; char b[200]; snprintf(b, sizeof b, "parte %d ram %d $3E4 %d snap %d viejo %d copia w%d p%d valida %d guardian %d", bg_part(), skin_ram_part(), rd16(0x3E4), use_snap(), view_old, lsn.world, lsn.part, lsn.valid, rd16(0x3B8)); if (strcmp(b, prev)) { fprintf(stderr, "[f%llu] BG %s heroe %d,%d%c", (unsigned long long)frame_count, b, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), 10); strcpy(prev, b); } } }          /* prueba */
    if (use_snap()) {                                                                /* combate con el guardian: los tiles siguen siendo los de la copia, pero el mapa se sigue copiando de la RAM (la puerta de la sala del
                                                                                      * guardian del mundo 4 se cierra durante el combate: la accion 8 cambia la casilla en el mapa y sin esto no se veia), solo si es el mismo nivel */
        uint32_t mb = rd32(0xE30);
        if (!view_old && lsn.valid && (int)rd16(0x352) == lsn.world && mb && mb + 8192 <= RAMSZ) {
            int diff = 0; for (int i = 0; i < 8192 && diff <= 64; i++) diff += ram[mb + i] != lsn.map[i];
            if (diff && diff <= 64) memcpy(lsn.map, ram + mb, 8192);
        }
        return;
    }
    if (bg_ram_tiles_bad()) { pc_step(); return; }          /* partida cargada en el combate con el guardian: sin copia del nivel, pero el mapa del mundo (copias del disco de las dos partes) si */
    uint32_t base = rd32(0xF1A), end = rd32(0xF58), mb = rd32(0xE30);
    if (end <= base || end - base > 0x40000u || end > RAMSZ || !mb || mb + 8192 > RAMSZ) return;
    if (!lsn.tiles) lsn.tiles = (uint8_t *)malloc(0x40000);
    memcpy(lsn.tiles, ram + base, end - base); memcpy(lsn.map, ram + mb, 8192);
    lsn.base = base; lsn.len = end - base; lsn.world = rd16(0x352); lsn.part = bg_part();
    { int n = (int)((end - base) / 0x580); lsn.n = n < 32 || n > 255 ? 256 : n; }
    lsn.valid = 1;
    pc_step();
}
/* un tile de la tabla del juego -> indices 0..15 (32 x 16). Con el mapa del mundo (bg_no_extra = 0) el id es parte * 128 + id: la parte cargada sale de la RAM (o de la copia del nivel), la otra de su copia */
static void tile_from_game(uint32_t id, uint8_t *out)
{
    uint32_t base = (use_snap() ? lsn.base : rd32(0xF1A)) + id * TILE_STRIDE;
    if (use_snap() && base >= lsn.base && base + 0x100 <= lsn.base + lsn.len) {
        const uint8_t *q = lsn.tiles + (base - lsn.base);
        for (int y = 0; y < 16; y++)
            for (int g = 0; g < 2; g++) {
                const uint8_t *a = q + y * 16 + g * 8;
                unsigned w0 = (a[0] << 8) | a[1], w1 = (a[2] << 8) | a[3], w2 = (a[4] << 8) | a[5], w3 = (a[6] << 8) | a[7];
                for (int i = 0; i < 16; i++) { int b = 15 - i; out[y * 32 + g * 16 + i] = (uint8_t)(((w0 >> b) & 1) | (((w1 >> b) & 1) << 1) | (((w2 >> b) & 1) << 2) | (((w3 >> b) & 1) << 3)); }
            }
        return;
    }
    if (!use_snap() && bg_ram_tiles_bad()) { int p = rd16(0x3E4) ? 1 : 0; if (id < 128 && (int)id < dk_n[p]) { memcpy(out, dk_t[p][id], 512); return; } }
    decode_ram_tile(base, out);
}
void bg_tile_indices(uint32_t id, uint8_t *out)
{
    { const uint8_t *g = bg_cell_fix_gfx((int)id); if (g) { memcpy(out, g, 512); return; } }
    if (bg_no_extra || !pc_ready(bg_world())) { tile_from_game(id, out); return; }
    int p = (int)(id >> 7) & 1; uint32_t t = id & 127;
    if (p == bg_part()) tile_from_game(t, out);
    else memcpy(out, pc[p].t[t], 512);
}

/* id del tile del mapa en la columna c, fila r (fuera del mapa: 0) tal como lo tiene el juego */
int bg_map_id_raw(int c, int r)
{
    if (c < 0 || c >= 128 || r < 0 || r >= 64) return 0;                          /* los mapas son de 128 x 64 casillas (la camara llega a $EC0 y $340) */
    if (use_snap()) return lsn.map[r * 128 + c];
    return rd8(rd32(0xE30) + (uint32_t)r * 128u + (uint32_t)c);
}
/* Casillas con otro grafico (fallos del juego original marcados con F4): solo en el dibujo (area ampliada y pieles), no en el mapa del juego. Se dibujan con un id
 * virtual (CELL_VID0 + n, que no usa ninguna parte: la B llega a 128 + 120) mientras la parte que dibuja la casilla tenga ahi su id original (o el que dejo el arreglo
 * anterior en la RAM, 55831d5, en partidas guardadas con el) */
static const uint8_t CELL_GFX_IDX[5][512] = {          /* 0, 1: tiles 7 y 17 de Amiga B; 2..4: tiles 31, 32, 33 de Atari A (iguales a los de Amiga) */          /* tiles 7 y 17 de la hoja de Amiga de la parte B del mundo 2 (piedra con la mitad izquierda en sombra); mismos indices que los tiles del Atari, sin el color 1 */
    { 5,5,4,4,4,5,4,4,4,4,5,5,4,4,4,4,7,7,6,6,6,6,6,6,6,6,6,7,6,6,6,5,
      5,2,3,2,3,4,3,2,2,3,4,3,2,2,3,2,5,4,4,4,5,5,4,5,4,4,5,5,4,4,5,3,
      4,3,2,2,3,3,2,2,3,4,3,2,2,3,2,3,4,4,5,5,5,4,4,5,4,4,5,5,4,5,5,3,
      4,15,15,3,2,2,2,3,3,3,2,2,3,3,2,3,4,5,5,4,4,4,5,5,4,4,4,4,4,5,4,2,
      3,2,3,2,2,3,3,2,2,2,2,3,3,2,3,2,4,5,6,4,3,5,5,4,3,5,4,4,3,4,4,2,
      4,2,2,3,2,2,2,15,15,2,3,3,2,3,3,2,4,4,6,4,4,5,4,3,4,5,5,5,4,4,5,3,
      5,3,3,2,15,15,15,15,2,2,3,2,3,2,2,15,3,4,5,6,5,5,4,3,4,5,6,5,4,5,6,3,
      5,3,2,15,15,15,15,2,2,3,2,3,2,15,15,15,3,3,4,5,5,4,3,4,4,5,6,5,4,5,6,2,
      4,2,15,15,15,15,2,3,3,2,3,2,15,15,2,2,3,3,3,4,4,4,4,5,6,6,6,4,4,5,5,2,
      4,2,15,15,15,2,3,2,2,2,4,2,15,2,3,2,3,3,3,3,4,5,6,6,5,4,4,3,3,4,4,2,
      5,15,15,15,2,3,2,15,15,2,4,2,15,2,2,15,3,3,3,4,5,6,5,5,4,4,3,3,4,4,5,3,
      4,15,15,15,2,4,2,15,2,3,3,15,15,15,15,15,3,3,4,5,6,5,4,4,3,3,4,5,6,5,5,3,
      4,15,15,15,2,4,2,3,3,2,2,15,15,2,2,15,3,4,5,6,5,4,3,3,3,4,5,5,5,5,4,3,
      4,15,15,2,3,4,3,2,2,15,15,15,2,3,2,15,4,5,5,5,3,3,3,4,5,6,5,4,4,4,3,2,
      4,15,2,2,3,3,3,2,15,15,15,15,2,2,15,15,3,4,4,4,4,3,4,5,5,5,4,4,3,3,3,2,
      2,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,3,3,3,3,2,2,3,3,3,3,2,2,2,2,2,2 },
    { 4,4,4,5,4,4,5,4,4,4,4,5,4,4,4,4,6,6,6,7,6,6,5,7,7,6,6,6,6,6,6,6,
      3,2,3,4,3,2,4,3,2,2,3,4,3,2,2,15,4,4,5,6,5,5,2,6,5,4,5,5,4,5,4,4,
      2,2,4,3,2,3,4,3,2,3,4,3,2,15,15,2,4,5,6,6,5,5,2,6,4,4,5,4,4,5,4,5,
      2,3,3,2,3,4,3,2,2,3,3,2,15,15,2,3,5,6,6,5,4,4,2,7,5,5,4,4,5,2,5,4,
      3,3,2,3,4,3,2,2,3,4,3,2,15,2,3,4,6,5,5,4,4,3,2,6,4,4,3,3,4,6,4,4,
      2,2,3,4,3,2,2,3,4,3,3,2,15,2,3,3,4,4,4,3,3,3,2,6,3,5,3,4,5,4,4,5,
      2,3,4,3,2,2,3,3,3,2,15,15,2,3,3,2,3,3,3,3,3,4,2,6,4,4,3,3,3,4,5,4,
      3,4,3,2,15,15,2,2,2,15,15,15,2,2,2,15,3,3,3,4,4,5,2,6,4,5,4,3,3,3,4,4,
      4,3,2,15,15,2,15,15,15,15,15,2,2,3,3,2,3,3,4,4,5,5,2,7,5,5,4,3,3,4,5,5,
      2,2,2,15,2,3,3,2,15,15,15,2,3,3,2,15,3,4,5,6,5,5,2,7,4,4,4,4,4,5,5,5,
      2,3,2,15,15,2,2,15,15,15,2,3,3,2,15,15,4,5,6,5,5,4,2,6,4,5,6,5,5,4,3,4,
      3,3,2,2,15,15,15,15,2,2,3,3,2,15,15,2,5,6,5,5,4,4,2,6,5,5,4,2,3,3,4,5,
      2,4,3,3,2,15,15,2,3,3,3,2,2,15,2,3,5,5,4,4,4,5,2,6,4,4,3,5,3,4,5,4,
      2,3,2,15,15,15,15,2,3,3,2,15,15,15,2,3,5,4,4,5,5,4,2,6,3,3,3,4,5,5,4,3,
      2,3,15,15,15,15,2,3,4,3,2,15,15,2,3,3,4,4,5,5,4,4,2,6,3,3,3,4,5,4,3,3,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,2,2,2,2,2,2,5,2,2,3,3,3,2,2,2 },
    { 15,2,3,13,13,3,3,3,13,13,13,3,3,3,3,3,13,13,3,3,3,3,13,3,3,5,3,13,13,3,3,3,
      15,3,5,5,13,13,13,5,5,5,5,13,13,13,5,5,5,5,13,13,13,5,5,13,13,6,5,5,5,13,13,13,
      15,2,3,2,2,2,2,3,3,3,3,2,2,2,3,3,3,2,2,2,3,3,3,3,2,13,3,3,2,2,2,2,
      15,2,2,2,2,3,3,3,3,3,2,2,2,3,3,3,2,2,2,2,3,3,3,3,2,13,3,2,2,2,2,3,
      15,15,15,15,15,2,2,2,15,15,15,15,15,2,2,15,15,15,15,2,2,2,2,2,15,3,2,15,15,2,2,2,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,15,15,15,15,15,15,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,
      15,15,2,15,15,15,2,15,15,15,15,15,15,15,15,15,15,15,2,15,15,15,2,15,15,15,2,15,15,15,15,2,
      15,15,2,15,15,15,2,15,15,15,15,15,15,15,15,15,15,15,2,15,15,15,2,15,15,15,2,15,13,2,15,2,
      15,15,2,15,15,15,2,15,15,15,3,2,2,2,2,2,15,15,2,15,15,15,2,15,15,15,2,15,2,15,15,2,
      15,15,2,15,15,15,2,15,15,15,2,15,15,15,15,15,15,15,2,15,15,15,2,15,15,15,2,15,15,15,15,2,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,15,15,15,15,2,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,15,15,15,15,2 },
    { 2,13,3,13,13,3,3,3,13,13,13,3,3,3,3,3,5,5,13,13,13,13,5,13,13,6,13,5,5,13,13,13,
      3,5,5,5,13,13,13,5,5,5,5,13,13,13,5,5,6,6,5,5,5,6,6,5,5,7,6,6,6,5,5,5,
      15,13,3,2,2,2,2,3,3,3,3,2,2,2,3,3,13,3,3,3,13,13,13,13,3,5,13,13,3,3,3,3,
      2,13,2,2,2,3,3,3,3,3,2,2,2,3,3,3,3,3,3,3,13,13,13,13,3,5,13,3,3,3,3,13,
      15,2,15,15,15,2,2,2,15,15,15,15,15,2,2,15,2,2,2,3,3,3,3,3,2,13,3,2,2,3,3,3,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,2,2,2,2,2,15,3,15,15,15,2,2,2,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,2,15,15,2,2,15,15,2,15,15,15,15,2,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,15,15,15,2,15,15,15,2,15,15,15,15,2,
      15,15,2,15,15,15,2,15,15,15,15,15,15,15,15,15,15,2,3,2,15,2,3,2,15,2,3,2,2,2,2,8,
      15,15,2,15,15,15,2,15,15,15,15,15,15,15,15,15,2,2,3,2,15,2,3,2,15,2,3,2,5,13,2,8,
      15,15,2,15,15,15,2,15,15,15,3,2,2,2,2,2,2,2,3,2,15,2,3,2,15,2,3,2,13,8,15,8,
      15,15,2,15,15,15,2,15,15,15,2,15,15,15,15,15,15,2,3,2,15,2,3,2,15,2,3,2,2,15,15,8,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,2,15,15,2,2,15,15,2,3,2,2,2,2,8,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,2,2,2,2,2,2,2,2,2,2,3,2,2,2,2,8 },
    { 3,5,13,5,5,13,13,13,5,5,5,13,13,13,13,13,5,5,13,13,13,13,5,13,13,6,13,5,5,13,13,13,
      13,7,6,6,5,5,5,6,6,6,6,5,5,5,6,6,6,6,5,5,5,6,6,5,5,7,6,6,6,5,5,5,
      2,5,13,3,3,3,3,13,13,13,13,3,3,3,13,13,13,3,3,3,13,13,13,13,3,5,13,13,3,3,3,3,
      3,5,3,3,3,13,13,13,13,13,3,3,3,13,13,13,3,3,3,3,13,13,13,13,3,5,13,3,3,3,3,13,
      2,3,2,2,2,3,3,3,2,2,2,2,2,3,3,2,2,2,2,3,3,3,3,3,2,13,3,2,2,3,3,3,
      15,2,15,15,2,2,15,15,15,15,15,15,15,2,15,15,15,15,2,2,2,2,2,2,15,3,15,15,15,2,2,2,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,
      15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,
      15,15,2,2,15,15,2,2,15,15,2,2,2,2,2,2,15,15,2,2,15,15,2,2,15,15,2,15,15,15,15,2,
      15,15,2,15,15,15,2,15,15,15,2,15,15,15,15,15,15,15,2,15,15,15,2,15,15,15,2,15,15,15,15,2,
      15,2,3,2,15,2,3,2,15,2,2,15,15,15,15,15,15,2,3,2,15,2,3,2,15,2,3,2,2,2,2,8,
      15,2,3,2,15,2,3,2,15,2,2,2,2,2,2,2,2,2,3,2,15,2,3,2,15,2,3,2,5,13,2,8,
      15,2,3,2,15,2,3,2,15,2,13,3,3,3,3,3,2,2,3,2,15,2,3,2,15,2,3,2,13,8,15,8,
      15,2,3,2,15,2,3,2,15,2,3,2,2,2,2,2,15,2,3,2,15,2,3,2,15,2,3,2,2,15,15,8,
      15,2,2,15,15,2,2,15,15,2,2,15,15,15,15,15,15,2,2,15,15,2,2,15,15,2,3,2,2,2,2,8,
      15,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,3,2,2,2,2,8 }
};
#define CELL_VID0 250
static const struct { uint8_t world, part, col, row, id, id_old, gfx; } CELL_FIX[] = {
    { 2, 0, 70, 36, 7, 8, 0 }, { 2, 0, 70, 37, 17, 18, 1 }, { 2, 0, 70, 38, 7, 8, 0 },
    { 2, 1, 64, 15, 31, 31, 2 }, { 2, 1, 65, 15, 32, 32, 3 }, { 2, 1, 66, 15, 33, 33, 4 }, { 2, 1, 67, 15, 33, 33, 4 }, { 2, 1, 68, 15, 33, 33, 4 }, { 2, 1, 69, 15, 33, 33, 4 },          /* mundo 2 parte B (2-3), banda bajo el friso del caballo: sus ids 31-33 son los de la parte A (en los tiles del Atari B son otro dibujo; los de Amiga ya estaban bien) */          /* mundo 2: en la parte A sale un trozo de altar (sus tiles 7 y 17); van los de la parte B (piedra con media sombra, como en la referencia) */
};
int bg_cell_fix(int c, int r)                                          /* id virtual de la casilla (0 = sin cambio) */
{
    static int off = -1; if (off < 0) off = getenv("GODS_NOCELLFIX") != NULL;
    if (off || bg_no_extra || worldx_level()) return 0;
    int w = bg_world();
    for (size_t k = 0; k < sizeof CELL_FIX / sizeof *CELL_FIX; k++) {
        if (CELL_FIX[k].world != w || CELL_FIX[k].col != c || CELL_FIX[k].row != r) continue;
        int s = bg_cell_src(c, r, 0), p = bg_part(); if (s < 0) s = p;
        if (s != CELL_FIX[k].part) return 0;
        int id = s == p ? bg_map_id_raw(c, r) : pc[s].map[r * 128 + c];
        return id == CELL_FIX[k].id || id == CELL_FIX[k].id_old ? CELL_VID0 + CELL_FIX[k].gfx : 0;
    }
    return 0;
}
const uint8_t *bg_cell_fix_gfx(int vid) { return vid >= CELL_VID0 && vid < CELL_VID0 + 5 ? CELL_GFX_IDX[vid - CELL_VID0] : NULL; }
/* Casillas copiadas a mano en el modo de marcar tiles (F4, teclas C y V): la casilla (columna, fila) de un mundo se dibuja con lo que se dibuja en otra del mismo mundo (para rellenar
 * huecos negros). Solo en el dibujo (area ampliada y pieles), como CELL_FIX; se guardan en copied_tiles.txt ("world column row source_column source_row"). */
#define CP_MAX 2048
static struct { uint8_t world, col, row, scol, srow; } cps[CP_MAX]; static int ncps, cps_loaded; static char cps_path[900], cps_out[900];
static void cp_load(void)
{
    if (cps_loaded) return;
    cps_loaded = 1; ncps = 0;
    FILE *f = cps_path[0] ? fopen(cps_path, "r") : NULL; if (!f) return;
    char ln[200]; int w, c, r, sc, sr;
    while (fgets(ln, sizeof ln, f) && ncps < CP_MAX) if (ln[0] != '#' && sscanf(ln, "%d %d %d %d %d", &w, &c, &r, &sc, &sr) == 5 && w >= 1 && w <= 4 && c >= 0 && c < 128 && r >= 0 && r < 64 && sc >= 0 && sc < 128 && sr >= 0 && sr < 64) {
        int k = 0; while (k < ncps && !(cps[k].world == w && cps[k].col == c && cps[k].row == r)) k++;
        cps[k].world = (uint8_t)w; cps[k].col = (uint8_t)c; cps[k].row = (uint8_t)r; cps[k].scol = (uint8_t)sc; cps[k].srow = (uint8_t)sr; if (k == ncps) ncps++;
    }
    fclose(f);
}
static void cp_save(void)
{
    FILE *f = cps_out[0] ? fopen(cps_out, "w") : NULL; if (!f) return;
    fprintf(f, "# cells copied in tile marking mode (F4: C copy, V paste, Del remove): world column row source_column source_row%c", 10);
    for (int k = 0; k < ncps; k++) fprintf(f, "%d %d %d %d %d%c", cps[k].world, cps[k].col, cps[k].row, cps[k].scol, cps[k].srow, 10);
    fclose(f);
}
void bg_copy_file(const char *load, const char *save) { snprintf(cps_path, sizeof cps_path, "%s", load); snprintf(cps_out, sizeof cps_out, "%s", save); cps_loaded = 0; }
int bg_copy_src(int c, int r, int *sc, int *sr)
{
    static int off = -1; if (off < 0) off = getenv("GODS_NOTILECOPY") != NULL;
    if (off || bg_no_extra || worldx_level()) return 0;
    cp_load(); if (!ncps) return 0;
    int w = bg_world();
    for (int k = 0; k < ncps; k++) if (cps[k].world == w && cps[k].col == c && cps[k].row == r) { *sc = cps[k].scol; *sr = cps[k].srow; return 1; }
    return 0;
}
int bg_copy_set(int c, int r, int sc, int sr)          /* sc < 0: quita la copia de la casilla; devuelve el numero de casillas copiadas del mundo */
{
    cp_load();
    int w = bg_world(), k = 0; if (w < 1 || w > 4) return 0;
    while (k < ncps && !(cps[k].world == w && cps[k].col == c && cps[k].row == r)) k++;
    if (sc < 0) { if (k < ncps) cps[k] = cps[--ncps]; }
    else if (k < CP_MAX && !(c == sc && r == sr)) { cps[k].world = (uint8_t)w; cps[k].col = (uint8_t)c; cps[k].row = (uint8_t)r; cps[k].scol = (uint8_t)sc; cps[k].srow = (uint8_t)sr; if (k == ncps) ncps++; }
    cp_save();
    int n = 0; for (int i = 0; i < ncps; i++) n += cps[i].world == w; return n;
}
/* id para el dibujo: sin mapa del mundo, el del juego; con el, parte * 128 + id de esa parte (0 = vacia; los ids sin grafico cargado tambien) */
static int bg_map_id0(int c, int r);
int bg_map_id(int c, int r) { int sc, sr; if (bg_copy_src(c, r, &sc, &sr)) return bg_map_id0(sc, sr); return bg_map_id0(c, r); }
static int bg_map_id0(int c, int r)
{
    int id = bg_map_id_raw(c, r);
    if (bg_no_extra) return id;
    { int v = bg_cell_fix(c, r); if (v) return v; }
    int s = bg_cell_src(c, r, 0), p = bg_part();
    if (s < 0) return id < bg_tiles_loaded() ? id : 0;
    if (s == p) return id > 0 && id < bg_tiles_loaded() && id < 128 ? p * 128 + id : 0;
    int q = pc[s].map[r * 128 + c];
    return q > 0 && q < pc[s].n && q < 128 ? s * 128 + q : 0;
}

/* ventana de 320 x 192 de indices con la camara (cx, cy) */
void bg_render(uint8_t *out, int cx, int cy)
{
    static uint8_t tile[32 * 16];
    memset(out, 0, 320 * 192);
    int c0 = cx >> 5, r0 = cy >> 4, sx = -(cx & 31), sy = -(cy & 15);
    for (int r = 0; r < 13; r++)
        for (int c = 0; c < 11; c++) {
            int id = bg_map_id(c0 + c, r0 + r);
            if (!id) continue;
            bg_tile_indices((uint32_t)id, tile);
            for (int y = 0; y < 16; y++) {
                int yy = sy + r * 16 + y;
                if (yy < 0 || yy >= 192) continue;
                for (int x = 0; x < 32; x++) {
                    int xx = sx + c * 32 + x;
                    if (xx >= 0 && xx < 320) out[yy * 320 + xx] = tile[y * 32 + x];
                }
            }
        }
}
