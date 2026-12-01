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

int worldx_active;          /* la partida en curso es WORLD X */
int worldx_menu;

static const char *const WX_FILES[] = { "clev1a.map", "calfils.0a1" };          /* WORLD X solo tiene la parte A */
#define WX_N ((int)(sizeof WX_FILES / sizeof *WX_FILES))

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

/* estan los ficheros propios (para ofrecer la opcion) */
int worldx_present(void)
{
    char p[900];
    for (int i = 0; i < WX_N; i++) { snprintf(p, sizeof p, "%s/%s", worldx_dir(), WX_FILES[i]); FILE *f = fopen(p, "rb"); if (!f) return 0; fclose(f); }
    return 1;
}

/* el nivel que hay en la RAM es de WORLD X: sus calfils llevan la marca "WRLX" en la ficha de grupo 99 ($1CBFC; docs/mundo_x). Vale tambien con partidas guardadas. Con ella se quitan los
 * apanos del port que son del mapa del mundo 1 original (mapa del mundo con la otra parte, casillas corregidas, pieles de Amiga, plataforma adelantada). */
int worldx_level(void) { return rd32(0x1CBFC) == 0x57524C58u; }

/* pone el fichero propio i en el destino (RAM del juego), como mucho max bytes; 0 si no se pudo */
static int put_own(int i, uint32_t d, uint32_t max)
{
    char p[900]; snprintf(p, sizeof p, "%s/%s", worldx_dir(), WX_FILES[i]);
    FILE *f = fopen(p, "rb"); if (!f) { host_log("WORLD X: falta %s", p); return 0; }
    static uint8_t buf[0x10000]; size_t n = fread(buf, 1, sizeof buf, f); fclose(f);
    if (!n || n > max || d + n > RAMSZ) { host_log("WORLD X: %s no cabe", WX_FILES[i]); return 0; }
    memcpy(ram + d, buf, n);
    host_log("WORLD X: %s (%u bytes) en %06X", WX_FILES[i], (unsigned)n, d);
    return 1;
}

/* El juego guarda en RAM los ficheros que lee y la segunda vez no vuelve al disco ($1EE34: nombres en ($1ED1E), "largo, nombre, 0" hasta un byte >= $80; fichas en ($1ED1A), 6 bytes: sectores.w,
 * direccion.l; sectores 0 = sin guardar). Sin esto, tras WORLD X "BEGIN QUEST" volvia a cargar WORLD X (y al reves). Al empezar cada partida se reescribe en su sitio cada fichero de nivel guardado
 * con la version que toca: la del disco, y encima la propia si es WORLD X. No depende de lo que hiciera antes el programa (vale tras cargar una partida guardada). */
void worldx_cache_sync(void)
{
    uint32_t names = rd32(0x1ED1E), tab = rd32(0x1ED1A);
    if (names < 0x1000 || tab < 0x1000 || names >= RAMSZ - 0x1000 || tab >= RAMSZ - 0x1000) return;
    uint32_t p = names;
    for (int idx = 0; idx < 340 && p < names + 0x800 && ram[p] && ram[p] < 0x80; idx++, p += 1u + ram[p]) {
        int i;
        for (i = 0; i < WX_N; i++) if (ram[p] == strlen(WX_FILES[i]) + 1 && !memcmp(ram + p + 1, WX_FILES[i], ram[p])) break;
        if (i == WX_N) continue;
        uint32_t sec = rd16(tab + 6u * idx), ad = rd32(tab + 6u * idx + 2), len = sec * 512u;
        if (!sec || sec > 128 || ad < 0x1000 || ad + len > RAMSZ) continue;
        for (int dn = 0; dn < 2; dn++) {
            long lba = file_lba(dn, WX_FILES[i]); if (lba < 0) continue;
            uint32_t sz = 0; const uint8_t *d = tos_disk(dn, &sz);
            if ((uint32_t)lba * 512u + len > sz) continue;
            memcpy(ram + ad, d + lba * 512, len);
            if (worldx_active) put_own(i, ad, len);
            break;
        }
    }
}

/* llamada tras cada lectura de sectores del juego: si es un fichero de nivel y hay WORLD X, lo sustituye en el destino */
void worldx_disk_read(int dn, uint32_t lba, uint32_t dest)
{
    { static int env = -1; if (env < 0) env = getenv("GODS_WORLDX") != NULL; if (env) worldx_active = 1; }          /* prueba: WORLD X sin pasar por el menu */
    if (!worldx_active) return;
    for (int i = 0; i < WX_N; i++) {
        if (file_lba(dn, WX_FILES[i]) != (long)lba) continue;
        uint32_t d = dest & 0xFFFFFF;
        put_own(i, d, (d >= 0x44000 && d < 0x55FD2) ? 0x55FD2u - d : 0x10000u);          /* el bufer de lectura llega hasta las imagenes pi1 */
        return;
    }
}
