/* skin.c - pieles de tiles del fondo. Una piel es una carpeta data/skins/<nombre>/ con skin.txt (name=...) y, por mundo N (1..4) y parte x (a/b):
 *   wNx.png  hoja de tiles: 10 columnas x 12 filas de celdas de 32x16 (id de tile = celda + 1, como las cbitsNx.pi1 del juego). PNG con paleta (indices 0..15: siguen la paleta del juego,
 *            fundidos incluidos) o de 24 bits (color real, plano RGB del presentador); si mide un multiplo de 320x192 se reduce a 32x16 por tile
 *   mNx.bin  mapa de visualizacion (opcional): los bytes de la rejilla de 128 columnas del mapa del juego (clevNx.map sin su cabecera, de 2 * (w0 + 2) bytes); sin el se dibuja el mapa del Atari
 * "Atari" es el propio juego (siempre la primera). La de Amiga se extrae al primer inicio de los discos (skin_extract_amiga: hojas cbitsNx.pi1 y mapas clevNx.map de Disk.2 con la paleta
 * del nivel). Tiles y mapa se eligen por separado (skin_mode, skin_map); la logica del juego usa siempre el mapa del Atari. Una casilla se muestra con el id del mapa de la piel mientras la
 * de la RAM sea la del mapa del Atari del disco (sin tocar); si el juego la cambio (bloque roto, interruptor) se muestra el tile con el id de la RAM. Los tiles que el juego anima (su
 * grafico en RAM cambia con el tiempo) y los ids sin imagen se dejan como los dibuja el juego. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "port.h"
#include "cpu.h"
#include "tos.h"
#include "depack.h"
#include "host.h"
#include "skin.h"
#include "worldx.h"

int skin_mode, skin_map, skin_rgb_test;
static char g_status[200];
const uint8_t *amiga_disk(int n, size_t *len);

static unsigned be16(const uint8_t *p) { return (p[0] << 8) | p[1]; }

/* ---------------------------------------------------------------------------- discos */
/* fichero del directorio de un disco (sector 22: 'gods'): (lba, sectores); en Atari la lista de pares lleva un par mas delante */
static int dir_find(const uint8_t *d, size_t dl, const char *name, unsigned *lba, unsigned *cnt)
{
    if (dl < 26 * 512 || memcmp(d + 22 * 512, "gods", 4)) return 0;
    const uint8_t *dr = d + 22 * 512;
    unsigned off = be16(dr + 16), q = off; int n = 0, found = -1;
    while (q < 2048 && dr[q]) { unsigned l = dr[q]; if (l > 1 && strlen(name) == l - 1 && !memcmp(dr + q + 1, name, l - 1)) found = n; n++; q += l + 1; }
    if (found < 0) return 0;
    unsigned pairs = off - 4 - 4 * (unsigned)n;
    if (be16(dr + pairs) != 1) pairs += 4;
    *lba = be16(dr + pairs + 4 * (unsigned)found); *cnt = be16(dr + pairs + 4 * (unsigned)found + 2);
    return 1;
}

static size_t load_file(const uint8_t *d, size_t dl, const char *name, uint8_t *out, size_t max)
{
    unsigned lba, cnt;
    if (!dir_find(d, dl, name, &lba, &cnt) || (size_t)(lba + cnt) * 512 > dl) return 0;
    return gods_depack(d + (size_t)lba * 512, (size_t)cnt * 512, out, max);
}

size_t skin_st_file(const char *name, uint8_t *out, size_t max)          /* fichero del disco de ST por nombre (GO2 y luego GO1), desempaquetado; 0 si no esta */
{
    for (int n = 1; n >= 0; n--) { uint32_t s = 0; const uint8_t *d = tos_disk(n, &s); size_t r = d ? load_file(d, s, name, out, max) : 0; if (r) return r; }
    return 0;
}

static void decode_cell(const uint8_t *pi1, int id, uint8_t *out)
{
    int row = (id - 1) / 10, col = (id - 1) % 10;
    for (int y = 0; y < 16; y++)
        for (int g = 0; g < 2; g++) {
            const uint8_t *p = pi1 + 34 + (size_t)(row * 16 + y) * 160 + (size_t)col * 16 + (size_t)g * 8;
            unsigned w0 = be16(p), w1 = be16(p + 2), w2 = be16(p + 4), w3 = be16(p + 6);
            for (int i = 0; i < 16; i++) { int b = 15 - i; out[y * 32 + g * 16 + i] = (uint8_t)(((w0 >> b) & 1) | (((w1 >> b) & 1) << 1) | (((w2 >> b) & 1) << 2) | (((w3 >> b) & 1) << 3)); }
        }
}

/* ---------------------------------------------------------------------------- piezas cargadas */
#define NTILE 256                                                                                              /* ids 1..255: los 120 de la hoja y, en Amiga, los de cxtraNx.pi1 (121..) */
typedef struct { uint8_t kind[NTILE]; uint8_t idx[NTILE][32 * 16]; uint32_t rgb[NTILE][32 * 16]; } TileSet;      /* kind: 0 sin imagen, 1 indices, 2 color real */
#define MAPMAX 24000
static TileSet ts_atari, ts_skin;
static uint8_t map_atari[MAPMAX], map_skin[MAPMAX];
static size_t map_atari_n, map_skin_n;
static int map_skin_ok;
static int ld_world = -1, ld_part = -1, ld_tiles = -1, ld_map = -1, ld_ok;     /* lo cargado: mundo, parte, piel de tiles, piel de mapa */
static uint32_t ram_hash[256]; static uint8_t animated[256], anim_changes[256];                   /* tiles cuyo grafico en RAM cambia: los anima el juego */

/* ---------------------------------------------------------------------------- registro de pieles */
#define MAXSK 16
static struct { char name[40], dir[600]; } sk[MAXSK];
static int nsk;
int skin_count(void) { skin_scan(); return nsk; }
const char *skin_name(int i) { return i >= 0 && i < nsk ? sk[i].name : ""; }
int skin_find(const char *name) { skin_scan(); for (int i = 0; i < nsk; i++) if (!_stricmp(sk[i].name, name)) return i; return 0; }
const char *skin_status(void) { return g_status; }

static void skins_dir(char *out, size_t n) { snprintf(out, n, "%s/data/skins", user_dir()); }          /* se extraen de los discos del usuario: en su carpeta */
/* una carpeta de data/skins: es una piel si tiene skin.txt */
static int skin_entry(const char *name, void *ctx)
{
    const char *base = (const char *)ctx;
    if (nsk >= MAXSK || name[0] == '.') return 1;
    for (int i = 1; i < nsk; i++) { const char *s = strrchr(sk[i].dir, '/'); if (s && !_stricmp(s + 1, name)) return 1; }
    char txt[800]; snprintf(txt, sizeof txt, "%s/%s/skin.txt", base, name);
    FILE *f = fopen(txt, "rb"); if (!f) return 1;
    char line[200], nm[40]; snprintf(nm, sizeof nm, "%.39s", name);
    while (fgets(line, sizeof line, f)) if (!strncmp(line, "name=", 5)) { size_t l = strcspn(line + 5, "\r\n"); if (l > 0 && l < sizeof nm) { memcpy(nm, line + 5, l); nm[l] = 0; } }
    fclose(f);
    snprintf(sk[nsk].name, sizeof sk[nsk].name, "%s", nm); snprintf(sk[nsk].dir, sizeof sk[nsk].dir, "%s/%s", base, name); nsk++;
    return 1;
}

void skin_scan(void)
{
    static int done;
    uint32_t s32 = 0;
    if (done) return;
    if (!tos_disk(1, &s32)) { if (!nsk) { snprintf(sk[0].name, sizeof sk[0].name, "Atari"); sk[0].dir[0] = 0; nsk = 1; } return; }      /* los discos aun no estan cargados */
    done = 1;
    snprintf(sk[0].name, sizeof sk[0].name, "Atari"); sk[0].dir[0] = 0; nsk = 1;
    if (!skin_amiga_present()) skin_extract_amiga();
    static char base[700], base2[700]; skins_dir(base, sizeof base);
    port_list_dirs(base, skin_entry, base);
    if (strcmp(user_dir(), app_dir())) { snprintf(base2, sizeof base2, "%s/data/skins", app_dir()); port_list_dirs(base2, skin_entry, base2); }
}

/* Cabecera de un clevNx.map desempaquetado: 2 * (w0 + 2) bytes con w0 = primera palabra (44 en los mundos 1 y 3, 46 en el 2, 10 en el 4 de Atari y 50 en el de Amiga); despues vienen las dos
 * capas de 128 x 64 casillas (ids de tile y tipos de colision, la segunda identica en Atari y Amiga) */
static size_t map_header(const uint8_t *d, size_t n)
{
    if (n < 4) return 0;
    size_t h = 2 * ((size_t)be16(d) + 2);
    return h + 8192 <= n ? h : 0;
}

/* Mapa (8192 ids) y tiles (indices 32 x 16, ids 1..127) de una parte del disco del Atari; *n = ultimo tile con dibujo + 1 (lo que carga el juego). 1 si lo consigue. */
int skin_atari_part(int world, int part, uint8_t *map, uint8_t (*tiles)[512], int *n)
{
    uint32_t s32 = 0; const uint8_t *sd = tos_disk(1, &s32);
    if (!sd || world < 1 || world > 4) return 0;
    static uint8_t pi1[40000], tmp[MAPMAX]; char nm[40];
    snprintf(nm, sizeof nm, "cbits%d%c.pi1", world, part ? 'b' : 'a');
    if (load_file(sd, s32, nm, pi1, sizeof pi1) < 32034) return 0;
    snprintf(nm, sizeof nm, "clev%d%c.map", world, part ? 'b' : 'a');
    size_t ln = load_file(sd, s32, nm, tmp, sizeof tmp), hd = map_header(tmp, ln);
    if (!hd) return 0;
    memcpy(map, tmp + hd, 8192);
    memset(tiles, 0, 128 * 512); *n = 1;
    for (int id = 1; id <= 120; id++) { decode_cell(pi1, id, tiles[id]); for (int k = 0; k < 512; k++) if (tiles[id][k]) { *n = id + 1; break; } }
    return 1;
}

/* ---------------------------------------------------------------------------- extraccion de Amiga */
static void ste_rgb(unsigned w, uint8_t *o)
{
    for (int c = 0; c < 3; c++) { unsigned v = (w >> (8 - 4 * c)) & 15; v = ((v & 7) << 1) | (v >> 3); o[c] = (uint8_t)(v * 17); }
}

int skin_amiga_present(void)
{
    char p[800]; snprintf(p, sizeof p, "%s/data/skins/amiga/skin.txt", user_dir());
    FILE *f = fopen(p, "rb"); if (!f) return 0;
    char line[200]; int ok = 0; while (fgets(line, sizeof line, f)) if (!strncmp(line, "version=3", 9)) ok = 1;      /* la v1 cortaba los mapas con una cabecera fija de 44 bytes: se vuelve a extraer */
    fclose(f); return ok;
}

/* Extrae de las imagenes de disco (Disk.2 de Amiga; GO2 del Atari para la paleta del nivel) la piel "Amiga". Devuelve 1 si lo consigue. */
int skin_extract_amiga(void)
{
    size_t al = 0; uint32_t sl = 0;
    const uint8_t *ad = amiga_disk(2, &al), *sd = tos_disk(1, &sl);
    if (!ad || !sd) return 0;
    char dir[800]; snprintf(dir, sizeof dir, "%s/data", user_dir()); port_mkdir(dir);
    snprintf(dir, sizeof dir, "%s/data/skins", user_dir()); port_mkdir(dir);
    snprintf(dir, sizeof dir, "%s/data/skins/amiga", user_dir()); port_mkdir(dir);
    static uint8_t pi1[40000], pi2[40000], tmp[MAPMAX], img[320 * 400];
    int sheets = 0;
    for (int w = 1; w <= 4; w++)
        for (int p = 0; p < 2; p++) {
            char nm[40], path[900]; uint8_t plte[768]; memset(plte, 0, sizeof plte);
            snprintf(nm, sizeof nm, "clevel%d%c.pi1", w, p ? 'b' : 'a');                               /* paleta del nivel (la misma en Atari y Amiga) */
            if (load_file(sd, sl, nm, pi1, sizeof pi1) >= 34) for (int c = 0; c < 16; c++) ste_rgb(be16(pi1 + 2 + 2 * c), plte + 3 * c);
            snprintf(nm, sizeof nm, "cbits%d%c.pi1", w, p ? 'b' : 'a');
            if (load_file(ad, al, nm, pi1, sizeof pi1) < 32034) continue;
            memset(img, 0, sizeof img);
            for (int id = 1; id <= 120; id++) {
                uint8_t t[32 * 16]; decode_cell(pi1, id, t);
                int row = (id - 1) / 10, col = (id - 1) % 10;
                for (int y = 0; y < 16; y++) memcpy(img + (size_t)(row * 16 + y) * 320 + (size_t)col * 32, t + y * 32, 32);
            }
            /* el codigo de Amiga ($17A6E) tiene tiles de mas por nivel: 110, 126, 133, 118, 124, 110, 118, 123 (mundo 1a, 1b, 2a...); los que pasan de 120 salen de cxtraNx.pi1 (la celda k es el tile 121 + k) */
            static const int NT[8] = { 110, 126, 133, 118, 124, 110, 118, 123 };
            int extra = NT[(w - 1) * 2 + p] - 120, hh = 192;
            snprintf(nm, sizeof nm, "cxtra%d%c.pi1", w, p ? 'b' : 'a');
            if (extra > 0 && load_file(ad, al, nm, pi2, sizeof pi2) >= 32034) {
                for (int k = 0; k < extra && k < 120; k++) {
                    uint8_t t[32 * 16]; decode_cell(pi2, k + 1, t);
                    int row = (120 + k) / 10, col = (120 + k) % 10;
                    for (int y = 0; y < 16; y++) memcpy(img + (size_t)(row * 16 + y) * 320 + (size_t)col * 32, t + y * 32, 32);
                }
                hh = 16 * ((120 + extra + 9) / 10);
            }
            snprintf(path, sizeof path, "%s/w%d%c.png", dir, w, p ? 'b' : 'a');
            if (png_write_indexed(path, img, 320, hh, plte)) sheets++;
            snprintf(nm, sizeof nm, "clev%d%c.map", w, p ? 'b' : 'a');
            size_t n = load_file(ad, al, nm, tmp, sizeof tmp);
            size_t hd = map_header(tmp, n);
            if (hd) { snprintf(path, sizeof path, "%s/m%d%c.bin", dir, w, p ? 'b' : 'a'); FILE *f = fopen(path, "wb"); if (f) { fwrite(tmp + hd, 1, n - hd, f); fclose(f); } }
        }
    if (!sheets) return 0;
    char path[900]; snprintf(path, sizeof path, "%s/skin.txt", dir);
    FILE *f = fopen(path, "wb");
    if (f) { fputs("name=Amiga\r\nversion=3\r\nsource=Amiga disk image (originals/Amiga/Disk.2)\r\n", f); fclose(f); }
    return 1;
}

/* ---------------------------------------------------------------------------- carga */
/* hoja PNG de una piel -> TileSet (reduce si es de mayor resolucion) */
static int load_png_sheet(const char *path, TileSet *ts)
{
    int w = 0, h = 0, rgba = 0;
    uint8_t *px = png_read_indexed(path, &w, &h);
    if (!px) { px = png_read_rgba(path, &w, &h); rgba = 1; }
    if (!px) return 0;
    int k = w / 320; if (k < 1 || w != 320 * k || h < 192 * k) { free(px); return 0; }
    int maxid = (h / (16 * k)) * 10; if (maxid > NTILE - 1) maxid = NTILE - 1;          /* la hoja puede ser mas alta que 192: los tiles 121.. van debajo (Amiga) */
    for (int id = 1; id <= maxid; id++) {
        int row = (id - 1) / 10, col = (id - 1) % 10, used = 0;
        for (int y = 0; y < 16; y++)
            for (int x = 0; x < 32; x++) {
                size_t sx = (size_t)col * 32 * k, sy = (size_t)row * 16 * k;
                if (!rgba) {
                    uint8_t v = px[(sy + (size_t)y * k + (size_t)k / 2) * (size_t)w + sx + (size_t)x * k + (size_t)k / 2] & 15;
                    ts->idx[id][y * 32 + x] = v; used |= v;
                } else {
                    unsigned r = 0, g = 0, b = 0;
                    for (int dy = 0; dy < k; dy++) for (int dx = 0; dx < k; dx++) { const uint8_t *q = px + ((sy + (size_t)y * k + dy) * (size_t)w + sx + (size_t)x * k + dx) * 4; r += q[0]; g += q[1]; b += q[2]; }
                    r /= (unsigned)(k * k); g /= (unsigned)(k * k); b /= (unsigned)(k * k);
                    ts->rgb[id][y * 32 + x] = 0xFF000000u | (r << 16) | (g << 8) | b; used |= (int)(r | g | b);
                }
            }
        ts->kind[id] = used ? (rgba ? 2 : 1) : 0;
    }
    free(px);
    return 1;
}

static int load_atari_sheets(const uint8_t *sd, size_t sl, int world, int part)
{
    static uint8_t pi1[40000]; char nm[32];
    snprintf(nm, sizeof nm, "cbits%d%c.pi1", world, part ? 'b' : 'a');
    if (load_file(sd, sl, nm, pi1, sizeof pi1) < 32034) { snprintf(g_status, sizeof g_status, "Atari: %s not found", nm); return 0; }
    memset(&ts_atari, 0, sizeof ts_atari);
    for (int id = 1; id <= 120; id++) {
        decode_cell(pi1, id, ts_atari.idx[id]);
        for (int k = 0; k < 512; k++) if (ts_atari.idx[id][k]) { ts_atari.kind[id] = 1; break; }
    }
    return 1;
}

static int load_map_file(const uint8_t *d, size_t dl, int world, int part, uint8_t *out, size_t *n_out)
{
    static uint8_t tmp[MAPMAX]; char nm[32];
    snprintf(nm, sizeof nm, "clev%d%c.map", world, part ? 'b' : 'a');
    size_t n = load_file(d, dl, nm, tmp, sizeof tmp);
    size_t hd = map_header(tmp, n);
    if (!hd) { snprintf(g_status, sizeof g_status, "Atari: %s not found", nm); return 0; }
    *n_out = n - hd; memcpy(out, tmp + hd, *n_out);
    return 1;
}

/* parte que esta de verdad en la RAM: la tabla de tiles del juego se compara con las hojas a y b del Atari ($3E4 puede marcar la parte b sin haberla cargado) */
/* Correspondencia entre la numeracion de tiles del Atari y la de una piel: para cada id del Atari, el id de la piel que mas veces ocupa su casilla en los dos mapas (a2s) y a la inversa (s2a);
 * sin el mapa de la piel (o sin votos) queda la identidad. Sirve para las casillas que el juego cambia en marcha (puertas, bloques rotos...) y para mezclar tiles de una piel con el mapa de otra. */
static uint8_t a2t[256], m2a[256], a2d[256];          /* a2d: solo para casillas que el juego cambia en marcha: tile de la piel igual por el dibujo cuando el votado no se parece (0 = a2t) */
static int a_votes[256];                                                                         /* casillas del mapa del Atari que llevan cada id (0 = el mapa no lo usa) */
static void build_xlat(int skin, int world, int part, uint8_t *a2s, uint8_t *s2a)
{
    for (int i = 0; i < 256; i++) a2s[i] = s2a[i] = (uint8_t)i;
    if (skin <= 0) return;
    static uint8_t m[MAPMAX]; char path[900];
    snprintf(path, sizeof path, "%s/m%d%c.bin", sk[skin].dir, world, part ? 'b' : 'a');
    FILE *f = fopen(path, "rb"); if (!f) return;
    size_t n = fread(m, 1, MAPMAX, f); fclose(f);
    if (n > map_atari_n) n = map_atari_n;
    static uint16_t cnt[256][256], cnt2[256][256]; memset(cnt, 0, sizeof cnt); memset(cnt2, 0, sizeof cnt2);
    for (size_t i = 0; i < n && i < 8192; i++) { if (cnt[map_atari[i]][m[i]] < 65535) cnt[map_atari[i]][m[i]]++; if (cnt2[m[i]][map_atari[i]] < 65535) cnt2[m[i]][map_atari[i]]++; }
    for (int i = 0; i < 256; i++) {
        int b = -1, bn = 0, b2 = -1, bn2 = 0;
        a_votes[i] = 0; for (int j = 0; j < 256; j++) a_votes[i] += cnt[i][j];
        for (int j = 0; j < 256; j++) { if (cnt[i][j] > bn) { bn = cnt[i][j]; b = j; } if (cnt2[i][j] > bn2) { bn2 = cnt2[i][j]; b2 = j; } }
        if (b >= 0) a2s[i] = (uint8_t)b;
        if (b2 >= 0) s2a[i] = (uint8_t)b2;
    }
}

/* Parte (0 = a, 1 = b) de los tiles que hay de verdad en la RAM, por el dibujo de la tabla de tiles; -1 si no se sabe. $3E4 no sirve durante el paso de una parte a otra: el juego lo cambia (pantalla de puntuacion
 * del 1-2 al 1-3) mientras la RAM sigue con los tiles y el mapa de la parte anterior. Se calcula una vez por fotograma. */
int skin_ram_part(void)
{
    static uint64_t last_f = ~0ull; static int last_p = -1, last_w = -1;
    extern uint64_t frame_count;
    int world = rd16(0x352);
    if (frame_count == last_f && world == last_w) return last_p;
    last_f = frame_count; last_w = world; last_p = -1;
    uint32_t s32 = 0; const uint8_t *sd = tos_disk(1, &s32);
    if (!sd || world < 1 || world > 4 || !rd32(0xF1A)) return -1;
    static uint8_t pi1[40000]; int score[2] = { 0, 0 }; uint32_t base = rd32(0xF1A);
    for (int p = 0; p < 2; p++) {
        char nm[32]; snprintf(nm, sizeof nm, "cbits%d%c.pi1", world, p ? 'b' : 'a');
        static int have_w[2] = { -1, -1 };                                                     /* hoja ya descomprimida de este mundo y parte */
        static uint8_t sheet[2][40000];
        if (have_w[p] != world) { if (load_file(sd, s32, nm, sheet[p], sizeof sheet[p]) < 32034) { have_w[p] = -1; continue; } have_w[p] = world; }
        for (int id = 1; id <= 60; id++) {
            uint8_t t[512]; decode_cell(sheet[p], id, t);
            int same = 1, any = 0;
            for (int y = 0; y < 16 && same; y++) for (int g = 0; g < 2 && same; g++) {
                uint32_t a = base + (uint32_t)id * 0x580 + (uint32_t)y * 16 + (uint32_t)g * 8;
                unsigned w0 = rd16(a), w1 = rd16(a + 2), w2 = rd16(a + 4), w3 = rd16(a + 6);
                for (int i = 0; i < 16; i++) { int b = 15 - i; int v = (int)(((w0 >> b) & 1) | (((w1 >> b) & 1) << 1) | (((w2 >> b) & 1) << 2) | (((w3 >> b) & 1) << 3)); if (v != t[y * 32 + g * 16 + i]) { same = 0; break; } if (v) any = 1; }
            }
            if (same && any) score[p]++;
        }
    }
    if (score[0] + score[1] < 5) return last_p = -1;
    return last_p = score[1] > score[0];
}

static int load_all_in(int world, int part, int tiles_src, int map_src);
static int load_all(int world, int part, int tiles_src, int map_src)
{
    double t0 = now_s(); int r = load_all_in(world, part, tiles_src, map_src);
    if (getenv("GODS_HITCH")) fprintf(stderr, "CARGA piel: mundo %d parte %d tiles %d mapa %d: %.1f ms%c", world, part, tiles_src, map_src, (now_s() - t0) * 1000.0, 10);
    return r;
}
static int load_all_in(int world, int part, int tiles_src, int map_src)
{
    ld_world = world; ld_part = part; ld_tiles = tiles_src; ld_map = map_src; ld_ok = 0; g_status[0] = 0;
    memset(animated, 0, sizeof animated); memset(ram_hash, 0, sizeof ram_hash); memset(anim_changes, 0, sizeof anim_changes);
    uint32_t s32 = 0; const uint8_t *sd = tos_disk(1, &s32);
    if (!sd) { snprintf(g_status, sizeof g_status, "Atari disk not available"); return 0; }
    if (!load_atari_sheets(sd, s32, world, part) || !load_map_file(sd, s32, world, part, map_atari, &map_atari_n)) return 0;
    char path[900];
    if (tiles_src > 0) {
        memset(&ts_skin, 0, sizeof ts_skin);
        snprintf(path, sizeof path, "%s/w%d%c.png", sk[tiles_src].dir, world, part ? 'b' : 'a');
        if (!load_png_sheet(path, &ts_skin)) { snprintf(g_status, sizeof g_status, "%s: %s not found", sk[tiles_src].name, path); return 0; }
    }
    map_skin_ok = 0;
    if (map_src > 0) {
        snprintf(path, sizeof path, "%s/m%d%c.bin", sk[map_src].dir, world, part ? 'b' : 'a');
        FILE *f = fopen(path, "rb");
        if (f) { map_skin_n = fread(map_skin, 1, MAPMAX, f); fclose(f); map_skin_ok = map_skin_n > 0; }
    }
    build_xlat(tiles_src, world, part, a2t, m2a); memset(a2d, 0, sizeof a2d);                                               /* a2t: Atari -> tiles de la piel */
    if (tiles_src > 0)                                                                          /* ids que el mapa no usa (puertas que se abren...): se buscan por el dibujo, hasta un 15 % de pixeles distintos */
        for (int i = 1; i <= 120; i++) {
            if (ts_atari.kind[i] != 1) continue;
            if (a_votes[i]) {                                                                   /* con votos: se mantiene salvo que el tile votado no se parezca en nada (> 50 %) y haya uno igual por el dibujo (<= 2 %): votos de casillas que son de la otra parte (mundo 2 b: el 47, la mitad derecha de la puerta abierta, salia como un bloque de piedra) */
                int v = a2t[i], dv = 512; if (v >= 1 && v < NTILE && ts_skin.kind[v] == 1) { dv = 0; for (int k = 0; k < 512; k++) dv += ts_atari.idx[i][k] != ts_skin.idx[v][k]; }
                if (dv * 2 <= 512) continue;
                int bj = 0, bd = 1 << 30; for (int j = 1; j < NTILE; j++) { if (ts_skin.kind[j] != 1) continue; int d = 0; for (int k = 0; k < 512 && d < bd; k++) d += ts_atari.idx[i][k] != ts_skin.idx[j][k]; if (d < bd) { bd = d; bj = j; } }
                if (bj && bd * 100 <= 2 * 512) { if (getenv("GODS_SKINLOG")) fprintf(stderr, "skin: id %d votado %d (%d pixeles distintos); para casillas cambiadas por el juego: %d por el dibujo (%d)%c", i, v, dv, bj, bd, 10); a2d[i] = (uint8_t)bj; }
                continue;
            }
            int bj = 0, bd = 1 << 30;
            for (int j = 1; j < NTILE; j++) {
                if (ts_skin.kind[j] != 1) continue;
                int d = 0; for (int k = 0; k < 512 && d < bd; k++) d += ts_atari.idx[i][k] != ts_skin.idx[j][k];
                if (d < bd) { bd = d; bj = j; }
            }
            if (bj && bd * 100 <= 15 * 512) { a2t[i] = (uint8_t)bj; if (getenv("GODS_SKINLOG")) fprintf(stderr, "skin: id %d sin votos -> %d por el dibujo (%d pixeles distintos)%c", i, bj, bd, 10); }
            else if (getenv("GODS_SKINLOG")) fprintf(stderr, "skin: id %d sin votos, sin parecido (mejor %d: %d pixeles)%c", i, bj, bd, 10);
        }
    { static uint8_t tmp_a[256], mm2a[256]; build_xlat(map_src, world, part, tmp_a, mm2a); memcpy(m2a, mm2a, 256); }     /* m2a: piel del mapa -> Atari */
    ld_ok = 1;
    return 1;
}

/* ---------------------------------------------------------------------------- dibujo */
/* Tiles que el juego anima (su grafico en la RAM cambia con el tiempo): esos se dejan como los dibuja el juego. Un cambio a la vez de muchos tiles no es una animacion sino la carga de
 * la tabla (al empezar una partida desde el menu el juego termina de poner los tiles del nivel despues de que se cargue la piel): se toma como nuevo punto de partida. Un tile cuenta
 * como animado cuando su grafico cambia al menos dos veces. */
static void animated_scan(int cx, int cy, int ncols, int nrows)
{
    uint32_t base = rd32(0xF1A), mb = rd32(0xE30);
    int c0 = cx >> 5, r0 = cy >> 4;
    static uint32_t h_now[256]; static uint8_t ch[256]; int nch = 0;
    memset(ch, 0, sizeof ch);
    for (int r = 0; r < nrows; r++) for (int c = 0; c < ncols; c++) {
        int col = c0 + c, row = r0 + r; if (col < 0 || col >= 128 || row < 0 || row >= 128) continue;
        int id = rd8(mb + (uint32_t)(row * 128 + col));
        if (id < 1 || id > 120 || base + (uint32_t)id * 0x580 + 256 >= 0x70000u || animated[id] || ch[id]) continue;
        uint32_t h = 2166136261u; for (uint32_t k = 0; k < 256; k++) h = (h ^ rd8(base + (uint32_t)id * 0x580 + k)) * 16777619u;
        h = h ? h : 1; h_now[id] = h;
        if (ram_hash[id] && ram_hash[id] != h) { ch[id] = 1; nch++; }
        else if (!ram_hash[id]) ram_hash[id] = h;
    }
    if (!nch) return;
    if (nch > 4) {                                                                               /* carga de la tabla de tiles: nuevo punto de partida */
        memset(anim_changes, 0, sizeof anim_changes);
        for (int id = 0; id < 256; id++) if (ch[id]) ram_hash[id] = h_now[id];
        if (getenv("GODS_TILELOG")) { extern uint64_t frame_count; fprintf(stderr, "[f%llu] piel: %d tiles cambiados a la vez: carga de la tabla, no animacion%c", (unsigned long long)frame_count, nch, 10); }
        return;
    }
    for (int id = 0; id < 256; id++) if (ch[id]) {
        ram_hash[id] = h_now[id];
        if (++anim_changes[id] >= 2) { animated[id] = 1; if (getenv("GODS_TILELOG")) { extern uint64_t frame_count; fprintf(stderr, "[f%llu] piel: tile %d animado%c", (unsigned long long)frame_count, id, 10); } }
    }
}

extern int bg_world(void), bg_use_snap(void), bg_part(void), bg_map_id_raw(int, int);
#include "bgrender.h"
/* id de la piel para la casilla pos con el id rm del mapa del Atari (con lo cargado: mapas, a2t, m2a) */
static int resolve_id(int tiles_src, int map_src, size_t pos, int rm)
{
    if (map_src && map_skin_ok && pos < map_atari_n && pos < map_skin_n && rm == map_atari[pos]) {            /* casilla sin tocar: el id del mapa de la piel (en su numeracion) */
        int mid = map_skin[pos];
        return map_src == tiles_src ? mid : (tiles_src ? a2t[m2a[mid]] : m2a[mid]);
    }
    return tiles_src ? a2t[rm & 255] : rm;                                                                    /* casilla que cambio el juego o mapa del Atari: se traduce a la numeracion de los tiles */
}
/* Mapa del mundo (ver bgrender.c): las casillas que se dibujan con la otra parte llevan en esta piel el tile de esa parte. Se cargan los de la otra parte que hagan falta y se copian
 * en ids libres de la tabla de la parte cargada; q_slot[casilla] = id de la copia (0 = ninguna) */
static uint8_t q_slot[8192]; static int q_part = -1;
static void stage_other(int world, int part, int tiles_src, int map_src)
{
    memset(q_slot, 0, sizeof q_slot); q_part = -1;
    const uint8_t *mk = bg_owner_mask(world, map_src > 0);
    if (!mk) return;
    int q = 1 - part;
    static uint8_t qid[8192], used[NTILE], sk_k[NTILE], sk_i[NTILE][32 * 16]; static uint32_t sk_r[NTILE][32 * 16];
    memset(qid, 0, sizeof qid); memset(used, 0, sizeof used);
    load_all(world, q, tiles_src, map_src);
    if (ld_ok) {
        TileSet *ts = tiles_src ? &ts_skin : &ts_atari;
        for (int pos = 0; pos < 8192; pos++) {
            if (mk[pos] != q) continue;
            int rm = bg_part_map_id(q, pos & 127, pos >> 7); if (!rm && pos < (int)map_atari_n) rm = map_atari[pos];
            int id = resolve_id(tiles_src, map_src, (size_t)pos, rm);
            if (id < 1 || id >= NTILE || !ts->kind[id]) { id = rm; if (id < 1 || id > 120 || !ts->kind[id]) id = 0; }
            qid[pos] = (uint8_t)id; if (id) used[id] = 1;
        }
        for (int id = 1; id < NTILE; id++) if (used[id]) { sk_k[id] = ts->kind[id]; memcpy(sk_i[id], ts->idx[id], 512); memcpy(sk_r[id], ts->rgb[id], sizeof sk_r[id]); }
    }
    load_all(world, part, tiles_src, map_src);
    if (!ld_ok) return;
    TileSet *ts = tiles_src ? &ts_skin : &ts_atari;
    static uint8_t slot[NTILE]; memset(slot, 0, sizeof slot);
    int free_id = NTILE - 1, lost = 0;
    for (int id = 1; id < NTILE; id++) {
        if (!used[id]) continue;
        while (free_id > 0 && ts->kind[free_id]) free_id--;
        if (free_id <= 0) { lost++; continue; }
        ts->kind[free_id] = sk_k[id]; memcpy(ts->idx[free_id], sk_i[id], 512); memcpy(ts->rgb[free_id], sk_r[id], sizeof sk_r[id]); slot[id] = (uint8_t)free_id;
    }
    for (int pos = 0; pos < 8192; pos++) if (qid[pos]) q_slot[pos] = slot[qid[pos]];
    q_part = q;
    if (lost || getenv("GODS_SKINLOG")) fprintf(stderr, "skin: mapa del mundo %d parte %c: tiles de la otra parte copiados, %d sin sitio%c", world, part ? 'b' : 'a', lost, 10);
}

/* tile con que se dibuja la casilla (col, row) del mapa: 0 = el que ya dibujo el juego, 1 = tile de indices de ts, 2 = de color real; *oid = su id en ts */
static int cell_resolve(const TileSet *ts, int tiles_src, int map_src, uint32_t mb, int col, int row, int *oid)
{
    if (col < 0 || col >= 128 || row < 0 || row >= 128) return 0;
    size_t pos = (size_t)row * 128 + (size_t)col;
    if (bg_cell_fix(col, row)) return 0;                                                        // casilla con otro grafico (bgrender.c): la dibuja el camino de los tiles del juego
    if (q_part >= 0 && row < 64 && bg_part() == ld_part) {                                       /* mapa del mundo: la casilla se dibuja con la otra parte */
        int s = bg_cell_src(col, row, map_src > 0);
        if (s == q_part) { int sl = q_slot[pos]; if (sl && ts->kind[sl]) { *oid = sl; return ts->kind[sl] == 2 ? 2 : 1; } return 0; }
    }
    int rm = bg_map_id_raw(col, row), id = resolve_id(tiles_src, map_src, pos, rm); (void)mb;
    if (tiles_src && a2d[rm & 255] && !getenv("GODS_NOA2D") && map_skin_ok && pos < map_atari_n && rm != map_atari[pos]) id = a2d[rm & 255];          /* casilla cambiada por el juego (puerta abierta): el tile igual por el dibujo */
    if (map_src && map_skin_ok && pos < map_atari_n && pos < map_skin_n && rm != map_atari[pos] && getenv("GODS_SKINLOG")) fprintf(stderr, "skin: casilla %d,%d cambiada: RAM %d, mapa Atari %d, mapa piel %d -> id %d%c", col, row, rm, map_atari[pos], map_skin[pos], id, 10);
    if (id < 1 || id >= NTILE || !ts->kind[id]) { id = rm; if (id < 1 || id > 120 || !ts->kind[id]) return 0; }
    if (animated[rm] || animated[id]) return 0;                                                // lo anima el juego: se deja como lo dibuja
    if (!tiles_src && id == rm) return 0;                                                      // el tile del Atari que ya dibujo el juego
    *oid = id;
    return ts->kind[id] == 2 ? 2 : 1;
}

/* carga lo que haga falta y vigila los tiles animados de la ventana (ncols x nrows casillas desde la camara cx, cy); 0 si no hay piel que aplicar */
static unsigned load_gen;
static int skin_head(int cx, int cy, int ncols, int nrows, const TileSet **pts, int *ptiles, int *pmap)
{
    int tiles_src = skin_mode, map_src = skin_map == 0 ? skin_mode : skin_map - 1;
    if (worldx_level()) return 0;          /* WORLD X: la piel de Amiga ensenaria el mapa del mundo 1 */
    skin_scan();
    if (tiles_src < 0 || tiles_src >= nsk) tiles_src = 0;
    if (map_src < 0 || map_src >= nsk) map_src = 0;
    if (!tiles_src && !map_src) return 0;
    int world = bg_world();
    if (world < 1 || world > 4) return 0;
    int part = bg_part();                                                                   /* la parte de los tiles que hay de verdad en la RAM (se mira en cada fotograma; con la copia del nivel anterior, la de esa copia). Antes se detectaba
                                                                                               aparte solo al cambiar $3E4 o cada 64 llamadas: el juego cambia $3E4 antes de cargar los tiles nuevos y la piel se quedaba ~90 fotogramas con los de la parte anterior */
    if (world != ld_world || part != ld_part || tiles_src != ld_tiles || map_src != ld_map) { if (getenv("GODS_TILELOG")) { extern uint64_t frame_count; fprintf(stderr, "[f%llu] piel: recarga mundo %d parte %d (antes %d %d)%c", (unsigned long long)frame_count, world, part, ld_world, ld_part, 10); } load_all(world, part, tiles_src, map_src); if (ld_ok) stage_other(world, part, tiles_src, map_src); load_gen++; }
    if (!ld_ok) return 0;
    if (!bg_use_snap()) animated_scan(cx, cy, ncols, nrows);
    *pts = tiles_src ? &ts_skin : &ts_atari; *ptiles = tiles_src; *pmap = map_src;
    return 1;
}

int skin_bg(uint8_t *bg, uint32_t *rgb, int cx, int cy)
{
    const TileSet *ts; int tiles_src, map_src, any = 0;
    if (!skin_head(cx, cy, 11, 13, &ts, &tiles_src, &map_src)) return 0;
    uint32_t mb = rd32(0xE30);
    int c0 = cx >> 5, r0 = cy >> 4, sx = -(cx & 31), sy = -(cy & 15);
    for (int r = 0; r < 13; r++)
        for (int c = 0; c < 11; c++) {
            int id, kd = cell_resolve(ts, tiles_src, map_src, mb, c0 + c, r0 + r, &id);
            { const uint8_t *fg = bg_cell_fix_gfx(bg_cell_fix(c0 + c, r0 + r)); if (fg) { for (int y = 0; y < 16; y++) { int yy = sy + r * 16 + y; if (yy < 0 || yy >= 192) continue; for (int x = 0; x < 32; x++) { int xx = sx + c * 32 + x; if (xx >= 0 && xx < 320) bg[yy * 320 + xx] = fg[y * 32 + x]; } } continue; } }          /* casilla con otro grafico (1x con piel) */
            if (!kd) continue;
            int rgbtile = kd == 2;
            for (int y = 0; y < 16; y++) {
                int yy = sy + r * 16 + y; if (yy < 0 || yy >= 192) continue;
                for (int x = 0; x < 32; x++) {
                    int xx = sx + c * 32 + x; if (xx < 0 || xx >= 320) continue;
                    if (rgbtile) { if (rgb) { rgb[yy * 320 + xx] = ts->rgb[id][y * 32 + x]; any = 1; } }
                    else {
                        unsigned v = ts->idx[id][y * 32 + x];
                        bg[yy * 320 + xx] = (uint8_t)v;
                        if (skin_rgb_test && rgb) { rgb[yy * 320 + xx] = 0xFF000000u | ((v * 17u) << 16) | ((v * 13u) << 8) | (v * 9u); any = 1; }          /* prueba del plano de 24 bits */
                    }
                }
            }
        }
    return any;
}

/* area ampliada (GPU): la piel por casillas en vez de pintar un fondo de 320 x 192 */
static const TileSet *w_ts; static int w_tiles, w_map; static uint32_t w_mb;
int skin_wide_begin(int cx, int cy, int ncols, int nrows, unsigned *gen)
{
    if (!skin_head(cx, cy, ncols, nrows, &w_ts, &w_tiles, &w_map)) return 0;
    w_mb = rd32(0xE30); *gen = load_gen * 2 + (w_ts == &ts_skin);
    return 1;
}
int skin_wide_cell(int col, int row, int *tile) { return cell_resolve(w_ts, w_tiles, w_map, w_mb, col, row, tile); }
const uint8_t *skin_wide_idx(int id) { return w_ts->idx[id]; }
const uint32_t *skin_wide_rgb(int id) { return w_ts->rgb[id]; }
