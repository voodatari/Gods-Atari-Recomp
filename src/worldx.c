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

static const char *const WX_FILES[] = { "clev1a.map", "clev1b.map", "calfils.0a1", "calfils.0b1" };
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

/* llamada tras cada lectura de sectores del juego: si es un fichero de nivel y hay WORLD X, lo sustituye en el destino */
void worldx_disk_read(int dn, uint32_t lba, uint32_t dest)
{
    { static int env = -1; if (env < 0) env = getenv("GODS_WORLDX") != NULL; if (env) worldx_active = 1; }          /* prueba: WORLD X sin pasar por el menu */
    if (!worldx_active) return;
    for (int i = 0; i < WX_N; i++) {
        if (file_lba(dn, WX_FILES[i]) != (long)lba) continue;
        char p[900]; snprintf(p, sizeof p, "%s/%s", worldx_dir(), WX_FILES[i]);
        FILE *f = fopen(p, "rb"); if (!f) { host_log("WORLD X: falta %s", p); return; }
        static uint8_t buf[0x10000]; size_t n = fread(buf, 1, sizeof buf, f); fclose(f);
        uint32_t d = dest & 0xFFFFFF;
        if (!n || d + n > RAMSZ || (d >= 0x44000 && d < 0x55FD2 && d + n > 0x55FD2)) { host_log("WORLD X: %s no cabe", WX_FILES[i]); return; }          /* el bufer de lectura llega hasta las imagenes pi1 */
        memcpy(ram + d, buf, n);
        host_log("WORLD X: %s (%u bytes) en %06X", WX_FILES[i], (unsigned)n, d);
        return;
    }
}
