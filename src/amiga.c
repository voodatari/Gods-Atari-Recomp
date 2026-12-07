/*
 * amiga.c - Sonido de la version de Amiga de Gods: lee las imagenes de disco originales (Disk.1 / Disk.2), extrae la musica
 * (un modulo ProTracker empaquetado con el mismo empaquetador del juego) y la reproduce con libopenmpt.
 *
 * Formato de los discos (igual que GO1/GO2 del Atari): sector 22 = directorio ("godsd1"/"godsd2", desplazamiento de los nombres
 * en la palabra 8, tabla de pares (lba, sectores) justo antes de los nombres), ficheros de 512 bytes por sector. El segundo
 * fichero de Disk.1 (bm.1) es el programa de la introduccion: empaquetado en trozos [longitud LE][ordenes]; dentro lleva un
 * MOD estandar ("M.K."), con varias melodias (la intro entera dura ~154 s).
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <libopenmpt/libopenmpt.h>
#include "audio.h"
#include "machine.h"

static uint8_t *g_mod; static size_t g_modlen;
static openmpt_module *g_mpt;
static int g_playing, g_loaded, g_tried;
int amiga_test_active = 0;                                 /* menu de pruebas: el audio de Amiga suena aunque el juego use el sonido del Atari */
int sound_set = 0;                                         /* 0 = sonido del Atari ST, 1 = sonido de Amiga */
int amiga_filter = 0;                                      /* 0 auto, 1 A500, 2 A1200, 3 sin filtro */
static char g_status[160] = "";

static uint8_t *read_all(const char *p, size_t *n)
{
    FILE *f = fopen(p, "rb"); if (!f) return NULL;
    fseek(f, 0, SEEK_END); long l = ftell(f); fseek(f, 0, SEEK_SET);
    uint8_t *b = (uint8_t *)malloc((size_t)l); if (b && fread(b, 1, (size_t)l, f) != (size_t)l) { free(b); b = NULL; }
    fclose(f); if (n) *n = (size_t)l; return b;
}

/* Desempaquetador del juego: trozos [len.w little-endian][datos]; orden con bit 7 = copia (0xFF: longitud en una palabra LE,
 * despues desplazamiento LE relativo al inicio del trozo), si no, una tirada literal de esa longitud. Devuelve el tamano. */
size_t amiga_depack(const uint8_t *src, size_t srclen, uint8_t *out, size_t outmax)
{
    size_t a2 = 0, o = 0;
    for (;;) {
        if (a2 + 2 > srclen) break;
        unsigned ln = src[a2] | (src[a2 + 1] << 8); a2 += 2;
        if (!ln) break;
        size_t end = a2 + ln, base = o;
        while (a2 < end) {
            if (a2 >= srclen) return o;
            unsigned d1 = src[a2++];
            if (d1 & 0x80) {
                if (d1 == 0xFF) { if (a2 + 2 > srclen) return o; d1 = src[a2] | (src[a2 + 1] << 8); a2 += 2; } else d1 &= 0x7F;
                if (a2 + 2 > srclen) return o;
                unsigned off = src[a2] | (src[a2 + 1] << 8); a2 += 2;
                for (unsigned k = 0; k < d1; k++) { if (o >= outmax) return o; out[o] = (base + off + k < o) ? out[base + off + k] : 0; o++; }
            } else {
                if (a2 + d1 > srclen) d1 = (unsigned)(srclen - a2);
                for (unsigned k = 0; k < d1; k++) { if (o >= outmax) return o; out[o++] = src[a2++]; }
            }
        }
    }
    return o;
}

static unsigned be16(const uint8_t *p) { return (p[0] << 8) | p[1]; }

/* ficheros del directorio: nombre y (lba, sectores) */
int amiga_dir_file(const uint8_t *disk, size_t dlen, int index, char *name, unsigned *lba, unsigned *cnt)
{
    if (dlen < 26 * 512) return 0;
    const uint8_t *dr = disk + 22 * 512;
    if (memcmp(dr, "gods", 4)) return 0;
    unsigned names_off = be16(dr + 16);
    int n = 0; unsigned q = names_off;
    while (q < 2048 && dr[q]) { n++; q += dr[q] + 1; }
    if (index >= n) return 0;
    unsigned pairs = names_off - 4 - 4 * (unsigned)n;
    q = names_off;
    for (int k = 0; k < index; k++) q += dr[q] + 1;
    if (name) { unsigned l = dr[q]; if (l > 1) l--; memcpy(name, dr + q + 1, l); name[l] = 0; }
    *lba = be16(dr + pairs + 4 * (unsigned)index); *cnt = be16(dr + pairs + 4 * (unsigned)index + 2);
    return 1;
}

static int find_mod(const uint8_t *b, size_t n, size_t *start, size_t *len)
{
    for (size_t p = 1084; p + 4 <= n; p += 2) {
        if (memcmp(b + p, "M.K.", 4)) continue;
        size_t s = p - 1080;
        unsigned sl = b[s + 950], maxp = 0, tot = 0;
        if (sl < 1 || sl > 128) continue;
        for (int i = 0; i < 128; i++) if (b[s + 952 + i] > maxp) maxp = b[s + 952 + i];
        for (int i = 0; i < 31; i++) tot += be16(b + s + 20 + i * 30 + 22) * 2;
        size_t L = 1084 + (size_t)(maxp + 1) * 1024 + tot;
        if (s + L > n) L = n - s;
        *start = s; *len = L; return 1;
    }
    return 0;
}

/* Imagen de disco n (1 o 2): de la carpeta originals (Amiga/Disk.n, el paquete WHDLoad .lha o imagenes .adf sueltas o en .zip; ver host/origdisk.c); se guarda en memoria. */
const uint8_t *origdisk_amiga(int n, size_t *len);
const uint8_t *amiga_disk(int n, size_t *len) { return origdisk_amiga(n, len); }

/* Carga la musica de los discos */
int amiga_available(void)
{
    if (g_tried) return g_loaded;
    g_tried = 1;
    size_t dl = 0; const uint8_t *d = amiga_disk(1, &dl);
    if (!d) { snprintf(g_status, sizeof g_status, "Amiga disk images not found (originals)"); return 0; }
    char nm[64]; unsigned lba, cnt;
    int bi = 1; for (int k = 0; k < 40; k++) { if (!amiga_dir_file(d, dl, k, nm, &lba, &cnt)) break; if (!strcmp(nm, "bm.1")) { bi = k; break; } }          /* (en el disco original es el segundo fichero) */
    if (!amiga_dir_file(d, dl, bi, nm, &lba, &cnt) || (lba + cnt) * 512 > dl) { snprintf(g_status, sizeof g_status, "Disk.1: unexpected directory"); return 0; }
    size_t outmax = 4u << 20; uint8_t *prog = (uint8_t *)malloc(outmax);
    size_t pl = amiga_depack(d + (size_t)lba * 512, dl - (size_t)lba * 512, prog, outmax);
    size_t ms, ml;
    if (!find_mod(prog, pl, &ms, &ml)) { free(prog); snprintf(g_status, sizeof g_status, "Disk.1: music module not found"); return 0; }
    g_mod = (uint8_t *)malloc(ml); memcpy(g_mod, prog + ms, ml); g_modlen = ml;
    free(prog);
    if (getenv("GODS_DUMPMOD")) { FILE *f = fopen(getenv("GODS_DUMPMOD"), "wb"); if (f) { fwrite(g_mod, 1, g_modlen, f); fclose(f); } }
    g_loaded = 1;
    return 1;
}
const char *amiga_status(void) { return g_status; }

static void mpt_apply(openmpt_module *m)
{
    static const char *types[] = { "auto", "a500", "a1200", "unfiltered" };
    openmpt_module_ctl_set_text(m, "render.resampler.emulate_amiga", "1");
    openmpt_module_ctl_set_text(m, "render.resampler.emulate_amiga_type", types[amiga_filter & 3]);
    openmpt_module_set_render_param(m, OPENMPT_MODULE_RENDER_STEREOSEPARATION_PERCENT, 100);
    openmpt_module_set_render_param(m, OPENMPT_MODULE_RENDER_INTERPOLATIONFILTER_LENGTH, 8);
}
void amiga_filter_changed(void)
{
    if (g_mpt) mpt_apply(g_mpt);
}

int audio_music_tail(const float *st, int n);
static int g_fade_n, g_fade_left;                                              /* al parar la musica (cortar la intro) se baja en 1 s: cortarla en seco daba un chasquido (el cero del altavoz no esta en el centro); luego se libera */
/* Empieza la musica desde el principio */
void amiga_music_start(void)
{
    if (getenv("GODS_NOMOD") || !amiga_available()) return;
    if (getenv("GODS_MODLOG")) fprintf(stderr, "[f%llu] musica: empezar%c", (unsigned long long)frame_count, 10);
    if (g_mpt) { openmpt_module_destroy(g_mpt); g_mpt = NULL; }
    g_fade_left = 0; audio_music_tail(NULL, 0);
    int err = 0;
    g_mpt = openmpt_module_create_from_memory2(g_mod, g_modlen, NULL, NULL, NULL, NULL, &err, NULL, NULL);
    if (!g_mpt) return;
    mpt_apply(g_mpt);
    openmpt_module_set_repeat_count(g_mpt, 0);
    g_playing = 1;
}
/* Empieza la musica en una posicion de la lista de patrones (menu de pruebas) */
void amiga_music_start_at(int order)
{
    amiga_music_start();
    if (g_mpt && order > 0) openmpt_module_set_position_order_row(g_mpt, order, 0);
}
int amiga_music_orders(void) { return amiga_available() ? 40 : 0; }
void amiga_music_stop(void)
{
    if (getenv("GODS_MODLOG")) fprintf(stderr, "[f%llu] musica: parar (sonando %d)%c", (unsigned long long)frame_count, g_playing, 10);
    if (g_playing && g_mpt && !g_fade_left && !getenv("GODS_NOMODFADE")) {
        /* el fundido entero (1 s) se toca aparte, a la salida de audio: al cortar la intro el juego se para a cargar y, hecho fotograma a fotograma, salia a trozos */
        static float fb[AUDIO_FS * 2]; size_t k = openmpt_module_read_interleaved_float_stereo(g_mpt, AUDIO_FS, AUDIO_FS, fb);
        for (size_t i = 0; i < k; i++) { float g = 1.0f - (float)i / AUDIO_FS; g *= g; fb[2 * i] *= g; fb[2 * i + 1] *= g; }
        if (audio_music_tail(fb, (int)k)) { g_playing = 0; g_fade_left = 0; openmpt_module_destroy(g_mpt); g_mpt = NULL; return; }
        openmpt_module_set_position_seconds(g_mpt, openmpt_module_get_position_seconds(g_mpt) - (double)k / AUDIO_FS);          /* sin salida de audio (pruebas): fotograma a fotograma */
        g_fade_n = g_fade_left = AUDIO_FS; return;
    }
    if (g_playing && g_mpt && g_fade_left) return;
    g_playing = 0; g_fade_left = 0;
    if (g_mpt) { openmpt_module_destroy(g_mpt); g_mpt = NULL; }
}
int amiga_music_playing(void) { return g_playing; }

/* Suma n fotogramas estereo (float, nivel 1.0 = maximo) a out (2*n); 1 si hay musica sonando */
int amiga_music_mix(float *out, int n)
{
    if (!g_playing || !g_mpt) return 0;
    static float buf[8192 * 2];
    int done = 0;
    while (done < n) {
        int c = n - done; if (c > 8192) c = 8192;
        size_t k = openmpt_module_read_interleaved_float_stereo(g_mpt, AUDIO_FS, (size_t)c, buf);
        if (!k) { g_playing = 0; break; }
        if (g_fade_left) {
            for (size_t i = 0; i < k; i++) { float g = g_fade_left > 0 ? (float)g_fade_left / (float)g_fade_n : 0.0f; g = g * g; out[2 * ((size_t)done + i)] += buf[2 * i] * g; out[2 * ((size_t)done + i) + 1] += buf[2 * i + 1] * g; if (g_fade_left > 0) g_fade_left--; }
            done += (int)k;
            if (g_fade_left <= 0) { g_playing = 0; g_fade_left = 0; openmpt_module_destroy(g_mpt); g_mpt = NULL; break; }
            continue;
        }
        for (size_t i = 0; i < k * 2; i++) out[2 * (size_t)done + i] += buf[i];
        done += (int)k;
    }
    return 1;
}

/* ---- ganchos del juego: la intro del Atari llama a su piloto de sonido (Timer A) mientras toca su version de la melodia ---- */
/* La musica de los dos sonidos va a la par: la del Atari corre siempre (el juego es el mismo); la del modulo se pone en el segundo que lleva la intro, asi que
 * al alternar de uno a otro (o al abrir el menu) sigue por el mismo punto */
static int g_intro_started, g_intro_t0set, g_end_started; static uint64_t g_intro_t0, g_left_f;
void amiga_intro_tick(void)
{
    if (!g_intro_t0set) { g_intro_t0 = frame_count; g_intro_t0set = 1; }
    if (sound_set != 1) { if (g_intro_started || g_end_started) { amiga_music_stop(); g_intro_started = 0; g_end_started = 0; } return; }          /* (tambien la musica del cuadro final al volver al titulo) */
    if (g_intro_started) return;
    g_intro_started = 1; g_end_started = 0;
    amiga_music_start();
    if (g_mpt && frame_count > g_intro_t0) openmpt_module_set_position_seconds(g_mpt, (double)(frame_count - g_intro_t0) / (machine_hz60() ? 60.0 : 50.0));
}
int amiga_intro_mutes_ym(void) { return (g_end_started && g_playing) || (sound_set == 1 && (g_intro_started || (g_left_f && frame_count < g_left_f + 60))); }          /* toda la intro con la musica de Amiga y 1 s despues: la version del Atari no se oye (sus ultimas notas llevan continua y al pararse daban un chasquido, y al arrancar el juego el chip da un escalon) */
/* Cuadro final del juego (tras derrotar al jefe final; se llama al ponerse su paleta, host_end_palette): suena el modulo de la intro desde la posicion 4 de su lista,
 * el patron que entra al final del segundo 15 de la intro (15,36 s). Mientras suena, el chip del Atari no se oye. */
static uint16_t g_end_402;
/* Al salir del cuadro final ($3494: arriba / fuego) el juego funde la imagen, sube la dificultad ($402) y vuelve a empezar en el mundo 1 ($352 = 1, "LOADING LEVEL 1"): el modulo se funde
 * en 1 s. Antes seguia sonando en la carga y el mundo 1, y parecia que el juego volvia a la intro. Lo llama host_wide_gate en cada fotograma del motor. */
void amiga_end_check(void)
{
    if (!g_end_started) return;
    uint16_t df = (uint16_t)((ram[0x402] << 8) | ram[0x403]), wd = (uint16_t)((ram[0x352] << 8) | ram[0x353]);
    if (df == g_end_402 && wd == 4 && g_playing) return;
    g_end_started = 0; amiga_music_stop();
    if (getenv("GODS_MODLOG")) fprintf(stderr, "[f%llu] musica: fin del cuadro final, fundido%c", (unsigned long long)frame_count, 10);
}
void amiga_end_music(void)
{
    if (g_end_started && g_playing) return;
    if (!amiga_available()) return;
    amiga_music_start_at(4);
    g_end_started = g_playing; g_end_402 = (uint16_t)((ram[0x402] << 8) | ram[0x403]);
    if (getenv("GODS_MODLOG")) fprintf(stderr, "[f%llu] musica: cuadro final, posicion %d fila %d (%d)%c", (unsigned long long)frame_count, g_mpt ? openmpt_module_get_current_order(g_mpt) : -1, g_mpt ? openmpt_module_get_current_row(g_mpt) : -1, g_playing, 10);
}
void amiga_leave_intro(void)
{
    if (g_intro_started) g_left_f = frame_count;
    g_intro_started = 0; g_intro_t0set = 0;
    amiga_music_stop();
}
