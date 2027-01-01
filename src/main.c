/* Gods STe - port nativo: arranque, pruebas sin ventana y capturas (Windows y Linux) */
#include "../host/host.h"
#include "../port/port.h"
#include "../host/lang.h"
#include "../host/cfg.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include "machine.h"
#include "audio.h"
#include "scene.h"
#ifdef NATIVE
#include "native.h"
int machine_boot_native(const char *go1, const char *go2);
int gods_window_run(const char *go1, const char *go2, const char *joyscript, const char *keyscript);
#endif

/* ---------------------------------------------------------------------------- BMP */
static void save_bmp_buf_s(const char *path, const uint32_t *buf, int S)
{
    FILE *f = fopen(path, "wb");
    if (!f) return;
    uint32_t sz = 54 + SCR_W * SCR_H * 4 * S * S;
    uint8_t h[54] = { 'B', 'M' };
    memcpy(h + 2, &sz, 4);
    uint32_t off = 54, hs = 40, w = SCR_W * S; int32_t hh = -SCR_H * S; uint16_t pl = 1, bpp = 32;
    memcpy(h + 10, &off, 4); memcpy(h + 14, &hs, 4); memcpy(h + 18, &w, 4); memcpy(h + 22, &hh, 4);
    memcpy(h + 26, &pl, 2); memcpy(h + 28, &bpp, 2);
    fwrite(h, 1, 54, f);
    fwrite(buf, 4, (size_t)SCR_W * SCR_H * S * S, f);
    fclose(f);
}
static void save_bmp_buf(const char *path, const uint32_t *buf) { save_bmp_buf_s(path, buf, 1); }
static void save_bmp(const char *path) { save_bmp_buf(path, framebuf); }

#ifndef NATIVE
static const char *g_savepath;
static void save_hook(uint32_t pc)
{
    machine_save_snapshot(g_savepath);
    printf("instantanea guardada en %06X: %s\n", pc, g_savepath);
    exit(0);
}
#include "m68k.h"
static int g_hr_left, g_hr_from;
static void hr_hook(uint32_t pc)
{
    if ((int)frame_count < g_hr_from || g_hr_left <= 0) return;
    g_hr_left--;
    printf("%06X", pc);
    for (int i = 0; i < 8; i++) printf(" %08X", (unsigned)m68k_get_reg(NULL, M68K_REG_D0 + i));
    for (int i = 0; i < 7; i++) printf(" %08X", (unsigned)m68k_get_reg(NULL, M68K_REG_A0 + i));
    printf(" %08X%c", ({ uint32_t sp_ = (uint32_t)m68k_get_reg(NULL, M68K_REG_A7) & 0x3FFFFF; (unsigned)((ram[sp_] << 24) | (ram[sp_ + 1] << 16) | (ram[sp_ + 2] << 8) | ram[sp_ + 3]); }), 10);
}
#endif

/* ---------------------------------------------------------------------------- audio */
static YM *g_ym; AudioOut *audio_out; static FILE *g_wav; static uint32_t g_wav_bytes;
void wav_open(const char *p) { if (!g_wav && p) { g_wav = fopen(p, "wb"); if (g_wav) { uint8_t z[44] = { 0 }; fwrite(z, 1, 44, g_wav); } } }          /* prueba (GODS_WAVOUT): el sonido a un WAV */
void wav_close(void)
{
    if (!g_wav) return;
    uint8_t h[44] = { 'R','I','F','F',0,0,0,0,'W','A','V','E','f','m','t',' ',16,0,0,0,1,0,2,0,0x44,0xAC,0,0,0x10,0xB1,2,0,4,0,16,0,'d','a','t','a' };
    uint32_t t = 36 + g_wav_bytes; memcpy(h + 4, &t, 4); memcpy(h + 40, &g_wav_bytes, 4);
    fseek(g_wav, 0, SEEK_SET); fwrite(h, 1, 44, g_wav); fclose(g_wav); g_wav = NULL;
}
/* Filtro paso bajo (2 biquads Butterworth en cascada, 5 kHz), solo para la intro: su musica MOD se toca a ~10 kHz con los volumenes del YM,
 * y todo lo que hay por encima de 5 kHz son imagenes de aliasing (el ST real las atenua con el filtro analogico de su salida). */
int audio_lowpass = 1;
typedef struct { double b0, b1, b2, a1, a2, z1, z2; } Biquad;
static Biquad g_lp[2];
static void lp_init(void)
{
    static int done; if (done) return; done = 1;
    double w0 = 2.0 * 3.14159265358979 * 5000.0 / AUDIO_FS, c = cos(w0), al = sin(w0) / (2.0 * 0.70710678), a0 = 1.0 + al;
    for (int i = 0; i < 2; i++) { g_lp[i].b0 = (1 - c) / 2 / a0; g_lp[i].b1 = (1 - c) / a0; g_lp[i].b2 = (1 - c) / 2 / a0; g_lp[i].a1 = -2 * c / a0; g_lp[i].a2 = (1 - al) / a0; }
}
static float lp_run(float x)
{
    double v = x;
    for (int i = 0; i < 2; i++) {
        Biquad *q = &g_lp[i];
        double y = q->b0 * v + q->z1;
        q->z1 = q->b1 * v - q->a1 * y + q->z2;
        q->z2 = q->b2 * v - q->a2 * y;
        v = y;
    }
    return (float)v;
}

#ifdef NATIVE
int amiga_music_playing(void);
int amiga_music_mix(float *out, int n);
int amiga_intro_mutes_ym(void);
extern int sound_set, amiga_test_active;
int amsnd_init(void);
void amsnd_trigger(int id, int prio);
void amsnd_render(int n, float *out);
void amsnd_reverb_mix(float *out, const float *extra, int n);
extern int amsnd_reverb; extern float amsnd_rv_music;
#endif
#ifdef NATIVE
extern int amsnd_poly;
static void amsfx_test(const char *ids, int prio, double seconds, const char *path)
{
    if (!amsnd_init()) { fprintf(stderr, "no se pudo iniciar el motor de sonido de Amiga%c", 10); return; }
    FILE *f = fopen(path, "wb"); if (!f) return;
    uint8_t z[44] = { 0 }; fwrite(z, 1, 44, f);
    int frames = (int)(seconds * 50), n = AUDIO_FS / 50; static float buf[2 * (AUDIO_FS / 50)]; static int16_t pcm[2 * (AUDIO_FS / 50)];
    uint32_t bytes = 0;
    for (int fr = 0; fr < frames; fr++) {
        if (fr == 5 || (getenv("GODS_AMGAP") && fr > 5 && (fr - 5) % atoi(getenv("GODS_AMGAP")) == 0)) { const char *p = ids; while (*p) { amsnd_trigger(atoi(p), prio); p = strchr(p, ','); if (!p) break; p++; } }
        memset(buf, 0, sizeof buf); amsnd_render(n, buf);
        for (int i = 0; i < 2 * n; i++) { float v = buf[i] * 30000.0f; if (v > 32767) v = 32767; if (v < -32768) v = -32768; pcm[i] = (int16_t)v; }
        fwrite(pcm, 4, (size_t)n, f); bytes += (uint32_t)n * 4;
    }
    uint8_t h[44] = { 'R','I','F','F',0,0,0,0,'W','A','V','E','f','m','t',' ',16,0,0,0,1,0,2,0,0x44,0xAC,0,0,0x10,0xB1,2,0,4,0,16,0,'d','a','t','a' };
    uint32_t t = 36 + bytes; memcpy(h + 4, &t, 4); memcpy(h + 40, &bytes, 4);
    fseek(f, 0, SEEK_SET); fwrite(h, 1, 44, f); fclose(f);
}
#endif
static double last_gain = 1.0; static int last_mute;
/* la musica de Amiga que queda por sonar al pararla (su fundido): a la salida de audio, que la toca a su ritmo aunque el juego se pare a cargar; 0 si no hay salida */
int audio_music_tail(const float *st, int n)
{
    if (!audio_out || g_wav) return 0;
    if (!st) { audio_tail(audio_out, NULL, 0); return 1; }
    static int16_t pcm[2 * AUDIO_FS * 2]; if (n > AUDIO_FS * 2) n = AUDIO_FS * 2;
    for (int i = 0; i < 2 * n; i++) { float v = last_mute ? 0.0f : st[i] * 30000.0f * (float)last_gain; pcm[i] = (int16_t)(v > 32767 ? 32767 : v < -32768 ? -32768 : v); }
    audio_tail(audio_out, pcm, n); return 1;
}
#ifdef NATIVE
/* Envio del Atari a la reverberacion (en rsend, en las unidades de la mezcla de Amiga): se corta fuera del motor del juego (intro) y mientras suenan los clics de los menus */
static float rsend[2 * (AUDIO_FS / 20)];
static int ym_send(const float *mono, const float *ygn, int n, float lv)
{
    extern int host_ym_send_ok(void); static float g;
    if (!amsnd_reverb) { g = 0; return 0; }
    float t = host_ym_send_ok() ? 1.0f : 0.0f; int any = 0;
    if (t == 0.0f) g = 0.0f;                                         /* al cortar, en el acto: ni el principio del clic entra; al volver, en 20 ms */
    for (int i = 0; i < n; i++) {
        if (g < t) { g += 50.0f / AUDIO_FS; if (g > t) g = t; } else if (g > t) { g -= 50.0f / AUDIO_FS; if (g < t) g = t; }
        float y = mono[i] * (40000.0f / 30000.0f) * ygn[i] * g * lv; rsend[2 * i] = rsend[2 * i + 1] = y; if (g > 0) any = 1;
    }
    return any;
}
#endif
#ifdef NATIVE
/* Sonidos del menu del port: los de los menus del juego original (al mover y al disparar; motor de Amiga o Atari), mezclados encima de lo que suene */
static const float *click_pcm; static int click_len, click_pos;
void menu_click_play(int which)          /* 0 = mover, 1 = disparo */
{
    extern const float *amsnd_menu_click(int which, int *frames), *host_atari_menu_click(int which, int *frames);
    extern int sound_set;
    click_pcm = sound_set == 1 ? amsnd_menu_click(which, &click_len) : NULL;
    if (!click_pcm) click_pcm = host_atari_menu_click(which, &click_len);
    click_pos = 0;
}
static int click_mix(float *out, int n)
{
    int any = 0;
    for (int i = 0; i < n && click_pcm && click_pos < click_len; i++, click_pos++, any = 1) { out[2 * i] += click_pcm[2 * click_pos]; out[2 * i + 1] += click_pcm[2 * click_pos + 1]; }
    return any;
}
#endif
void audio_frame_ex(double gain, int mute)
{
    last_gain = gain; last_mute = mute;
    static YmEvent ev[16384]; static float mono[AUDIO_FS / 20]; static int16_t st[2 * (AUDIO_FS / 20)]; static float amus[2 * (AUDIO_FS / 20)];
    if (!g_ym) { g_ym = ym_new(AUDIO_FS); ym_set_sample_gain(g_ym, 1.0); }
    int nev = machine_ym_take(ev, 16384);
    { static FILE *yl; static int yinit; if (!yinit) { yinit = 1; if (getenv("GODS_YMLOG")) yl = fopen(getenv("GODS_YMLOG"), "w"); }
      if (yl) { fprintf(yl, "F%llu n=%d", (unsigned long long)frame_count, nev); for (int i = 0; i < nev && i < 24; i++) fprintf(yl, " %02X=%02X@%.3f", ev[i].reg, ev[i].val, ev[i].ph); fprintf(yl, "%c", 10); } }
    int n = ym_samples_for(g_ym, 1.0 / (machine_hz60() ? 60.0 : 50.0));
    if (n > AUDIO_FS / 20) n = AUDIO_FS / 20;
    ym_render(g_ym, n, ev, nev, mono);
    int lp = audio_lowpass;
#ifdef NATIVE
    { extern int host_in_engine(void); if (host_in_engine() && !ym_declicking()) lp = 0; }          /* solo la musica muestreada de la intro (y su bajada final): con el motor del juego cargado, el sonido del Atari va como sale del chip */
#endif
    if (lp) { lp_init(); for (int i = 0; i < n; i++) mono[i] = lp_run(mono[i]); }
    int am = 0, ymoff = 0;
    static float ymg = 1.0f, ygn[AUDIO_FS / 20];
#ifdef NATIVE
    ymoff = amiga_intro_mutes_ym();
    { static int te; if (!te) { te = 1; if (getenv("GODS_REVERB")) amsnd_reverb = atoi(getenv("GODS_REVERB")); } }          /* prueba sin menu (con el sonido del Atari no se arranca el motor de Amiga, que es quien la lee) */
    if (sound_set == 1 || amiga_test_active) {
        memset(amus, 0, sizeof(float) * 2 * (size_t)n);
        if (amiga_music_playing()) am = amiga_music_mix(amus, n);
    }
#endif
    for (int i = 0; i < n; i++) {
        float yt = (am & 1) || ymoff ? 0.0f : 1.0f;          /* el Atari entra y sale en 20 ms, no de golpe */
        if (ymg < yt) { ymg += 50.0f / AUDIO_FS; if (ymg > yt) ymg = yt; } else if (ymg > yt) { ymg -= 50.0f / AUDIO_FS; if (ymg < yt) ymg = yt; }
        ygn[i] = ymg;
    }
#ifdef NATIVE
    if (sound_set == 1 || amiga_test_active) {
        int rv = ym_send(mono, ygn, n, amsnd_rv_music);          /* lo que suene del Atari (con los efectos de Amiga, solo musica) a la reverberacion, con el envio de la musica */
        if (amsnd_init()) { amsnd_render(n, amus); am = am | 2; amsnd_reverb_mix(amus, rv ? rsend : NULL, n); }
    } else if (amsnd_reverb) {                                      /* sonido del Atari: efectos, melodias y musica salen mezclados del chip y van juntos a la reverberacion */
        memset(amus, 0, sizeof(float) * 2 * (size_t)n);
        int rv = ym_send(mono, ygn, n, 1.0f);
        amsnd_reverb_mix(amus, rv ? rsend : NULL, n); am = am | 4;
    }
#endif
    static float bgb[2 * (AUDIO_FS / 20)]; int bg = 0;
#ifdef NATIVE
    { extern int bgm_mix(float *out, int n); memset(bgb, 0, sizeof(float) * 2 * (size_t)n); bg = bgm_mix(bgb, n); }          /* musica de fondo de la partida (opcion, host/bgmusic.c) */
    bg |= click_mix(bgb, n);
#endif
    for (int i = 0; i < n; i++) {
        float y = mono[i] * 40000.0f * ygn[i];                    /* con la musica de Amiga sonando, la version del Atari de la misma melodia se silencia */
        float l = y, r = y;
        if (am) { l += amus[2 * i] * 30000.0f; r += amus[2 * i + 1] * 30000.0f; }
        if (bg) { l += bgb[2 * i] * 30000.0f; r += bgb[2 * i + 1] * 30000.0f; }
        l = mute ? 0.0f : l * (float)gain; r = mute ? 0.0f : r * (float)gain;
        if (l > 32767) l = 32767; if (l < -32768) l = -32768; if (r > 32767) r = 32767; if (r < -32768) r = -32768;
        st[2 * i] = (int16_t)l; st[2 * i + 1] = (int16_t)r;
    }
    { static int al = -1; if (al < 0) al = getenv("GODS_AUDLOG") != NULL; if (al) { float pm = 0, pa = 0; for (int i = 0; i < n; i++) { if (fabsf(mono[i]) > pm) pm = fabsf(mono[i]); if (am && fabsf(amus[2 * i]) > pa) pa = fabsf(amus[2 * i]); } fprintf(stderr, "[f%llu] audio t %ld n %d am %d ym %.3f amiga %.3f gain %.2f mute %d%c", (unsigned long long)frame_count, (long)clock(), n, am, pm, pa, gain, mute, 10); } }          /* prueba: que suena en cada fotograma */
    if (audio_out) audio_push(audio_out, st, n);
    if (g_wav) { fwrite(st, 4, n, g_wav); g_wav_bytes += (uint32_t)n * 4; }
}

#ifdef NATIVE
/* Un fotograma de audio con el menu abierto (la maquina esta parada): la musica (si `music`, opcion "menu_music"), los efectos del menu de pruebas y el
 * sonido del menu. Los efectos de la partida quedan en pausa */
void audio_frame_menu(double gain, int mute, int music)
{
    last_gain = gain; last_mute = mute;
    static float amus[2 * (AUDIO_FS / 50 + 8)]; static int16_t st[2 * (AUDIO_FS / 50 + 8)];
    int n = AUDIO_FS / 50;
    memset(amus, 0, sizeof(float) * 2 * (size_t)n);
    if ((music || amiga_test_active) && amiga_music_playing()) amiga_music_mix(amus, n);
    if (amiga_test_active && amsnd_init()) { amsnd_render(n, amus); amsnd_reverb_mix(amus, NULL, n); }          /* la musica de Amiga (intro) no va a la reverberacion */
    if (music) { extern int bgm_mix(float *out, int n); bgm_mix(amus, n); }
    click_mix(amus, n);
    for (int i = 0; i < 2 * n; i++) { float v = mute ? 0.0f : amus[i] * 30000.0f * (float)gain; if (v > 32767) v = 32767; if (v < -32768) v = -32768; st[i] = (int16_t)v; }
    if (audio_out) audio_push(audio_out, st, n);
    if (g_wav) { fwrite(st, 4, n, g_wav); g_wav_bytes += (uint32_t)n * 4; }
}
#endif

/* ---------------------------------------------------------------------------- principal */
int main(int argc, char **argv)
{
    const char *snap = "snap.bin", *shotdir = NULL;
    int headless = 0, every = 0, snap_given = 0;
    const char *wavpath = NULL, *joyscript = NULL, *savepath = NULL, *boot1 = NULL, *boot2 = NULL, *keyscript = NULL; int saveat = -1;
    const char *arg_disk[4] = { NULL, NULL, NULL, NULL };
    for (int i = 1; i < argc; i++) {
        if (!strcmp(argv[i], "--snap") && i + 1 < argc) { snap = argv[++i]; snap_given = 1; }
        else if (!strcmp(argv[i], "--headless") && i + 1 < argc) headless = atoi(argv[++i]);
        else if (!strcmp(argv[i], "--shots") && i + 1 < argc) shotdir = argv[++i];
        else if (!strcmp(argv[i], "--every") && i + 1 < argc) every = atoi(argv[++i]);
        else if (!strcmp(argv[i], "--joy") && i + 1 < argc) joyscript = argv[++i];     /* "frame:bits,frame:bits" */
        else if (!strcmp(argv[i], "--boot") && i + 1 < argc) { boot1 = argv[++i]; if (i + 1 < argc && argv[i + 1][0] != '-') boot2 = argv[++i]; }
        else if (!strcmp(argv[i], "--keys") && i + 1 < argc) keyscript = argv[++i];       /* "frame:scancode:1,frame:scancode:0" */
#ifdef NATIVE
        else if (!strcmp(argv[i], "--amiga")) { extern int sound_set; sound_set = 1; }
        else if (!strncmp(argv[i], "--disk1=", 8)) arg_disk[0] = argv[i] + 8;          /* discos elegidos por el jugador (RecompLauncher): host/origdisk.c */
        else if (!strncmp(argv[i], "--disk2=", 8)) arg_disk[1] = argv[i] + 8;
        else if (!strncmp(argv[i], "--amiga1=", 9)) arg_disk[2] = argv[i] + 9;
        else if (!strncmp(argv[i], "--amiga2=", 9)) arg_disk[3] = argv[i] + 9;
        else if (!strcmp(argv[i], "--amsfx") && i + 4 < argc) { amsfx_test(argv[i + 1], atoi(argv[i + 2]), atof(argv[i + 3]), argv[i + 4]); return 0; }
        else if (!strcmp(argv[i], "--ampoly") && i + 1 < argc) { extern int amsnd_poly; amsnd_poly = atoi(argv[++i]); }   /* prueba: un efecto de Amiga a un WAV */
#endif
        else if (!strcmp(argv[i], "--hz") && i + 1 < argc) machine_set_video_hz(atoi(argv[++i]));
        else if (!strcmp(argv[i], "--wav") && i + 1 < argc) wavpath = argv[++i];
        else if (!strcmp(argv[i], "--budget") && i + 1 < argc) native_budget = atoi(argv[++i]);
        else if (!strcmp(argv[i], "--saveat") && i + 2 < argc) { saveat = (int)strtol(argv[++i], NULL, 16); savepath = argv[++i]; }
    }
#ifdef NATIVE
    if (!boot1 && !snap_given) {                          /* sin argumentos: los discos del juego se leen SIEMPRE de la carpeta "originals" (junto al exe, o dentro de GODS_DATA_DIR en el AppImage): originals/GO1, GO2 y Amiga/Disk.1, Disk.2 */
        static char found[2][700];
        extern void origdisk_set_args(const char *, const char *, const char *, const char *); extern int origdisk_atari_args(void);
        origdisk_set_args(arg_disk[0], arg_disk[1], arg_disk[2], arg_disk[3]);
        { char p1[700], p2[700]; snprintf(p1, sizeof p1, "%s/GO1", originals_dir()); snprintf(p2, sizeof p2, "%s/GO2", originals_dir());
          {                                               /* GO1 / GO2, las imagenes TOSEC (.stx o su .zip) u otra combinacion, siempre reconocidas por su CRC32: host/origdisk.c */
              extern int origdisk_atari(uint8_t **, size_t *, uint8_t **, size_t *); extern void tos_set_disk(int, uint8_t *, uint32_t);
              uint8_t *i1, *i2; size_t n1, n2;
              if (origdisk_atari(&i1, &n1, &i2, &n2)) { tos_set_disk(0, i1, (uint32_t)n1); tos_set_disk(1, i2, (uint32_t)n2); snprintf(found[0], 700, "%s", p1); snprintf(found[1], 700, "%s", p2); boot1 = found[0]; boot2 = found[1]; }
          } }
        if (!boot1 && origdisk_atari_args()) {          /* los discos dados por argumento no valen: codigo 3 (recomplauncher.json lo explica al jugador), sin la pantalla de los discos que faltan */
            fprintf(stderr, "The Atari ST disks given with --disk1/--disk2 were not recognised (both disks of Gods are needed: the TOSEC .zip/.stx or GO1/GO2).%c", 10);
            return 3;
        }
        if (!boot1 && !headless) return gods_window_run(NULL, NULL, NULL, NULL);          /* faltan los discos: pantalla propia en la ventana (host/startup.c) */
    }
#endif
    machine_init();
    if (getenv("GODS_TRAP")) machine_trap((int)strtol(getenv("GODS_TRAP"), NULL, 16));
    int rc;
#ifndef NATIVE
    if (boot1) rc = machine_boot(boot1, boot2); else
#else
    if (boot1) rc = machine_boot_native(boot1, boot2); else
#endif
    rc = machine_load_snapshot(snap);
    if (rc) { fprintf(stderr, "no se pudo cargar la instantanea %s (%d)\n", snap, rc); return 1; }

#ifndef NATIVE
    if (getenv("GODS_HOOKREGS")) { unsigned pc = 0; int n = 0; sscanf(getenv("GODS_HOOKREGS"), "%x:%d", &pc, &n); g_hr_left = n; g_hr_from = getenv("GODS_HOOKFROM") ? atoi(getenv("GODS_HOOKFROM")) : 0; machine_add_pc_hook(pc, hr_hook); }
    if (saveat >= 0) { g_savepath = savepath; machine_add_pc_hook((uint32_t)saveat, save_hook); }
#endif
    if (wavpath) { g_wav = fopen(wavpath, "wb"); if (g_wav) { uint8_t z[44] = { 0 }; fwrite(z, 1, 44, g_wav); } }
    if (headless) {
        uint8_t joy = 0;
        for (int f = 0; f < headless; f++) {
            if (joyscript) {
                const char *p = joyscript;
                while (*p) {
                    int fr = atoi(p), bits = 0; const char *c = strchr(p, ':');
                    if (!c) break;
                    bits = (int)strtol(c + 1, NULL, 0);
                    if (fr == f) joy = (uint8_t)bits;
                    p = strchr(c, ','); if (!p) break; p++;
                }
            }
            if (keyscript) {
                const char *p = keyscript;
                while (*p) {
                    int fr = 0, sc = 0, dn = 0;
                    if (sscanf(p, "%d:%i:%d", &fr, &sc, &dn) == 3 && fr == f) { if (sc >= 0xF8) machine_mouse((uint8_t)(sc & 3) * dn); else machine_key((uint8_t)sc, dn); }
                    p = strchr(p, ','); if (!p) break; p++;
                }
            }
#ifdef NATIVE
            if (getenv("GODS_POKE")) { const char *q = getenv("GODS_POKE"); while (*q) { int fr; unsigned ad, v; if (sscanf(q, "%d:%x:%x", &fr, &ad, &v) == 3 && fr == f) { ram[ad] = (uint8_t)(v >> 8); ram[ad + 1] = (uint8_t)v; } q = strchr(q, ','); if (!q) break; q++; } }
            if (getenv("GODS_SNDTEST")) { extern void amsnd_trigger_pos(int, int, float, float, int); const char *q = getenv("GODS_SNDTEST"); while (*q) { int fr, id, pr; float pn = 0, gn = 1; if (sscanf(q, "%d:%d:%d:%f:%f", &fr, &id, &pr, &pn, &gn) >= 3 && fr == f) amsnd_trigger_pos(id, pr, pn, gn, 0); q = strchr(q, ','); if (!q) break; q++; } }          /* prueba: GODS_SNDTEST=fotograma:efecto:prioridad[:panorama:volumen],... pide efectos de Amiga */
            if (getenv("GODS_PEEK")) { unsigned pa, pn; int p0 = 0, p1 = 1 << 30; static unsigned long lastv; const char *e = getenv("GODS_PEEK"); if (sscanf(e, "%x:%u:%d-%d", &pa, &pn, &p0, &p1) >= 2 && f >= p0 && f <= p1) { unsigned long v = 0; for (unsigned i = 0; i < pn; i++) v = v * 131 + ram[pa + i]; v = v * 131 + ram[0x35F] + 977 * ram[0x361] + 7919 * ram[0x4D7]; if (v != lastv) { lastv = v; fprintf(stderr, "[f%d] hero=%d,%d cam=%d,%d :", f, (int)(int16_t)((ram[0x35E] << 8) | ram[0x35F]), (int)(int16_t)((ram[0x360] << 8) | ram[0x361]), (int)(int16_t)((ram[0x4D6] << 8) | ram[0x4D7]), (int)(int16_t)((ram[0x4D8] << 8) | ram[0x4D9])); for (unsigned i = 0; i + 1 < pn; i += 2) fprintf(stderr, " %d", (int)(int16_t)((ram[pa + i] << 8) | ram[pa + i + 1])); fprintf(stderr, "%c", 10); } } }
            if (getenv("GODS_STATESAVE")) { extern int host_state_save(const char *); int fr; char pth[600]; if (sscanf(getenv("GODS_STATESAVE"), "%d:%599s", &fr, pth) == 2 && fr == f) host_state_save(pth); }
            if (getenv("GODS_STATELOAD")) { int fr; char pth[600]; if (sscanf(getenv("GODS_STATELOAD"), "%d:%599s", &fr, pth) == 2 && fr == f) fprintf(stderr, "carga: %d%c", machine_load_snapshot(pth), 10); }
            if (getenv("GODS_ATREQ")) { extern void host_atari_sfx_request(int, int); int fr, id, pr; if (sscanf(getenv("GODS_ATREQ"), "%d:%d:%d", &fr, &id, &pr) == 3 && fr == f) host_atari_sfx_request(id, pr); }
            if (getenv("GODS_AMSFX")) { const char *p = getenv("GODS_AMSFX"); while (*p) { int fr, id, pr; if (sscanf(p, "%d:%d:%d", &fr, &id, &pr) == 3 && fr == f) { if (amsnd_init()) amsnd_trigger(id, pr); } p = strchr(p, ','); if (!p) break; p++; } }
#endif
            { static int ii; static const char *idir; static double irate = 60; if (!ii) { ii = 1; idir = getenv("GODS_INTERP"); if (idir && getenv("GODS_INTERP_HZ")) irate = atof(getenv("GODS_INTERP_HZ")); scene_enabled = idir != NULL || getenv("GODS_SCENE") != NULL; }
              scene_vtime = (double)f / (machine_hz60() ? 60.0 : 50.0); scene_frame_dur = 1.0 / (machine_hz60() ? 60.0 : 50.0); (void)idir; (void)irate; }
            uint8_t jr = joy;
            { extern int host_rec_filter(int *), host_rec_start(const char *, const char *), host_rec_stop(void), host_rec_load(const char *), host_rec_frames(void); extern void host_rep_begin(void);
              static long rs = -2, re, rp; static char sav[600] = "build/saves/gods_6.sav", inp[600] = "build/saves/gods_6.inp";                  /* pruebas: grabar / parar / reproducir en esos fotogramas (GODS_RECFILES=ranura:entradas) */
              if (rs == -2) { rs = getenv("GODS_RECSTART") ? atol(getenv("GODS_RECSTART")) : -1; re = getenv("GODS_RECSTOP") ? atol(getenv("GODS_RECSTOP")) : -1; rp = getenv("GODS_REPLAY") ? atol(getenv("GODS_REPLAY")) : -1; if (getenv("GODS_RECFILES")) sscanf(getenv("GODS_RECFILES"), "%599[^;];%599s", sav, inp); }
              if (f == rs) fprintf(stderr, "grabar: %d%c", host_rec_start(sav, inp), 10);
              if (f == re) fprintf(stderr, "parar: %d (%d fotogramas)%c", host_rec_stop(), host_rec_frames(), 10);
              if (f == rp) { int a = host_rec_load(inp), b = machine_load_snapshot(sav); host_rep_begin(); fprintf(stderr, "reproducir: %d %d%c", a, b, 10); }
              int jt = jr; host_rec_filter(&jt); jr = (uint8_t)jt; }
            machine_set_joy(jr);
            { static uint8_t lastj; if ((jr ^ lastj) & 0x80) machine_mouse((jr & 0x80) ? 3 : 0); lastj = jr; }
            { static double *tm; static int tn; if (getenv("GODS_TIMING")) { if (!tm) tm = (double *)malloc(sizeof(double) * 200000); double q0 = now_s(); machine_run_frame(); if (tn < 200000) tm[tn++] = (now_s() - q0) * 1000.0; if (tm[tn - 1] > 8.0) fprintf(stderr, "pico f%d %.1f ms%c", f, tm[tn - 1], 10); if (f == headless - 1) { for (int i = 0; i < tn; i++) for (int j = i + 1; j < tn; j++) if (0) (void)j; double mx = 0, sm = 0; int over = 0; for (int i = 0; i < tn; i++) { sm += tm[i]; if (tm[i] > mx) mx = tm[i]; if (tm[i] > 8.0) over++; } fprintf(stderr, "run_frame: media %.2f ms, max %.2f ms, > 8 ms: %d de %d%c", sm / tn, mx, over, tn, 10); } } else machine_run_frame(); }
            scene_ticker_push(scene_vtime + scene_frame_dur);
            if (getenv("GODS_RASTERLOG")) { extern int machine_pal_transitions(void); static int lastn = -1; int n = machine_pal_transitions(); if (n != lastn) { fprintf(stderr, "raster f%d: %d cambios de paleta%c", f, n, 10); lastn = n; } }
            if (getenv("GODS_RASTERLOG")) { static int l3 = -1;
#define R16(a) ((ram[a] << 8) | ram[(a) + 1])
 int v3 = R16(0x3DA); if (v3 != l3) { fprintf(stderr, "raster f%d: $3DA = %d hero=(%d,%d) cam=(%d,%d) bandas $36A=%d $36C=%d%c", f, v3, (int16_t)R16(0x35E), (int16_t)R16(0x360), (int16_t)R16(0x4D6), (int16_t)R16(0x4D8), R16(0x36A), R16(0x36C), 10); l3 = v3; } }
            if (getenv("GODS_WATCH")) { static unsigned wa, wn; static uint8_t prev[256]; static int winit; if (!winit) { sscanf(getenv("GODS_WATCH"), "%x:%u", &wa, &wn); if (wn > 256) wn = 256; memcpy(prev, ram + wa, wn); winit = 1; } if (memcmp(prev, ram + wa, wn)) { fprintf(stderr, "[f%d] cambia %06X:", f, wa); for (unsigned i = 0; i < wn; i++) fprintf(stderr, " %02X", ram[wa + i]); fprintf(stderr, "  (antes"); for (unsigned i = 0; i < wn; i++) fprintf(stderr, " %02X", prev[i]); fprintf(stderr, ") hero=%d,%d%c", (int16_t)((ram[0x35E] << 8) | ram[0x35F]), (int16_t)((ram[0x360] << 8) | ram[0x361]), 10); memcpy(prev, ram + wa, wn); } }
            if (getenv("GODS_FLYLOG")) { static int ft; if ((f % 6) == 0) { uint32_t fb = (ram[0xF94] << 24) | (ram[0xF95] << 16) | (ram[0xF96] << 8) | ram[0xF97]; for (int g = 0; g < 10; g++) { uint32_t gs = 0x154A + g * 0x12; int st = (ram[gs] << 8) | ram[gs + 1]; if (!st) continue; uint32_t ds = (ram[gs + 2] << 24) | (ram[gs + 3] << 16) | (ram[gs + 4] << 8) | ram[gs + 5]; int n = ram[ds]; uint32_t ea = fb + g * 0xF0; fprintf(stderr, "[f%d] G%d st=%d cam=%d,%d hero=%d,%d :", f, g, st, (int16_t)((ram[0x4D6] << 8) | ram[0x4D7]), (int16_t)((ram[0x4D8] << 8) | ram[0x4D9]), (int16_t)((ram[0x35E] << 8) | ram[0x35F]), (int16_t)((ram[0x360] << 8) | ram[0x361])); for (int k = 0; k < n && k < 6; k++) { uint32_t e = ea + k * 0x18; int es = (int16_t)((ram[e + 8] << 8) | ram[e + 9]); fprintf(stderr, " [%d,%d s%d]", (int16_t)((ram[e] << 8) | ram[e + 1]), (int16_t)((ram[e + 2] << 8) | ram[e + 3]), es); } fprintf(stderr, "%c", 10); } } (void)ft; }
            if (getenv("GODS_MAPLOG")) { static uint8_t pm[8192]; static uint32_t pb; uint32_t mb = ((uint32_t)ram[0xE30] << 24 | (uint32_t)ram[0xE31] << 16 | (uint32_t)ram[0xE32] << 8 | ram[0xE33]) & 0xFFFFFF;          /* prueba: casillas del mapa que cambia el juego */
              if (mb && mb + 8192 <= RAMSIZE) { int n = 0; for (int i = 0; i < 8192; i++) n += pm[i] != ram[mb + i];
                if (mb == pb && n && n < 64) for (int i = 0; i < 8192; i++) if (pm[i] != ram[mb + i]) fprintf(stderr, "[f%d] mapa c%d f%d %d -> %d heroe=%d,%d cam=%d,%d%c", f, i & 127, i >> 7, pm[i], ram[mb + i], (int)(int16_t)((ram[0x35E] << 8) | ram[0x35F]), (int)(int16_t)((ram[0x360] << 8) | ram[0x361]), (int)(int16_t)((ram[0x4D6] << 8) | ram[0x4D7]), (int)(int16_t)((ram[0x4D8] << 8) | ram[0x4D9]), 10);
                else if (n >= 64) fprintf(stderr, "[f%d] mapa: %d casillas (carga)%c", f, n, 10);
                memcpy(pm, ram + mb, 8192); pb = mb; } }
            if (getenv("GODS_BLKLOG")) { static uint8_t pv[24][24]; uint32_t tb = ((uint32_t)ram[0xF48] << 24 | (uint32_t)ram[0xF49] << 16 | (uint32_t)ram[0xF4A] << 8 | ram[0xF4B]) & 0xFFFFFF;          /* prueba: bloques moviles (tabla ($F48), 24 de 24 bytes) */
              if (tb && tb + 576 <= RAMSIZE) for (int i = 0; i < 24; i++) { const uint8_t *e = ram + tb + 24 * i; if (memcmp(pv[i], e, 24)) { fprintf(stderr, "[f%d] bloque %d:", f, i); for (int k = 0; k < 24; k += 2) fprintf(stderr, " %d", (int)(int16_t)((e[k] << 8) | e[k + 1])); fprintf(stderr, " heroe=%d,%d cam=%d,%d%c", (int)(int16_t)((ram[0x35E] << 8) | ram[0x35F]), (int)(int16_t)((ram[0x360] << 8) | ram[0x361]), (int)(int16_t)((ram[0x4D6] << 8) | ram[0x4D7]), (int)(int16_t)((ram[0x4D8] << 8) | ram[0x4D9]), 10); memcpy(pv[i], e, 24); } } }
            if (getenv("GODS_CAMSEEN")) { extern int host_in_engine(void); static int lw = -1, lp, lx, ly; int w = (ram[0x352] << 8) | ram[0x353], p = ((ram[0x3E4] << 8) | ram[0x3E5]) ? 1 : 0, x = (int16_t)((ram[0x3FFF20] << 8) | ram[0x3FFF21]), y = (int16_t)((ram[0x3FFF22] << 8) | ram[0x3FFF23]);          /* prueba: camara del juego original jugando (experimento/vistas.py) */
              int ok = host_in_engine() && (ram[0xE30] | ram[0xE31] | ram[0xE32] | ram[0xE33]) && !((ram[0x508] << 8) | ram[0x509]) && !((ram[0x3AE] << 8) | ram[0x3AF]) && w >= 1 && w <= 4;
              if (ok && (w != lw || p != lp || x != lx || y != ly)) { fprintf(stderr, "[f%d] camseen mundo=%d parte=%d x=%d y=%d%c", f, w, p, x, y, 10); lw = w; lp = p; lx = x; ly = y; } }
            if (getenv("GODS_MAPDUMP")) { extern void scene_wide_palette(uint32_t *out); extern void bg_tile_indices(uint32_t id, uint8_t *out); extern int bg_map_id(int c, int r); int mf = atoi(getenv("GODS_MAPDUMP")); const char *mp = strchr(getenv("GODS_MAPDUMP"), ':'); if (mp && f == mf) { static uint32_t pal[200 * 16]; scene_wide_palette(pal); FILE *mo = fopen(mp + 1, "wb"); if (mo) { fprintf(mo, "P6\n4096 1024\n255\n"); static uint8_t row[4096 * 3]; for (int y = 0; y < 1024; y++) { for (int c = 0; c < 128; c++) { uint8_t t[512]; bg_tile_indices((uint32_t)bg_map_id(c, y >> 4), t); for (int x = 0; x < 32; x++) { uint32_t col = pal[100 * 16 + (t[(y & 15) * 32 + x] & 15)]; uint8_t *q = row + (c * 32 + x) * 3; q[0] = (col >> 16) & 255; q[1] = (col >> 8) & 255; q[2] = col & 255; } } fwrite(row, 1, sizeof row, mo); } fclose(mo); } } }
            if (getenv("GODS_PALDUMP") && f == atoi(getenv("GODS_PALDUMP"))) { extern void scene_wide_palette(uint32_t *out); static uint32_t pl[200 * 16]; scene_wide_palette(pl); for (int y = 1; y < 200; y++) { int ch = 0; char b[80] = ""; for (int c = 0; c < 16; c++) if (pl[y * 16 + c] != pl[(y - 1) * 16 + c]) { ch++; sprintf(b + strlen(b), " %d", c); } if (ch) fprintf(stderr, "linea %d cambia colores:%s%c", y, b, 10); } }
            if (getenv("GODS_BENCHPRES")) { static double *tp; static int tpn; static uint8_t *bi; static uint32_t *bo; int S = atoi(getenv("GODS_BENCHPRES"));
                if (!tp) { tp = (double *)malloc(sizeof(double) * 200000); bi = (uint8_t *)malloc(320 * 200 * 16 * 16); bo = (uint32_t *)malloc(320 * 200 * 16 * 16 * 4); }
                double rate = machine_hz60() ? 60.0 : 50.0; double q0 = now_s();
                for (int sub = 0; sub < 1; sub++) if (scene_present(scene_vtime - 3.0 / rate + 0.01, S, bi)) machine_resolve_indexed(bi, S, bo);
                if (tpn < 200000) tp[tpn++] = (now_s() - q0) * 1000.0;
                if (f == headless - 1) { double mx = 0, sm = 0; int over = 0; for (int i = 0; i < tpn; i++) { sm += tp[i]; if (tp[i] > mx) mx = tp[i]; if (tp[i] > 8.0) over++; } fprintf(stderr, "presentar S=%d: media %.2f ms, max %.2f ms, > 8 ms: %d de %d%c", S, sm / tpn, mx, over, tpn, 10); } }
            { static double sm, mx; static int n, over; if (getenv("GODS_TIMING")) { double q0 = now_s(); audio_frame_ex(1.0, 0); double ms = (now_s() - q0) * 1000.0; sm += ms; n++; if (ms > mx) mx = ms; if (ms > 4.0) over++; if (f == headless - 1) fprintf(stderr, "audio_frame: media %.2f ms, max %.2f ms, > 4 ms: %d de %d%c", sm / n, mx, over, n, 10); } else audio_frame_ex(1.0, 0); }
            if (getenv("GODS_INTERP")) {                                   /* simula el presentador: imagenes a la frecuencia GODS_INTERP_HZ (60) interpoladas entre los dos ultimos pasos */
                static double disp_t; static int ni; static uint32_t outb[SCR_W * SCR_H * 16]; static uint8_t idx[SCR_W * SCR_H * 16]; int S = getenv("GODS_INTERP_S") ? atoi(getenv("GODS_INTERP_S")) : 1;
                double rate = machine_hz60() ? 60.0 : 50.0, hz = getenv("GODS_INTERP_HZ") ? atof(getenv("GODS_INTERP_HZ")) : 60.0, vt = (double)(f + 1) / rate;
                int from = getenv("GODS_INTERP_FROM") ? atoi(getenv("GODS_INTERP_FROM")) : 0;
                while (disp_t <= vt) {
                    if ((f >= from || getenv("GODS_MATCHLOG")) && scene_present(disp_t - 3.0 / rate, S, idx) && f >= from) { machine_resolve_indexed(idx, S, outb); char pth[600]; snprintf(pth, sizeof pth, "%s/i%06d.bmp", getenv("GODS_INTERP"), ni++); save_bmp_buf_s(pth, outb, S); }
                    else if (f >= from && getenv("GODS_INTERP_RAW")) { char pth[600]; snprintf(pth, sizeof pth, "%s/i%06d.bmp", getenv("GODS_INTERP"), ni++); save_bmp(pth); }          /* prueba: cuando el presentador cae a la imagen del propio juego, esa tambien */
                    disp_t += 1.0 / hz;
                }
            }
            if (getenv("GODS_DUMPF") && f == atoi(getenv("GODS_DUMPF"))) { FILE *df = fopen(getenv("GODS_DUMPFILE"), "wb"); if (df) { fwrite(ram, 1, RAMSIZE, df); fclose(df); } }
#ifndef NATIVE
            if (getenv("GODS_COVFROM") && f == atoi(getenv("GODS_COVFROM"))) machine_cov_reset();
#endif
            if (getenv("GODS_TRACE") && f < 40) { printf("f%d ", f); machine_dump(); }
            if (shotdir && every && f % every == 0) {
                char path[512]; snprintf(path, sizeof path, "%s/f%05d.bmp", shotdir, f); save_bmp(path);
            }
        }
#ifdef NATIVE
        if (getenv("GODS_RING")) rt_dump_ring();
        if (getenv("GODS_PCS")) rt_dump_pcs();
        if (getenv("GODS_PCLOG")) rt_dump_pcs();
#endif
        if (getenv("GODS_VIDLOG")) machine_dump_video();
        wav_close();
        printf("frames=%d pc=%06X hz60=%d\n", headless, machine_pc(), machine_hz60());
        return 0;
    }

#ifdef NATIVE
    return gods_window_run(boot1, boot2, joyscript, keyscript);
#else
    fprintf(stderr, "el modo ventana solo existe en el exe nativo (usar --headless)%c", 10);
#endif
    return 0;
}
