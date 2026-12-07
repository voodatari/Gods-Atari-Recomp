/* worldx.c - WORLD X: un mundo propio con los graficos del mundo 1 (docs/mundo_x/). El juego lee cada fichero de nivel entero de una vez: en modo WORLD X, tras la lectura, se pone en el mismo sitio el fichero
 * propio (data/worldx/<nombre del disco>, comprimido en el formato del juego). Lo demas (graficos, sprites, codigo) es el del mundo 1 original. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "cpu.h"
#include "tos.h"
#include "worldx.h"
#include "../host/host.h"

/* Packs de niveles propios (el selector de mundos del menu del titulo): 0 = ORIGINAL (el juego tal cual), 1 = JOTD (niveles de gods-deluxe convertidos: los cuatro mundos, solo la parte A de cada uno),
 * 2 = WORLD X (mundo propio de una parte). Cada pack es una carpeta data/<dir> con ficheros que sustituyen, con el mismo nombre, a los del disco. */
typedef struct { const char *label, *dir; int n; const char *files[8]; } Pack;
static const Pack PK[] = {
    { "ORIGINAL", NULL, 0, { NULL } },
    { "JOTD", "packs/jotd", 8, { "clev1a.map", "calfils.0a1", "clev2a.map", "calfils.0a2", "clev3a.map", "calfils.0a3", "clev4a.map", "calfils.0a4" } },
    { "WORLD X", "worldx", 2, { "clev1a.map", "calfils.0a1" } },          /* WORLD X solo tiene la parte A del mundo 1 */
};
#define NPK ((int)(sizeof PK / sizeof *PK))
int worldx_active;          /* pack de la partida en curso (0 = el original); cualquier valor distinto de 0 se trata como "mundo propio" */
int worldx_menu;            /* opcion: ofrecer el selector de mundos en el menu */
int worldx_sel;             /* pack elegido en el selector */

int worldx_npacks(void) { return NPK; }
const char *worldx_label(int i) { return i >= 0 && i < NPK ? PK[i].label : "?"; }

/* sector inicial de un fichero del directorio "gods" (sector 22) del disco dn, o -1 */
static long file_lba(int dn, const char *name)
{
    uint32_t sz = 0; const uint8_t *d = tos_disk(dn, &sz);
    if (!d || sz < 26 * 512 || memcmp(d + 22 * 512, "gods", 4)) return -1;
    const uint8_t *dr = d + 22 * 512; int off = (dr[16] << 8) | dr[17], q = off, n = 0, hit = -1; size_t len = strlen(name);
    while (q < 2048 && dr[q] && n < 256) { if ((size_t)dr[q] - 1 == len && !memcmp(dr + q + 1, name, len)) hit = n; n++; q += dr[q] + 1; }
    if (hit < 0) return -1;
    int pairs = off - 4 - 4 * n; if (pairs < 0) return -1;
    if (((dr[pairs] << 8) | dr[pairs + 1]) != 1) pairs += 4;
    return (long)((dr[pairs + 4 * hit] << 8) | dr[pairs + 4 * hit + 1]);
}

const char *worldx_dir(void) { static char d[800]; snprintf(d, sizeof d, "%s/data/worldx", app_dir()); return d; }
static const char *pack_dir(int i) { static char d[4][800]; static int k; char *o = d[k++ & 3]; snprintf(o, 800, "%s/data/%s", app_dir(), PK[i].dir); return o; }
static int own_exists(int i, const char *name) { char p[900]; snprintf(p, sizeof p, "%s/%s", pack_dir(i), name); return file_exists(p); }

/* el pack i esta disponible: ORIGINAL siempre; los demas, si estan sus ficheros del mundo 1 (los de los otros mundos son opcionales: sin ellos se juega el del disco) */
int worldx_pack_present(int i)
{
    if (i == 0) return 1;
    if (i < 0 || i >= NPK) return 0;
    return own_exists(i, PK[i].files[0]) && own_exists(i, PK[i].files[1]);
}
/* hay algun pack ademas del original (para ofrecer el selector) */
int worldx_present(void) { for (int i = 1; i < NPK; i++) if (worldx_pack_present(i)) return 1; return 0; }
/* el siguiente pack disponible (dir = +1 / -1) */
int worldx_next_pack(int from, int dir) { for (int k = 1; k <= NPK; k++) { int i = ((from + dir * k) % NPK + NPK) % NPK; if (worldx_pack_present(i)) return i; } return from; }

/* el nivel que hay en la RAM es de WORLD X: sus calfils llevan la marca "WRLX" en la ficha de grupo 99 ($1CBFC; docs/mundo_x). Vale tambien con partidas guardadas. Con ella se quitan los
 * apanos del port que son del mapa del mundo 1 original (mapa del mundo con la otra parte, casillas corregidas, pieles de Amiga, plataforma adelantada). */
int worldx_level(void) { return rd32(0x1CBFC) == 0x57524C58u; }
/* que pack es el nivel de la RAM: el byte siguiente a la marca lleva el numero (los ficheros de WORLD X, hechos antes, no lo llevan: 0 = WORLD X); 0 si no es un nivel propio */
int worldx_level_pack(void) { if (!worldx_level()) return 0; int k = rd8(0x1CC00); return k > 0 && k < NPK ? k : 2; }

/* el pack i trae el mundo w (su clevWa.map): si no, al terminar el mundo anterior se vuelve al titulo en vez de seguir con el del disco */
int worldx_pack_has_world(int i, int w) { char n[24]; snprintf(n, sizeof n, "clev%da.map", w); return i > 0 && i < NPK && own_exists(i, n); }

/* el fichero name pertenece al pack i */
static int pack_has(int i, const char *name, size_t len)
{
    for (int k = 0; i > 0 && k < PK[i].n; k++) if (strlen(PK[i].files[k]) == len && !memcmp(PK[i].files[k], name, len)) return k + 1;
    return 0;
}

/* pone el fichero propio (nombre name del pack i) en el destino (RAM del juego), como mucho max bytes; 0 si no se pudo */
static int put_own(int i, const char *name, uint32_t d, uint32_t max)
{
    char p[900]; snprintf(p, sizeof p, "%s/%s", pack_dir(i), name);
    FILE *f = fopen(p, "rb"); if (!f) return 0;          /* el pack no trae este fichero: se queda el del disco */
    static uint8_t buf[0x10000]; size_t n = fread(buf, 1, sizeof buf, f); fclose(f);
    if (!n || n > max || d + n > RAMSZ) { host_log("%s: %s no cabe", PK[i].label, name); return 0; }
    memcpy(ram + d, buf, n);
    host_log("%s: %s (%u bytes) en %06X", PK[i].label, name, (unsigned)n, d);
    return 1;
}

/* Punto de salida del heroe en cada mundo: no va en el nivel sino en una tabla del programa ($2E0A, x.w y.w por mundo; $2A6E la copia en $398 y $FD66 pone ahi al heroe). Un pack puede
 * traer otra en inicio.txt ("mundo x y" por linea); los mundos que no salgan ahi, y el juego sin pack, usan la del original. Se escribe al empezar cada partida y tras cada lectura del disco. */
static const uint16_t START_ORIG[8] = { 64, 944, 3888, 112, 64, 48, 384, 496 };
static void start_table(void)
{
    static int loaded = -1; static uint16_t own[8]; static int has[4];
    uint16_t cur[8]; for (int k = 0; k < 8; k++) cur[k] = rd16(0x2E0Au + 2u * k);
    for (int k = 0; k < 8; k++) if (!cur[k] || cur[k] & 15 || cur[k] >= 4096) return;          /* aun no esta el programa en la RAM */
    if (loaded != worldx_active) {
        loaded = worldx_active; memset(has, 0, sizeof has);
        if (worldx_active > 0 && worldx_active < NPK) {
            char p[900]; snprintf(p, sizeof p, "%s/inicio.txt", pack_dir(worldx_active));
            FILE *f = fopen(p, "r"); char l[200]; int w, x, y;
            while (f && fgets(l, sizeof l, f)) if (sscanf(l, "%d %d %d", &w, &x, &y) == 3 && w >= 1 && w <= 4 && x >= 0 && x < 4096 && y >= 0 && y < 1024) { own[2 * (w - 1)] = (uint16_t)(x & ~15); own[2 * (w - 1) + 1] = (uint16_t)(y & ~15); has[w - 1] = 1; }
            if (f) fclose(f);
        }
    }
    for (int w = 0; w < 4; w++) for (int k = 0; k < 2; k++) wr16(0x2E0Au + 4u * w + 2u * k, has[w] ? own[2 * w + k] : START_ORIG[2 * w + k]);
}

/* El juego guarda en RAM los ficheros que lee y la segunda vez no vuelve al disco ($1EE34: nombres en ($1ED1E), "largo, nombre, 0" hasta un byte >= $80; fichas en ($1ED1A), 6 bytes: sectores.w,
 * direccion.l; sectores 0 = sin guardar). Sin esto, tras WORLD X "BEGIN QUEST" volvia a cargar WORLD X (y al reves). Al empezar cada partida se reescribe en su sitio cada fichero de nivel guardado
 * que pertenezca a algun pack con la version que toca: la del disco, y encima la del pack elegido. No depende de lo que hiciera antes el programa (vale tras cargar una partida guardada). */
void worldx_cache_sync(void)
{
    uint32_t names = rd32(0x1ED1E), tab = rd32(0x1ED1A);
    if (names < 0x1000 || tab < 0x1000 || names >= RAMSZ - 0x1000 || tab >= RAMSZ - 0x1000) return;
    uint32_t p = names;
    for (int idx = 0; idx < 340 && p < names + 0x800 && ram[p] && ram[p] < 0x80; idx++, p += 1u + ram[p]) {
        size_t len = (size_t)ram[p] - 1; const char *nm = (const char *)ram + p + 1;
        int any = 0; for (int i = 1; i < NPK && !any; i++) any = pack_has(i, nm, len);
        if (!any) continue;
        uint32_t sec = rd16(tab + 6u * idx), ad = rd32(tab + 6u * idx + 2), flen = sec * 512u;
        if (!sec || sec > 128 || ad < 0x1000 || ad + flen > RAMSZ) continue;
        char name[40]; if (len >= sizeof name) continue; memcpy(name, nm, len); name[len] = 0;
        for (int dn = 0; dn < 2; dn++) {
            long lba = file_lba(dn, name); if (lba < 0) continue;
            uint32_t sz = 0; const uint8_t *d = tos_disk(dn, &sz);
            if ((uint32_t)lba * 512u + flen > sz) continue;
            memcpy(ram + ad, d + lba * 512, flen);
            if (worldx_active && pack_has(worldx_active, name, len)) put_own(worldx_active, name, ad, flen);
            break;
        }
    }
    start_table();
}

/* llamada tras cada lectura de sectores del juego: si es un fichero de nivel del pack en marcha, lo sustituye en el destino */
void worldx_disk_read(int dn, uint32_t lba, uint32_t dest)
{
    { static int env = -1; if (env < 0) { const char *e = getenv("GODS_WORLDX"); env = !e ? 0 : (e[0] == 'j' || e[0] == 'J') ? 1 : 2; } if (env) worldx_active = env; }          /* prueba: un pack sin pasar por el menu (GODS_WORLDX=jotd o =1 / worldx) */
    start_table();
    if (!worldx_active) return;
    for (int k = 0; k < PK[worldx_active].n; k++) {
        if (file_lba(dn, PK[worldx_active].files[k]) != (long)lba) continue;
        uint32_t d = dest & 0xFFFFFF;
        put_own(worldx_active, PK[worldx_active].files[k], d, (d >= 0x44000 && d < 0x55FD2) ? 0x55FD2u - d : 0x10000u);          /* el bufer de lectura llega hasta las imagenes pi1 */
        return;
    }
}
