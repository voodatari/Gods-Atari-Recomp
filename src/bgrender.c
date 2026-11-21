/* bgrender.c - fondo del nivel dibujado por el anfitrion a partir del mapa y la tabla de tiles de la RAM del juego (mapa en $E30: 128 columnas de 1 byte por fila de 16 px; tiles de
 * 32x16 en $F1A, 0x580 bytes por id, los primeros 256 sin desplazar, 4 planos entrelazados como la pantalla del ST), igual que la rutina del juego ($18036). Base de las pieles de tiles
 * (otro grafico para cada id) y del fondo en color real. */
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "cpu.h"
#include "bgrender.h"

#define TILE_STRIDE 0x580u
extern const char *app_dir(void);
int bg_no_extra;                                                 /* 1: dibujar como el juego (solo la RAM: mapa y tiles de la parte cargada), sin el mapa del mundo */

/* Copia del nivel (mapa y tabla de tiles) del ultimo paso de juego. Cuando el bucle de nivel se para (pantalla de puntuacion, cambio de parte o de mundo) el juego carga en la RAM el nivel siguiente
 * mientras en pantalla sigue el anterior: si se dibujara el mapa viejo con la tabla de tiles nueva saldrian tiles de otro nivel (fondos rosas, basura). Mientras dure eso (bg_view_set(1)), y mientras
 * el guardian usa la zona de tiles de borrador, el mapa, los tiles, el mundo y la parte salen de esta copia. */
typedef struct { uint8_t *tiles; uint32_t base, len; uint8_t map[8192]; int world, part, n, valid; } LevelSnap;
static LevelSnap lsn; static int view_old;
static int tiles_hold(void) { return rd16(0x3B8) != 0 && rd16(0x3D8) == 0; }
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
 * es la del disco o la de la ultima vez que se jugo en ella (puertas y bloques como se dejaron). data/duenos.bin (experimento/duenos.py) dice, por mundo y casilla, que parte la dibuja bien:
 * 0 = A, 1 = B, 0xFF = las dos igual, 0xFE = sin pruebas (la parte cargada). Las casillas de la ventana original (320 x 192 alrededor de la camara oculta) con un tile valido de la parte
 * cargada salen siempre de ella: lo que se ve donde se juega coincide con por donde se puede pasar.
 * El id que devuelve bg_map_id para el dibujo es parte * 128 + id (0 = vacia): asi una escena grabada sigue siendo valida aunque despues se cambie de parte. */
typedef struct { int world, valid, n; uint8_t map[8192], disk[8192]; uint8_t t[128][512]; } PartCopy;
static PartCopy pc[2];
static uint8_t own_m[4][2][8192]; static int own_ok = -1;
int skin_atari_part(int world, int part, uint8_t *map, uint8_t (*tiles)[512], int *n);
static void own_load(void)
{
    own_ok = 0; char p[800]; snprintf(p, sizeof p, "%s/data/duenos.bin", app_dir());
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
static void pc_step(void)
{
    int w = rd16(0x352), p = lsn.part;
    if (w < 1 || w > 4 || p < 0 || p > 1) return;
    for (int q = 0; q < 2; q++)
        if (pc[q].world != w) { pc[q].valid = skin_atari_part(w, q, pc[q].map, pc[q].t, &pc[q].n); pc[q].world = w; if (pc[q].valid) memcpy(pc[q].disk, pc[q].map, 8192); }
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
    const uint8_t *mk = bg_owner_mask(w, sk);
    if (!mk || !pc_ready(w)) return -1;
    int m = mk[r * 128 + c];
    if ((m != 0 && m != 1) || m == p) return p;
    if (!use_snap() && in_orig_window(c, r)) {                                    /* ventana original: manda la parte cargada si tiene ahi un tile de verdad */
        int id = bg_map_id_raw(c, r);
        if (id > 0 && id < bg_tiles_loaded() && id < 128 && !tile_blank(pc[p].t[id])) return p;
    }
    return m;
}
/* id del mapa de esa parte en la casilla (la copia guardada) */
int bg_part_map_id(int part, int c, int r) { return part >= 0 && part < 2 && pc[part].valid && c >= 0 && c < 128 && r >= 0 && r < 64 ? pc[part].map[r * 128 + c] : 0; }

/* guarda el nivel actual (se llama en cada paso del bucle de nivel, salvo si ya se esta usando la copia) */
/* Arreglos del mapa del juego (casillas marcadas por el usuario con F4): mundo, parte, columna, fila, id original, id nuevo. Se aplican en la RAM solo
 * mientras la casilla tenga su id original (si el juego la cambia en marcha, se respeta); asi valen para el juego a 1x, el area ampliada y las dos pieles */
static const struct { uint8_t world, part, col, row, from, to; } MAP_FIX[] = {
    { 2, 0, 70, 36, 7, 8 }, { 2, 0, 70, 37, 17, 18 }, { 2, 0, 70, 38, 7, 8 },          /* mundo 2: bloque raro; los tres de su derecha (columna 71) */
};
static void map_fixes(uint32_t mb)
{
    int w = rd16(0x352), p = bg_part();
    for (size_t k = 0; k < sizeof MAP_FIX / sizeof *MAP_FIX; k++) {
        if (MAP_FIX[k].world != w || MAP_FIX[k].part != p) continue;
        uint32_t a = mb + (uint32_t)MAP_FIX[k].row * 128u + MAP_FIX[k].col;
        if (ram[a] == MAP_FIX[k].from) ram[a] = MAP_FIX[k].to;
    }
}
void bg_tiles_snapshot(void)
{
    if (use_snap()) return;
    uint32_t base = rd32(0xF1A), end = rd32(0xF58), mb = rd32(0xE30);
    if (mb && mb + 8192 <= RAMSZ && !getenv("GODS_NOMAPFIX")) map_fixes(mb);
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
    decode_ram_tile(base, out);
}
void bg_tile_indices(uint32_t id, uint8_t *out)
{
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
/* id para el dibujo: sin mapa del mundo, el del juego; con el, parte * 128 + id de esa parte (0 = vacia; los ids sin grafico cargado tambien) */
int bg_map_id(int c, int r)
{
    int id = bg_map_id_raw(c, r);
    if (bg_no_extra) return id;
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
