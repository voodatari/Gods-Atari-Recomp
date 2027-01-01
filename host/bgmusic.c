/*
 * bgmusic.c - Musica de fondo opcional durante la partida (el juego original no tiene musica en los niveles).
 *
 * Una pista por mundo (world1..world4) y otra para su guardian (boss1..boss4), en mp3, ogg o wav, en la carpeta de la
 * musica (por defecto `music` junto a gods.exe; opcion bg_music_dir). Se decodifican enteras en un hilo aparte con
 * minimp3 y stb_vorbis (dominio publico; el mismo decodificador que el minirreproductor del port de Dogs of War: ver
 * third_party/audio), a 16 bits estereo y 44100 Hz, sin el silencio digital de las puntas, y se repiten sin corte (las
 * ultimas muestras se funden con las primeras). Suena mientras corre el bucle del nivel; fuera de el (puntuacion,
 * tienda, menus) se apaga en 1,5 s y al volver sigue por donde iba. En el titulo (partida acabada o abandonada) se calla en el acto y todas vuelven al
 * principio. El guardian ($3B8 != 0) cambia a su pista.
 */
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <sys/stat.h>
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdint.h>
#include "host.h"
#include "port.h"
#define MINIMP3_IMPLEMENTATION
#include "../third_party/audio/minimp3.h"

int stb_vorbis_decode_memory(const unsigned char *mem, int len, int *channels, int *sample_rate, short **output);

#define FS 44100
#define XF 4096                                                  /* muestras de la union al repetirse (~93 ms) */
int bgm_on;                                                      /* opcion "bg_music" */
float bgm_volume = 0.5f;                                         /* opcion "bg_music_volume" (mezcla, 0..1) */
char bgm_dir[600];                                               /* opcion "bg_music_dir" ("" = music junto al exe) */

#include "machine.h"
int host_in_engine(void);
int host_level_running(void); int host_level_steady(void);
int host_at_title(void); unsigned host_title_seq(void);
static int rw(uint32_t a) { return (int16_t)((ram[a] << 8) | ram[a + 1]); }

/* ---------------------------------------------------------------------------------------------- decodificacion */
typedef struct { int16_t *pcm; int frames, hz, ch; } Dec;
static int16_t *to_fs(const int16_t *src, int fr, int ch, int hz, int *ofr_)    /* remuestreo cubico (Hermite) a 44100 Hz estereo */
{
    double step = (double)hz / FS; int ofr = (int)((double)fr / step + 0.5);
    if (ofr < 1) return NULL;
    int16_t *o = (int16_t *)malloc((size_t)ofr * 4); if (!o) return NULL;
    for (int i = 0; i < ofr; i++) {
        double pos = i * step; int b = (int)pos; double t = pos - b;
        int A = b - 1 < 0 ? 0 : b - 1, B = b, C = b + 1 > fr - 1 ? fr - 1 : b + 1, D = b + 2 > fr - 1 ? fr - 1 : b + 2;
        for (int k = 0; k < 2; k++) {
            int c = k < ch ? k : ch - 1;
            double a0 = src[(size_t)A * ch + c], a1 = src[(size_t)B * ch + c], a2 = src[(size_t)C * ch + c], a3 = src[(size_t)D * ch + c];
            double t2 = t * t, t3 = t2 * t, m1 = (a2 - a0) * 0.5, m2 = (a3 - a1) * 0.5;
            double v = (2 * t3 - 3 * t2 + 1) * a1 + (t3 - 2 * t2 + t) * m1 + (-2 * t3 + 3 * t2) * a2 + (t3 - t2) * m2;
            o[(size_t)i * 2 + k] = (int16_t)(v > 32767 ? 32767 : v < -32768 ? -32768 : lrint(v));
        }
    }
    *ofr_ = ofr; return o;
}
static size_t id3_skip(const uint8_t *p, size_t n)
{
    if (n < 10 || p[0] != 'I' || p[1] != 'D' || p[2] != '3') return 0;
    size_t sz = ((size_t)(p[6] & 0x7F) << 21) | ((size_t)(p[7] & 0x7F) << 14) | ((size_t)(p[8] & 0x7F) << 7) | (size_t)(p[9] & 0x7F);
    sz += 10; if (p[5] & 0x10) sz += 10;
    return sz < n ? sz : 0;
}
static int dec_mp3(const uint8_t *f, size_t n, Dec *d)
{
    mp3dec_t dec; mp3dec_init(&dec);
    size_t off = id3_skip(f, n); const uint8_t *p = f + off; size_t left = n - off;
    size_t cap = 1 << 20, m = 0; int16_t *raw = (int16_t *)malloc(cap * 2); int hz = 0, done = 0;
    int16_t pcm[MINIMP3_MAX_SAMPLES_PER_FRAME];
    if (!raw) return 0;
    while (left > 0) {
        mp3dec_frame_info_t info; int ns = mp3dec_decode_frame(&dec, p, (int)left, pcm, &info);
        if (info.frame_bytes <= 0) break;
        if (ns > 0) {
            if (!hz) hz = info.hz;
            if (m + (size_t)ns * 2 > cap) { while (m + (size_t)ns * 2 > cap) cap *= 2; int16_t *nw = (int16_t *)realloc(raw, cap * 2); if (!nw) { free(raw); return 0; } raw = nw; }
            if (info.channels == 2) { memcpy(raw + m, pcm, (size_t)ns * 4); m += (size_t)ns * 2; }
            else for (int i = 0; i < ns; i++) { raw[m++] = pcm[i]; raw[m++] = pcm[i]; }
            done += ns;
        }
        p += info.frame_bytes; left -= (size_t)info.frame_bytes;
        if (done > 15 * 60 * 48000) break;                       /* nunca mas de 15 minutos: un fichero roto no corre para siempre */
    }
    d->pcm = raw; d->frames = (int)(m / 2); d->hz = hz; d->ch = 2;
    return done > 0 && hz > 0;
}
static int dec_ogg(const uint8_t *f, size_t n, Dec *d)
{
    int ch = 0, hz = 0; short *o = NULL; int fr = stb_vorbis_decode_memory(f, (int)n, &ch, &hz, &o);
    if (fr <= 0 || !o) return 0;
    d->pcm = o; d->frames = fr; d->hz = hz; d->ch = ch > 0 ? ch : 1; return 1;
}
static int dec_wav(const uint8_t *f, size_t n, Dec *d)
{
    if (n < 12 || memcmp(f, "RIFF", 4) || memcmp(f + 8, "WAVE", 4)) return 0;
    size_t p = 12; int hz = 0, ch = 0, bits = 0, isf = 0; const uint8_t *data = NULL; size_t dl = 0;
    while (p + 8 <= n) {
        uint32_t len = f[p + 4] | (f[p + 5] << 8) | (f[p + 6] << 16) | ((uint32_t)f[p + 7] << 24); const uint8_t *b = f + p + 8;
        if (len > n - (p + 8)) len = (uint32_t)(n - (p + 8));
        if (!memcmp(f + p, "fmt ", 4) && len >= 16) { unsigned fmt = b[0] | (b[1] << 8); ch = b[2] | (b[3] << 8); hz = b[4] | (b[5] << 8) | (b[6] << 16) | (b[7] << 24); bits = b[14] | (b[15] << 8); isf = fmt == 3 || (fmt == 0xFFFE && bits == 32); }
        else if (!memcmp(f + p, "data", 4)) { data = b; dl = len; }
        p += 8 + len + (len & 1);
    }
    if (!data || hz <= 0 || ch <= 0 || (bits != 8 && bits != 16 && bits != 24 && bits != 32)) return 0;
    int step = bits / 8 * ch, fr = (int)(dl / (size_t)step);
    if (fr <= 0) return 0;
    int16_t *o = (int16_t *)malloc((size_t)fr * 4); if (!o) return 0;
    for (int i = 0; i < fr; i++) for (int k = 0; k < 2; k++) {
        const uint8_t *s = data + (size_t)i * step + (k < ch ? k : ch - 1) * (bits / 8); double v;
        if (isf) v = *(const float *)s * 32767.0; else if (bits == 8) v = ((int)s[0] - 128) * 256; else if (bits == 16) v = (int16_t)(s[0] | (s[1] << 8));
        else if (bits == 24) { uint32_t q = s[0] | (s[1] << 8) | ((uint32_t)s[2] << 16); if (q & 0x800000) q |= 0xFF000000u; v = (int32_t)q / 256.0; }
        else v = (int32_t)(s[0] | (s[1] << 8) | (s[2] << 16) | ((uint32_t)s[3] << 24)) / 65536.0;
        o[(size_t)i * 2 + k] = (int16_t)(v > 32767 ? 32767 : v < -32768 ? -32768 : lrint(v));
    }
    d->pcm = o; d->frames = fr; d->hz = hz; d->ch = 2; return 1;
}
static uint8_t *read_all(const char *path, size_t *n)
{
    FILE *f = fopen(path, "rb"); if (!f) return NULL;
    fseek(f, 0, SEEK_END); long l = ftell(f); fseek(f, 0, SEEK_SET);
    if (l <= 0 || l > 200L * 1024 * 1024) { fclose(f); return NULL; }
    uint8_t *b = (uint8_t *)malloc((size_t)l); if (b && fread(b, 1, (size_t)l, f) != (size_t)l) { free(b); b = NULL; }
    fclose(f); *n = (size_t)l; return b;
}
/* Fichero entero a 44100 Hz estereo, sin silencio en las puntas (trim = lo quitado al principio). La repeticion se funde al mezclar (bgm_mix) */
static int16_t *decode_file(const char *path, int *frames, int *trim)
{
    size_t n = 0; uint8_t *f = read_all(path, &n); if (!f || n < 16) { free(f); return NULL; }
    Dec d = { 0 }; int ok = 0;
    if (!memcmp(f, "OggS", 4)) ok = dec_ogg(f, n, &d); else if (!memcmp(f, "RIFF", 4)) ok = dec_wav(f, n, &d);
    if (!ok) { free(d.pcm); memset(&d, 0, sizeof d); ok = dec_mp3(f, n, &d); }
    free(f);
    if (!ok) { free(d.pcm); return NULL; }
    int16_t *buf = d.pcm; int fr = d.frames;
    if (d.hz != FS || d.ch != 2) { int ofr = 0; int16_t *r = to_fs(d.pcm, d.frames, d.ch, d.hz > 0 ? d.hz : FS, &ofr); free(d.pcm); if (!r) return NULL; buf = r; fr = ofr; }
    int a = 0, b = fr - 1;
    while (a < fr && abs(buf[a * 2]) <= 24 && abs(buf[a * 2 + 1]) <= 24) a++;
    while (b > a && abs(buf[b * 2]) <= 24 && abs(buf[b * 2 + 1]) <= 24) b--;
    int len = b - a + 1;
    if (len < 4 * XF) { free(buf); return NULL; }
    int16_t *o = (int16_t *)malloc((size_t)len * 4); if (!o) { free(buf); return NULL; }
    memcpy(o, buf + (size_t)a * 2, (size_t)len * 4); free(buf);
    *trim = a;
    *frames = len; return o;
}

/* ---------------------------------------------------------------------------------------------- pistas */
#define NT 8                                                     /* 0..3 = world1..4, 4..7 = boss1..4 */
typedef struct { volatile int state; int16_t *pcm; int frames; long pos; char path[700]; int trim; } Track;          /* trim: silencio quitado al principio (muestras), para los puntos de bucle */   /* state: 0 nada, 1 decodificando, 2 lista, 3 no hay o no se pudo leer */
static Track tr[NT];
static const char *EXT[] = { ".mp3", ".ogg", ".wav" };
static void track_dir(char *out, size_t n) { if (bgm_dir[0]) snprintf(out, n, "%s", bgm_dir); else snprintf(out, n, "%s/music", user_dir()); }          /* (la carpeta que se abre y donde el usuario pone las suyas) */
/* un fichero de la carpeta de la musica: en la del usuario; sin opcion bg_music_dir, tambien en la que viene con el programa (si son distintas: AppImage) */
static int track_file(const char *name, char *out, size_t n)
{
    char d[700]; track_dir(d, sizeof d); snprintf(out, n, "%s/%s", d, name);
    if (file_exists(out)) return 1;
    if (bgm_dir[0] || !strcmp(user_dir(), app_dir())) return 0;
    snprintf(out, n, "%s/music/%s", app_dir(), name);
    return file_exists(out);
}
const char *bgm_folder(void) { static char d[700]; track_dir(d, sizeof d); return d; }
static int find_file(int t, char *out, size_t n)
{
    for (int e = 0; e < 3; e++) { char nm[40]; snprintf(nm, sizeof nm, "%s%d%s", t < 4 ? "world" : "boss", t % 4 + 1, EXT[e]); if (track_file(nm, out, n)) return 1; }
    return 0;
}
static void *dec_thread(void *p)
{
    Track *t = (Track *)p; int fr = 0; int16_t *pcm = decode_file(t->path, &fr, &t->trim);
    if (pcm) { t->pcm = pcm; t->frames = fr; t->pos = 0; host_log("Musica de fondo: %s (%.1f s)", t->path, fr / (double)FS); __atomic_store_n(&t->state, 2, __ATOMIC_SEQ_CST); }
    else { host_log("Musica de fondo: no se pudo leer %s", t->path); __atomic_store_n(&t->state, 3, __ATOMIC_SEQ_CST); }
    return 0;
}
static void request(int t)
{
    if (t < 0 || tr[t].state) return;
    if (!find_file(t, tr[t].path, sizeof tr[t].path)) { tr[t].state = 3; return; }
    tr[t].state = 1;
    if (!port_thread_start(dec_thread, &tr[t], NULL)) tr[t].state = 3;
}
static void release(int t) { if (tr[t].state == 2) { free(tr[t].pcm); tr[t].pcm = NULL; tr[t].frames = 0; tr[t].pos = 0; tr[t].state = 0; } else if (tr[t].state == 3) tr[t].state = 0; }
/* Al cambiar de carpeta o al activar la opcion se vuelve a buscar todo (lo que se esta decodificando termina y se suelta despues) */
static int rescan;
void bgm_rescan(void) { rescan = 1; }

/* fecha de un fichero (0 si no esta): para releer lo que se cambia mientras se juega */
static uint64_t file_time(const char *p)
{
    uint64_t ft = 0;
#ifdef _WIN32
    WIN32_FILE_ATTRIBUTE_DATA fa;
    if (GetFileAttributesExA(p, GetFileExInfoStandard, &fa)) ft = ((uint64_t)fa.ftLastWriteTime.dwHighDateTime << 32) | fa.ftLastWriteTime.dwLowDateTime;
#elif defined(__APPLE__)
    struct stat st;          /* macOS: la hora de modificacion se llama st_mtimespec */
    if (!stat(p, &st)) ft = (uint64_t)st.st_mtimespec.tv_sec * 1000000000ull + (uint64_t)st.st_mtimespec.tv_nsec;
#else
    struct stat st;
    if (!stat(p, &st)) ft = (uint64_t)st.st_mtim.tv_sec * 1000000000ull + (uint64_t)st.st_mtim.tv_nsec;
#endif
    return ft;
}

/* ---------------------------------------------------------------------------------------------- volumen de cada pista */
/* volumes.txt en la carpeta de la musica: "world1 = -3.5" (dB; 0 = como viene el fichero). Se relee si cambia, aunque se este jugando. */
static float tgain[NT] = { 1, 1, 1, 1, 1, 1, 1, 1 };
static uint64_t vol_ft; static long vol_chk;                 /* fecha del fichero de volumenes */
static void load_vols(void)
{
    char p[760]; track_file("volumes.txt", p, sizeof p);
    uint64_t ft = file_time(p);
    if (ft == vol_ft) return;
    vol_ft = ft; for (int t = 0; t < NT; t++) tgain[t] = 1;
    FILE *f = fopen(p, "r"); if (!f) return;
    char ln[256];
    while (fgets(ln, sizeof ln, f)) {
        char *s = ln; while (*s == ' ' || *s == '\t' || (uint8_t)*s >= 0x80) s++;          /* (salta tambien la marca BOM) */
        int w = -1, k = 0; float db = 0;
        if (sscanf(s, "world%d = %f", &k, &db) == 2) w = 0; else if (sscanf(s, "boss%d = %f", &k, &db) == 2) w = 4;
        if (w < 0 || k < 1 || k > 4) continue;
        if (db < -40) db = -40;
        if (db > 12) db = 12;
        tgain[w + k - 1] = powf(10.0f, db / 20.0f);
    }
    fclose(f);
}

/* ---------------------------------------------------------------------------------------------- puntos de bucle */
/* looppoints.txt en la carpeta de la musica: "world1 = 24.345253, 180.364539" (segundos del fichero: donde empieza el bucle y donde acaba). La pista suena desde el
 * principio y, al llegar al final del bucle, vuelve a su inicio. Con un solo numero el bucle llega hasta el final de la pista; sin numeros (o sin linea) se repite
 * entera. Se relee si cambia, aunque se este jugando. */
#define LXF 882                                                  /* fundido en la union de un bucle marcado (20 ms) */
static double loop_a[NT], loop_b[NT];                            /* segundos; loop_a < 0 = sin puntos; loop_b <= 0 = hasta el final */
static uint64_t loop_ft = 1;
static void load_loops(void)
{
    char p[760]; track_file("looppoints.txt", p, sizeof p);
    uint64_t ft = file_time(p);
    if (ft == loop_ft) return;
    loop_ft = ft; for (int t = 0; t < NT; t++) { loop_a[t] = -1; loop_b[t] = 0; }
    FILE *f = fopen(p, "r"); if (!f) return;
    char ln[256];
    while (fgets(ln, sizeof ln, f)) {
        char *s = ln; while (*s == ' ' || *s == '\t' || (uint8_t)*s >= 0x80) s++;          /* (salta tambien la marca BOM) */
        int w = -1, k = 0; double a = -1, b = 0; int got = 0;
        if (!strncmp(s, "world", 5)) { got = sscanf(s, "world%d = %lf , %lf", &k, &a, &b); w = 0; }
        else if (!strncmp(s, "boss", 4)) { got = sscanf(s, "boss%d = %lf , %lf", &k, &a, &b); w = 4; }
        if (got < 2 || k < 1 || k > 4 || a < 0) continue;
        loop_a[w + k - 1] = a; loop_b[w + k - 1] = got >= 3 ? b : 0;
    }
    fclose(f);
}
/* El bucle de una pista en muestras: se vuelve a `ls` al llegar a `le`, fundiendo las `xf` ultimas con las anteriores a `ls`. Sin puntos validos, la pista entera con sus XF
 * ultimas muestras fundidas con las XF primeras */
static void loop_of(int t, long *ls, long *le, long *xf)
{
    long len = tr[t].frames;
    *ls = XF; *le = len; *xf = XF;
    if (loop_a[t] < 0) return;
    long s = (long)(loop_a[t] * FS + 0.5) - tr[t].trim, e = loop_b[t] > 0 ? (long)(loop_b[t] * FS + 0.5) - tr[t].trim : len;
    if (s < 0) s = 0;
    if (e > len) e = len;
    if (e - s < 4 * LXF) return;          /* puntos sin sentido para esta pista */
    *ls = s; *le = e; *xf = s < LXF ? s : LXF;
}

/* ---------------------------------------------------------------------------------------------- reproduccion */
static int cur = -1, world_loaded = -1;
static float gain;                                               /* fundido de la pista que suena (0..1) */
static long off_samples;                                         /* muestras seguidas fuera del nivel */
static int quick;                                                /* pantalla de puntuacion: fundido rapido y completo antes del jingle (bgm_quick_out) */
static uint64_t mix_frame;                                       /* ultimo fotograma con bgm_mix (sin salida de audio no se espera) */
extern uint64_t frame_count;
/* La pantalla de puntuacion va a tocar su jingle (el juego espera antes a que acabe el sonido, $13540): la musica se apaga del todo en 0,4 s y el juego espera a que acabe */
void bgm_quick_out(void) { if (cur >= 0 && gain > 0) quick = 1; if (getenv("GODS_BGMLOG")) fprintf(stderr, "[f%llu] musica de fondo: fundido rapido pedido (sonando %d, %.2f)%c", (unsigned long long)frame_count, cur, gain, 10); }
int bgm_fading_out(void) { return quick && cur >= 0 && gain > 0 && frame_count < mix_frame + 3; }
/* Jefe final (mundo 4) derrotado: al matarlo ($B7F8 / $B8AE) el juego cambia el RTS de $BE94 por un NOP para que su bucle entre en la secuencia final ($BE96: espera, vidas de premio,
 * fin del nivel); al empezar la pelea vuelve a poner el RTS ($B686). Desde ahi la musica se apaga con un fundido y queda en silencio (tambien en el recuento y despues) hasta el cuadro
 * final, que pone su modulo; solo cambia este jefe. Antes se miraba el bit 5 de $52E, que el juego pone en $BED4 solo si $472 vale 0: en una partida real no llegaba a ponerse y, al irse
 * el guardian, volvia la musica del mundo. Queda fijo hasta otro mundo (la vuelta al mundo 1) o el titulo. */
static int final_seen;
static int final_done(void)
{
    int w = rw(0x352);
    if (w >= 1 && w <= 3) final_seen = 0;
    else if (w == 4 && rw(0xBE94) == 0x4E71) final_seen = 1;
    else if (w == 4 && rw(0x3B8) && rw(0xBE94) == 0x4E75) final_seen = 0;          /* la pelea vuelve a empezar (partida cargada, pruebas) */
    return final_seen;
}
/* Se ha perdido la ultima vida: el contador $3A2 esta a 0 y la energia $F40 se ha acabado. El juego resta la vida al terminar la animacion de la muerte ($3F2A) y, si baja de 0, acaba la partida ($134CC):
 * la musica se apaga al empezar a morir, en 0,4 s, para que no se mezcle con la del juego */
static int last_death(void) { int v = (int16_t)rw(0x3A2); return host_in_engine() && !host_at_title() && (v < 0 || (v == 0 && (int16_t)rw(0xF40) <= 0)); }
/* Pista que corresponde ahora (-1 = ninguna; -2 = ninguna y sin la espera de las paradas cortas) */
static int wanted(void)
{
    if (final_done()) return -2;
    int stopped = cur < 0 || off_samples >= FS * 3 / 2;          /* callada o ya apagandose: no vuelve hasta que se juega de verdad (host_level_steady) */
    if (!bgm_on || !host_in_engine() || host_at_title() || !(stopped ? host_level_steady() : host_level_running()) || rw(0x3AE)) return -1;          /* (recien entrado en el titulo, el bucle del nivel aun cuenta como en marcha) */
    int w = rw(0x352); if (w < 1 || w > 4) return -1;
    int b = 4 + w - 1, l = w - 1;
    static long bossf = -2; if (bossf == -2) bossf = getenv("GODS_BGMBOSS") ? atol(getenv("GODS_BGMBOSS")) : -1;          /* prueba: como si saliera el guardian en ese fotograma */
    if (rw(0x3B8) || (bossf >= 0 && (long)frame_count >= bossf)) { request(b); if (tr[b].state != 3) return b; }          /* guardian: su pista (si no hay, sigue la del mundo) */
    return l;
}
/* Mezcla n muestras estereo (float, unidades de la mezcla de Amiga: x 30000 = 16 bits) sumadas a out; devuelve 1 si ha sonado algo */
int bgm_mix(float *out, int n)
{
    static int env = -1; if (env < 0) { env = 0; if (getenv("GODS_BGM")) bgm_on = atoi(getenv("GODS_BGM")); if (getenv("GODS_BGMDIR")) snprintf(bgm_dir, sizeof bgm_dir, "%s", getenv("GODS_BGMDIR")); if (getenv("GODS_BGMVOL")) bgm_volume = (float)atof(getenv("GODS_BGMVOL")); }          /* pruebas sin menu */
    if (rescan) { rescan = 0; loop_ft = 1; for (int t = 0; t < NT; t++) if (t != cur && tr[t].state != 1) release(t); world_loaded = -1; vol_chk = 0; }
    if (bgm_on && (vol_chk -= n) <= 0) { vol_chk = FS; load_vols(); load_loops(); }                  /* una vez por segundo */
    int w = bgm_on ? rw(0x352) : 0;
    if (w >= 1 && w <= 4 && w - 1 != world_loaded && host_in_engine()) {           /* mundo nuevo: se preparan su pista y la del guardian; las demas se sueltan */
        for (int t = 0; t < NT; t++) if (t != cur && t != w - 1 && t != w + 3 && tr[t].state != 1) release(t);
        request(w - 1); request(w + 3); world_loaded = w - 1;
    }
    mix_frame = frame_count;
    { static unsigned seen; if (host_title_seq() != seen) { seen = host_title_seq(); cur = -1; gain = 0; off_samples = 0; quick = 0; final_seen = 0; for (int t = 0; t < NT; t++) tr[t].pos = 0; } }          /* se ha entrado en el titulo: sin el margen de las paradas cortas (al salir al menu principal la musica volvia a sonar) y la siguiente partida la oye desde el principio */
    int want = wanted(), now_off = want == -2; if (now_off) want = -1;
    { static int logged; if (now_off && !logged && getenv("GODS_BGMLOG")) fprintf(stderr, "[f%llu] musica de fondo: jefe final derrotado, fundido y fin%c", (unsigned long long)frame_count, 10); logged = now_off; }
    if (last_death()) { quick = 1; want = -1; }                  /* fin de la partida: no vuelve hasta la siguiente */
    if (quick) { if (want >= 0 && cur < 0) quick = 0; else want = -1; }          /* hasta que vuelva a sonar otra pista */
    if (want < 0 && cur >= 0) { off_samples += n; if (off_samples < FS * 3 / 2 && bgm_on && !quick && !now_off) want = cur; }   /* una parada corta del bucle (mensajes, muerte): sigue */
    else off_samples = 0;
    if (cur < 0 && !bgm_on) return 0;
    if (want != cur) {                                           /* cambio: la que suena se apaga (1,5 s) y despues entra la nueva */
        if (cur >= 0 && gain > 0) { /* sigue el fundido de salida abajo */ }
        else { cur = want; gain = 0; }
    }
    if (cur < 0 || tr[cur].state != 2) return 0;
    Track *t = &tr[cur]; float vol = (bgm_volume < 0 ? 0 : bgm_volume > 1 ? 1 : bgm_volume) * tgain[cur];
    float dn = 1.0f / ((quick ? 0.4f : 1.5f) * FS), up = 1.0f / (0.5f * FS); int fading = want != cur;
    long ls, le, xf; loop_of(cur, &ls, &le, &xf);
    for (int i = 0; i < n; i++) {
        if (fading) { gain -= dn; if (gain <= 0) { gain = 0; break; } } else if (gain < 1) { gain += up; if (gain > 1) gain = 1; }
        if (t->pos >= le) { if (getenv("GODS_BGMLOG")) fprintf(stderr, "[f%llu] musica de fondo: bucle, de %.3f s a %.3f s%c", (unsigned long long)frame_count, (t->pos + t->trim) / (double)FS, (ls + t->trim) / (double)FS, 10); t->pos = ls; }
        float g = gain * gain * vol / 32768.0f, l = t->pcm[(size_t)t->pos * 2], r = t->pcm[(size_t)t->pos * 2 + 1];
        if (t->pos >= le - xf) {          /* union: la cola entra en lo que precede al inicio del bucle */
            float u = (float)(t->pos - (le - xf)) / (float)xf; size_t q = (size_t)(ls - (le - t->pos)) * 2;
            l += (t->pcm[q] - l) * u; r += (t->pcm[q + 1] - r) * u;
        }
        out[2 * i] += l * g; out[2 * i + 1] += r * g;
        t->pos++;
    }
    if (fading && gain <= 0) { if (getenv("GODS_BGMLOG")) fprintf(stderr, "[f%llu] musica de fondo: apagada (rapido %d)%c", (unsigned long long)frame_count, quick, 10); cur = want; gain = 0; }
    return 1;
}
/* Abre la carpeta de la musica en el explorador (la crea si no existe) */
void bgm_open_folder(void)
{
    char d[700]; track_dir(d, sizeof d); port_mkdir(d);
    port_open_folder(d);
}
