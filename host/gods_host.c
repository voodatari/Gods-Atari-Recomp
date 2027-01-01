/*
 * gods_host.c - Ventana, menu de opciones, teclado y mandos XInput de Gods (STe).
 *
 * Es la capa de anfitrion de Dogs of War (video OpenGL con shaders CRT, menu de opciones con pestanas dibujado en GDI sobre
 * la imagen, redefinicion de teclas y botones, imagen del mando, idiomas en XML, opciones en options.json) conectada a la
 * maquina de Gods (machine.h): el juego corre en el mismo hilo, un fotograma de la maquina por cada 1/60 s (1/50 s en el
 * modo de 50 Hz), y el bucle de la ventana presenta una imagen por refresco del monitor.
 *
 *   teclado   flechas + teclas de fuego -> joystick (puerto 1); el resto de teclas -> scancodes del Atari ST
 *   mando     XInput: sticks / cruceta = direcciones, X / RT = fuego, A = saltar (empujar arriba), Start = menu
 *   menu      Esc o Start; pausa la maquina; flechas / cruceta mueven, Intro / Ctrl / X aceptan, Esc / B vuelven
 *   raton     el menu del juego se maneja con los botones del raton del IKBD: el fuego del joystick los emula
 */
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <mmsystem.h>
#else
#include "vk.h"
#endif
#if defined(_WIN32) && !defined(GODS_SDL)
#define GODS_WASAPI 1                           /* salida de sonido de baja latencia (WASAPI), solo con el sonido de Windows */
#endif
#if !defined(_WIN32) || defined(GODS_SDL)
#define GODS_GPUWAIT 1                          /* solo con la ventana SDL (Linux): esperar a la GPU tras cada fotograma */
#endif
#include "host.h"
#include "port.h"
#include "ui2d.h"
#include "video.h"
#include "menu.h"
#include "scene.h"
#include "lang.h"
#include "input.h"
#include "cfg.h"
#include "padmap.h"
#include "startup.h"
#include "../src/machine.h"
#include "../src/audio.h"

extern AudioOut *audio_out;
void audio_frame_ex(double gain, int mute);
void wav_close(void);

/* ---------------------------------------------------------------------------------------------- estado compartido */
static Menu *menu_options, *menu_controls, *menu_cur;
static volatile int app_running = 1;
static int fullscreen = 0, overlay_on = 0, menu_open_flag = 0;
static char menu_drawn_sig[1600] = "";
/* Tamanos con el menu ya preparado (fondo de piedra y letras). La imagen ampliada mide 1 o 2 pixeles mas o menos segun el zoom o la pantalla (1078, 1079, 1080) y cada
 * tamano nuevo obliga a rehacer el fondo, que tarda: con una diferencia asi se usa el ya hecho (el menu se estira sobre la imagen) */
static int menu_size[3][2], menu_size_next;
static void menu_canvas(int *w, int *h)
{
    if (video_is_software()) return;          /* sin OpenGL la imagen del menu tiene que medir lo mismo que la del juego */
    for (int i = 0; i < 3; i++)
        if (menu_size[i][0] && abs(menu_size[i][0] - *w) <= 4 && abs(menu_size[i][1] - *h) <= 4) { *w = menu_size[i][0]; *h = menu_size[i][1]; return; }
    menu_size[menu_size_next][0] = *w; menu_size[menu_size_next][1] = *h; menu_size_next = (menu_size_next + 1) % 3;
}
static int dev_mode, menu_rebuild_pending, menu_have_gl;               /* modo desarrollo: muestra las opciones de prueba (se reconstruye el menu al cambiarlo) */
static const char *rb_tab, *rb_item;                                  /* fila en la que se deja el cursor al reconstruir */
static int profile_entry; static char profile_name[41];               /* escribiendo el nombre de un perfil */
#define MAXS 4
static int sound_on = 1, cpu_original = 0, smooth_audio = 1, smooth_video = 1, smooth_S = 3;
extern int host_smooth_turn, host_shots_orig, scene_fire_smooth, host_gems_any, scene_snake_smooth;
extern int widegl_shadow_on, widegl_shadow_x, widegl_shadow_y; extern float widegl_shadow_alpha; extern int scene_burnt_clean;          /* scene.c: quitar la sombra pintada de los sprites */
extern int widegl_tsha_on, widegl_tsha_x, widegl_tsha_y, widegl_hsha_x, widegl_hsha_y;
extern void scene_glyph_mask(uint8_t (*mask)[320], uint8_t (*mute)[320], const uint8_t *(*shown)(int), uint8_t (*clean)[320]);
static int opt_wide, opt_hero_grad, opt_final_grad, opt_shop_grad; static double opt_zoom = 1.0;       /* zoom: 1 = el area ampliada normal; hasta 3 se aleja la camara (la ventana logica del juego crece) */                                      /* opcion "area de juego ampliada (16:9)"; host_wide (hostfns.c) es la efectiva: necesita el movimiento suave y OpenGL */
int widegl_init(void);
int widegl_max_tex(void);
const uint8_t *machine_shown_indices(int y);
unsigned widegl_render(const WidePlan *pl, int vw, int vh, int *w, int *h);
unsigned widegl_render_raw(const uint32_t *px, int S, int vw, int vh, int *w, int *h);
unsigned widegl_render_rawpw(const uint32_t *px, int pw, int S, int vw, int vh, int *w, int *h);
extern int audio_lowpass;
extern int amsnd_positional, amsnd_reverb, amsnd_reverb_shots;
extern int bgm_on; extern float bgm_volume; extern char bgm_dir[600]; void bgm_rescan(void); void bgm_open_folder(void);
extern float amsnd_pos_edge_vol, amsnd_pos_edge_pan, amsnd_pos_margin, amsnd_pos_far_vol, amsnd_pos_death_min, amsnd_rv_level, amsnd_rv_size, amsnd_rv_damp, amsnd_rv_pre, amsnd_rv_er, amsnd_rv_lowcut, amsnd_rv_highcut, amsnd_rv_music;
extern int sound_set, amiga_filter, amsnd_poly, amiga_test_active, machine_palette_mode, machine_fade_mode;
void amiga_music_start_at(int order);
void amiga_music_stop(void);
int amiga_music_playing(void);
void amsnd_trigger(int id, int prio);
void amsnd_reset(void);
int amsnd_init(void);
void host_atari_sfx_request(int id, int prio);
int host_in_engine(void);
void audio_frame_menu(double gain, int mute, int music);
void menu_click_play(int which);
static int menu_music;          /* opcion "menu_music": la musica sigue sonando con el menu abierto */
static void menu_move(const char *dir);          /* mover el cursor del menu, con su sonido */
static void menu_select(void);
void audio_frame_ex(double gain, int mute);
extern int host_force_raster;
extern int host_rapid_fire, host_start_world, host_start_part, host_start_weapons, host_copy_punish, host_cheat_lives, host_cheat_energy, host_cheat_money;
extern int skin_mode, skin_map;
#include "../src/skin.h"
#include "../src/tilemark.h"
#include "../src/bgrender.h"
#include "../src/worldx.h"
#include "../src/version.h"
static int state_slot;
static double pf_Test;                                                 /* periodo del refresco estimado (s) */
/* Retraso de fotograma (como en RetroArch): tras el sincronismo vertical se espera antes de leer el mando y calcular el fotograma, para que la lectura quede lo mas cerca posible de la
 * presentacion y se gane ese tiempo de retraso. 0 = no; 1 = automatico (el periodo menos el tiempo de trabajo medido, con margen; si se pierde un refresco se recorta); 2.. = milisegundos fijos */
static int opt_fdelay; static const int fd_ms[7] = { 0, -1, 2, 4, 6, 8, 10 }; static double fd_work, fd_pen, fd_t0;
static int fd_nch(void) { return 7; }
static const char *fd_txt(int i) { static const char *V[7] = { "val.fdelay.0", "val.fdelay.1", "val.fdelay.2", "val.fdelay.3", "val.fdelay.4", "val.fdelay.5", "val.fdelay.6" }; return V[i % 7]; }
static int fd_get(void) { return opt_fdelay; }
static void fdelay_set(int v) { opt_fdelay = v < 0 ? 0 : v > 6 ? 6 : v; fd_pen = 0; }
int host_state_save(const char *path);
int host_state_save_pending(void);
int host_state_save_result(void);
static int test_set = 1, test_id = 0, test_pos = 0, test_jingle = 0, atari_test_frames = 0, test_music = 0;
int amiga_available(void);
const char *amiga_status(void);
void amiga_filter_changed(void);
static double master_volume = 1.0;
#define AUD_MS_NORMAL 80.0                       /* sonido que se guarda en cola con la salida normal (winmm) */
#define AUD_MS_LOW    60.0                       /* y con la de baja latencia (medido: sin cortes que no tuviera la normal) */
static int low_latency_audio = 1;
/* pone la salida elegida (si no se puede abrir WASAPI se queda la normal) y su cola */
static void apply_audio_mode(void)
{
    if (!audio_out) return;
    double ms = AUD_MS_NORMAL;
#ifdef GODS_WASAPI
    if (!audio_set_lowlat(audio_out, low_latency_audio)) low_latency_audio = 0;
    if (low_latency_audio) ms = AUD_MS_LOW;
#endif
    if (getenv("GODS_AUDMS")) ms = atof(getenv("GODS_AUDMS"));          /* prueba: otra cola */
    audio_set_target(audio_out, ms);
}
static char options_path[700], app_dir_path[600];
static int rebind_kind = 0, rebind_action = -1, rebind_prev_ok = 0, rebind_wait_release = 0;
static uint8_t key_held[512];
static int pad_fire_blocked[2];
/* «Salir al menu principal»: el juego sigue parado mientras toda la pantalla, menu incluido, se funde a negro (LEAVE_OUT); a oscuras corre lo que tarde en saltar al titulo (los fotogramas de partida
 * que quedan, alguno con graficos rotos, no se ven ni se oyen, y el montaje y el fundido propio del titulo) y, ya con su menu en marcha, el titulo entra desde negro. */
enum { LEAVE_NO, LEAVE_OUT, LEAVE_DARK, LEAVE_IN };
static int leave_state, leave_after; static double leave_t; static unsigned leave_seq;
unsigned host_title_seq(void), host_title_draws(void);
int machine_fade_busy(void);
static int leave_mute(void) { return leave_state == LEAVE_DARK; }          /* a oscuras, mudo: los fotogramas de partida que quedan y el montaje del titulo (que no tiene sonido) */
static int leave_busy(void) { return leave_state == LEAVE_OUT || leave_state == LEAVE_DARK; }          /* sin entradas mientras tanto */

static void save_options(void);
static void wide_action(int what);
static void close_menu(void);
static void start_rebind(int kind, int action);
static const char *ctl_text(int kind, int action);

/* ---------------------------------------------------------------------------------------------- opciones */
int widegl_ovl_int;          /* opcion "score_integer_scale": texto de la puntuacion y del codigo de nivel a escala entera */
/* Opciones que ya no salen en el menu y van siempre activas (las tres primeras, con el movimiento suave; "force_raster", raster siempre activo, desde
 * hidden_rev 2). Siguen en options.json: la primera vez (hidden_rev ausente o menor) se encienden aunque el fichero dijera otra cosa; despues se respeta
 * lo que se ponga a mano. */
#define HIDDEN_REV 2
static void hidden_defaults(void)
{
    static const char *const K[] = { "smooth_vertical", "smooth_turn", "dragon_fire_smooth", "gems_any_time", "start_weapon" };
    int rev = (int)cfg_num("hidden_rev", 0);
    if (rev < 1) for (int i = 0; i < 5; i++) cfg_set_bool(K[i], 1);
    if (rev < 2) cfg_set_bool("force_raster", 1);
    cfg_set_num("hidden_rev", HIDDEN_REV);
}
/* Perfiles de fabrica (los que trae options_default.json): protegidos contra escritura (menos en modo desarrollo). Con solo los discos del Atari ST
 * (sin los dos de Amiga) los perfiles de Amiga no se ofrecen y se parte del Enhanced Atari ST. */
#define ATARI_DEFAULT_PROFILE "Enhanced Atari ST"
static char pf_builtin[8][48]; static int pf_nbuiltin;
static int have_amiga(void)
{
    extern const uint8_t *origdisk_amiga(int n, size_t *len);
    static int c = -1; size_t l;
    if (c < 0) c = origdisk_amiga(1, &l) != NULL && origdisk_amiga(2, &l) != NULL;
    return c;
}
static void profile_to_options(const char *name);
static void load_options(void)
{
    { char d[900]; snprintf(d, sizeof d, "%s/data/options_default.json", app_dir());          /* las opciones y los perfiles que trae el juego: la primera vez (se guardan luego en options.json) */
      if (file_exists(options_path)) {
          cfg_load(options_path);
          if (!cfg_has("version") && file_exists(d)) { cfg_load(d); cfg_load_over(options_path); }          /* un options.json que no escribio el juego (el de RecompLauncher con solo los ajustes que cambio el jugador): lo suyo encima de lo que trae el juego */
      } else if (file_exists(d)) cfg_load(d);
      pf_nbuiltin = 0;
      if (file_exists(d) && !cfg_bool("dev_mode", 0)) { int n = cfg_load_groups_over(d, "profiles.", pf_builtin, 8); pf_nbuiltin = n < 0 ? 0 : n > 8 ? 8 : n; }          /* los de fabrica vuelven a ser los del juego en cada arranque */
    }
    if (!have_amiga() && (cfg_num("sound_set", 0) == 1 || !_stricmp(cfg_str("skin_tiles", ""), "Amiga")) && cfg_has("profiles." ATARI_DEFAULT_PROFILE ".sound_set")) {          /* solo discos del Atari ST: nada de sonido ni graficos de Amiga */
        profile_to_options(ATARI_DEFAULT_PROFILE); host_log_file("No Amiga disks found: starting with the profile %s", ATARI_DEFAULT_PROFILE);
    }
    hidden_defaults();
    { static int cpf; if (!cpf) { cpf = 1; char l[900], s[900]; user_or_app_path(l, sizeof l, "data/copied_tiles.txt"); user_data_path(s, sizeof s, "copied_tiles.txt"); bg_copy_file(l, s); } }          /* casillas copiadas a mano (modo de marcar tiles): se dibujan desde el principio */
    lang_set(cfg_str("language", "en"));
    input_cfg_load();
    sound_on = cfg_bool("sound", 1); if (getenv("GODS_NOSOUND") && !getenv("GODS_WAVOUT")) sound_on = 0;          /* pruebas en silencio */
    master_volume = cfg_num("volume", 1.0);
    low_latency_audio = cfg_bool("low_latency_audio", 1); if (getenv("GODS_LOWLAT")) low_latency_audio = atoi(getenv("GODS_LOWLAT"));          /* prueba: GODS_LOWLAT=0/1 */
    cpu_original = cfg_bool("cpu_original", 0); if (getenv("GODS_CPUORIG")) cpu_original = atoi(getenv("GODS_CPUORIG")); machine_cpu_original = cpu_original;          /* prueba: GODS_CPUORIG=0/1 */
    smooth_audio = cfg_bool("smooth_audio", 1); audio_lowpass = smooth_audio;
    opt_zoom = cfg_num("wide_zoom", 1.0); if (opt_zoom < 1.0) opt_zoom = 1.0; if (opt_zoom > 3.0) opt_zoom = 3.0; if (getenv("GODS_ZOOMOPT")) opt_zoom = atof(getenv("GODS_ZOOMOPT"));
    opt_wide = cfg_bool("wide_16_9", 0); if (getenv("GODS_WIDEOPT")) opt_wide = 1; scene_smooth_vert = cfg_bool("smooth_vertical", 1); scene_snake_smooth = cfg_bool("snake_smooth", 1); if (getenv("GODS_SNAKESMOOTH")) scene_snake_smooth = atoi(getenv("GODS_SNAKESMOOTH")); show_startup = cfg_bool("startup_screen", 1); fdelay_set((int)cfg_num("frame_delay", 0)); host_gems_any = cfg_bool("gems_any_time", 1); worldx_menu = getenv("GODS_WXMENU") ? atoi(getenv("GODS_WXMENU")) : cfg_bool("world_x", 0); worldx_sel = (int)cfg_num("world_pack", 0); widegl_shadow_on = getenv("GODS_SHADOWS") ? atoi(getenv("GODS_SHADOWS")) : cfg_bool("sprite_shadows", 1); widegl_shadow_x = (int)cfg_num("shadow_x", 4); widegl_shadow_y = (int)cfg_num("shadow_y", 4); widegl_shadow_alpha = (float)cfg_num("shadow_alpha", 0.7); scene_burnt_clean = cfg_bool("shadow_clean", 1); { extern int logo_hd_on; logo_hd_on = cfg_bool("logo_hd", 1); if (getenv("GODS_LOGOHD")) logo_hd_on = atoi(getenv("GODS_LOGOHD")); } widegl_tsha_on = getenv("GODS_TEXTSHADOWS") ? atoi(getenv("GODS_TEXTSHADOWS")) : cfg_bool("text_shadows", 1); widegl_tsha_x = (int)cfg_num("text_shadow_x", 2); widegl_tsha_y = (int)cfg_num("text_shadow_y", 2); widegl_hsha_x = (int)cfg_num("story_shadow_x", 1); widegl_hsha_y = (int)cfg_num("story_shadow_y", 1); host_smooth_turn = cfg_bool("smooth_turn", 1); scene_fire_smooth = getenv("GODS_FIRESMOOTH") ? atoi(getenv("GODS_FIRESMOOTH")) : cfg_bool("dragon_fire_smooth", 1); opt_hero_grad = cfg_bool("hero_gradient", 0); opt_final_grad = cfg_bool("final_gradient", 0); opt_shop_grad = cfg_bool("shop_gradient", 1); if (getenv("GODS_HEROGRAD")) opt_hero_grad = atoi(getenv("GODS_HEROGRAD")); if (getenv("GODS_SMOOTHTURN")) host_smooth_turn = atoi(getenv("GODS_SMOOTHTURN")); host_shots_orig = cfg_bool("shots_original", 0); scene_fixed_delay = cfg_bool("fixed_delay", 0); smooth_video = cfg_bool("smooth_video", 1); smooth_S = (int)cfg_num("smooth_scale", 3); if (smooth_S < 1 || smooth_S > MAXS) smooth_S = 3; scene_enabled = smooth_video;
    if (!sound_set) sound_set = (int)cfg_num("sound_set", 0);
    amiga_filter = (int)cfg_num("amiga_filter", 0);
    amsnd_poly = cfg_bool("amiga_16_channels", 1);
    amsnd_pos_edge_vol = (float)cfg_num("pos_edge_volume", 0.1);
    amsnd_pos_edge_pan = (float)cfg_num("pos_edge_pan", 0.9);
    amsnd_pos_margin = (float)cfg_num("pos_margin", 0.1);
    amsnd_pos_far_vol = (float)cfg_num("pos_far_volume", 0);
    amsnd_pos_death_min = (float)cfg_num("pos_death_volume", 0.6);
    amsnd_rv_level = (float)cfg_num("reverb_level", 1);
    amsnd_rv_size = (float)cfg_num("reverb_size", 0.85);
    amsnd_rv_damp = (float)cfg_num("reverb_damping", 0.35);
    amsnd_rv_pre = (float)cfg_num("reverb_predelay", 32);
    amsnd_rv_er = (float)cfg_num("reverb_early", 1);
    amsnd_rv_lowcut = (float)cfg_num("reverb_lowcut", 140);
    amsnd_rv_highcut = (float)cfg_num("reverb_highcut", 6500);
    amsnd_rv_music = (float)cfg_num("reverb_music", 1);
    bgm_on = cfg_bool("bg_music", 0); menu_music = cfg_bool("menu_music", bgm_on); bgm_volume = (float)cfg_num("bg_music_volume", 0.5); snprintf(bgm_dir, sizeof bgm_dir, "%s", cfg_str("bg_music_dir", ""));
    amsnd_positional = cfg_bool("positional_audio", 0); amsnd_reverb = cfg_bool("reverb", 0); amsnd_reverb_shots = cfg_bool("reverb_shots", 0);
    if (!machine_video_force) machine_set_video_hz((int)cfg_num("video_hz", 0));
    host_start_world = (int)cfg_num("start_level", 0); host_start_part = (int)cfg_num("start_part", 0); host_start_weapons = cfg_bool("start_weapon", 1); state_slot = (int)cfg_num("state_slot", 0); if (getenv("GODS_STATESLOT")) state_slot = atoi(getenv("GODS_STATESLOT"));
    host_copy_punish = cfg_bool("copy_punishment", 0); host_rapid_fire = cfg_bool("rapid_fire", 0); host_force_raster = cfg_bool("force_raster", 1);
    skin_mode = skin_find(cfg_str("skin_tiles", "Atari")); { const char *m = cfg_str("skin_map", "same"); skin_map = _stricmp(m, "same") ? skin_find(m) + 1 : 0; }
    host_cheat_lives = cfg_bool("cheat_lives", 0); host_cheat_energy = cfg_bool("cheat_energy", 0); host_cheat_money = cfg_bool("cheat_money", 0);
    if (!getenv("GODS_PALMODE")) machine_palette_mode = (int)cfg_num("palette_mode", 0);
    if (!getenv("GODS_FADEMODE")) machine_fade_mode = (int)cfg_num("fade_mode", 0);
    dev_mode = cfg_bool("dev_mode", 0);
#ifdef GODS_GPUWAIT
    video_set_glfinish(cfg_bool("gpu_wait", 0));
#endif
}

static void apply_video_cfg(void)
{
    const char *pn = cfg_str("preset", "Soft CRT");
    video_use_external("");
    if (!strcmp(pn, "Custom")) snprintf(vcfg.preset, sizeof vcfg.preset, "Custom"); else video_set_preset(pn);
    vcfg.filter = (int)cfg_num("filter", vcfg.filter); if (getenv("GODS_FILTER")) vcfg.filter = atoi(getenv("GODS_FILTER"));          /* prueba: filtro de escalado */
    vcfg.src_mode = getenv("GODS_CRTAVG") ? atoi(getenv("GODS_CRTAVG")) : cfg_bool("crt_average", 1) ? 1 : 0;           /* 1 = los filtros CRT parten de la imagen promediada a 320x200 (aspecto original aunque el movimiento sea de subpixel) */
    widegl_ovl_int = getenv("GODS_OVLINT") ? atoi(getenv("GODS_OVLINT")) : cfg_bool("score_integer_scale", 0);
    vcfg.aspect = (int)cfg_num("aspect", 0);
    if (vcfg.filter < 0 || vcfg.filter > 2) vcfg.filter = 1;
    if (vcfg.aspect < 0 || vcfg.aspect > 3) vcfg.aspect = 1;
    if (cfg_has("params.p_scan")) {
        vcfg.p.p_scan = (float)cfg_num("params.p_scan", vcfg.p.p_scan);
        vcfg.p.p_mask = (float)cfg_num("params.p_mask", vcfg.p.p_mask);
        vcfg.p.p_curv = (float)cfg_num("params.p_curv", vcfg.p.p_curv);
        vcfg.p.p_bright = (float)cfg_num("params.p_bright", vcfg.p.p_bright);
        vcfg.p.p_vig = (float)cfg_num("params.p_vig", vcfg.p.p_vig);
        vcfg.p.p_bloom = (float)cfg_num("params.p_bloom", vcfg.p.p_bloom);
    }
    const char *ex = getenv("GODS_EXTSHADER") ? getenv("GODS_EXTSHADER") : cfg_str("external", "");          /* prueba: GODS_EXTSHADER=nombre ("-" = ninguno) */
    for (int i = 0; i < video_external_count(); i++)
        if (!strcmp(video_external_name(i), ex)) video_use_external(ex);
}

static void save_options(void)
{
    if (getenv("GODS_NOSAVEOPT")) return;                              /* pruebas: no tocar options.json */
    if (getenv("GODS_TEST")) return;
    cfg_set_num("version", 1);
    cfg_set_num("hidden_rev", HIDDEN_REV);
    cfg_set_str("language", lang_current());
    cfg_set_bool("fullscreen", fullscreen);
    { int i = video_res_current(), w, h; if (i >= 0) { char t[24]; video_res_size(i, &w, &h); snprintf(t, sizeof t, "%dx%d", w, h); cfg_set_str("resolution", t); } }          /* la resolucion de pantalla elegida (16:9) */
    cfg_set_bool("sound", sound_on);
    cfg_set_num("volume", master_volume);
    cfg_set_bool("low_latency_audio", low_latency_audio);
    cfg_set_bool("cpu_original", cpu_original);
    cfg_set_bool("smooth_audio", smooth_audio);
    cfg_set_bool("wide_16_9", opt_wide); cfg_set_num("wide_zoom", opt_zoom); cfg_set_bool("smooth_vertical", scene_smooth_vert); cfg_set_bool("snake_smooth", scene_snake_smooth); cfg_set_bool("startup_screen", show_startup); cfg_set_num("frame_delay", opt_fdelay); cfg_set_bool("smooth_turn", host_smooth_turn); cfg_set_bool("dragon_fire_smooth", scene_fire_smooth); cfg_set_bool("gems_any_time", host_gems_any); cfg_set_bool("world_x", worldx_menu); cfg_set_num("world_pack", worldx_sel); cfg_set_bool("sprite_shadows", widegl_shadow_on); cfg_set_num("shadow_x", widegl_shadow_x); cfg_set_num("shadow_y", widegl_shadow_y); cfg_set_num("shadow_alpha", widegl_shadow_alpha); cfg_set_bool("shadow_clean", scene_burnt_clean); { extern int logo_hd_on; cfg_set_bool("logo_hd", logo_hd_on); } cfg_set_bool("text_shadows", widegl_tsha_on); cfg_set_num("text_shadow_x", widegl_tsha_x); cfg_set_num("text_shadow_y", widegl_tsha_y); cfg_set_num("story_shadow_x", widegl_hsha_x); cfg_set_num("story_shadow_y", widegl_hsha_y); cfg_set_bool("hero_gradient", opt_hero_grad); cfg_set_bool("final_gradient", opt_final_grad); cfg_set_bool("shop_gradient", opt_shop_grad); cfg_set_bool("shots_original", host_shots_orig); cfg_set_bool("fixed_delay", scene_fixed_delay); cfg_set_bool("smooth_video", smooth_video); cfg_set_num("smooth_scale", smooth_S);
    cfg_set_num("sound_set", sound_set);
    cfg_set_num("amiga_filter", amiga_filter);
    cfg_set_bool("amiga_16_channels", amsnd_poly);
    cfg_set_num("pos_edge_volume", amsnd_pos_edge_vol);
    cfg_set_num("pos_edge_pan", amsnd_pos_edge_pan);
    cfg_set_num("pos_margin", amsnd_pos_margin);
    cfg_set_num("pos_far_volume", amsnd_pos_far_vol);
    cfg_set_num("pos_death_volume", amsnd_pos_death_min);
    cfg_set_num("reverb_level", amsnd_rv_level);
    cfg_set_num("reverb_size", amsnd_rv_size);
    cfg_set_num("reverb_damping", amsnd_rv_damp);
    cfg_set_num("reverb_predelay", amsnd_rv_pre);
    cfg_set_num("reverb_early", amsnd_rv_er);
    cfg_set_num("reverb_lowcut", amsnd_rv_lowcut);
    cfg_set_num("reverb_highcut", amsnd_rv_highcut);
    cfg_set_num("reverb_music", amsnd_rv_music);
    cfg_set_bool("bg_music", bgm_on); cfg_set_bool("menu_music", menu_music); cfg_set_num("bg_music_volume", bgm_volume); cfg_set_str("bg_music_dir", bgm_dir);
    cfg_set_bool("positional_audio", amsnd_positional); cfg_set_bool("reverb", amsnd_reverb); cfg_set_bool("reverb_shots", amsnd_reverb_shots);
    cfg_set_num("video_hz", machine_video_force); cfg_set_num("start_level", host_start_world); cfg_set_num("start_part", host_start_part); cfg_set_bool("start_weapon", host_start_weapons); cfg_set_num("state_slot", state_slot);
    cfg_set_bool("copy_punishment", host_copy_punish); cfg_set_bool("rapid_fire", host_rapid_fire); cfg_set_bool("force_raster", host_force_raster);
    cfg_set_str("skin_tiles", skin_name(skin_mode)); cfg_set_str("skin_map", skin_map ? skin_name(skin_map - 1) : "same");
    cfg_set_bool("cheat_lives", host_cheat_lives); cfg_set_bool("cheat_energy", host_cheat_energy); cfg_set_bool("cheat_money", host_cheat_money);
    cfg_set_num("palette_mode", machine_palette_mode); cfg_set_num("fade_mode", machine_fade_mode);
    cfg_set_str("preset", vcfg.preset);
    cfg_set_str("external", vcfg.external[0] ? vcfg.external : "");
    cfg_set_bool("crt_average", vcfg.src_mode == 1);
    cfg_set_bool("score_integer_scale", widegl_ovl_int);
    cfg_set_num("filter", vcfg.filter);
    cfg_set_num("aspect", vcfg.aspect);
    cfg_set_num("params.p_scan", vcfg.p.p_scan);
    cfg_set_num("params.p_mask", vcfg.p.p_mask);
    cfg_set_num("params.p_curv", vcfg.p.p_curv);
    cfg_set_num("params.p_bright", vcfg.p.p_bright);
    cfg_set_num("params.p_vig", vcfg.p.p_vig);
    cfg_set_num("params.p_bloom", vcfg.p.p_bloom);
    cfg_set_bool("dev_mode", dev_mode);
#ifdef GODS_GPUWAIT
    cfg_set_bool("gpu_wait", video_get_glfinish());
#endif
    input_cfg_save();
    cfg_save(options_path);
}

/* ================================================================================================ pestana Sonido */
static int g_snd(void) { return sound_on; }
static void s_snd(int v) { sound_on = v; }
static int g_smooth(void) { return smooth_audio; }

static int sub_nch(void) { return MAXS; }
static const char *sub_txt(int i) { static const char *V[4] = { "val.sscale.1", "val.sscale.2", "val.sscale.3", "val.sscale.4" }; return V[i & 3]; }
static int sub_get(void) { return smooth_S - 1; }
static void sub_set(int i) { smooth_S = i + 1; }
static int sub_enabled(void) { return smooth_video; }
static double g_zoom(void) { return opt_zoom; }
static void s_zoom(double v) { opt_zoom = v < 1.0 ? 1.0 : v > 3.0 ? 3.0 : v; }
static int g_wide(void) { return opt_wide; }
static void s_wide(int v) { opt_wide = v; }
static int g_svid(void) { return smooth_video; }
static void s_svid(int v) { smooth_video = v; scene_enabled = v; }
static int sk_nch(void) { return skin_count(); }
static const char *sk_txt(int i) { return skin_name(i); }
static int sk_get(void) { return skin_mode; }
static void sk_set(int i) { skin_mode = i; }
static int skm_nch(void) { return skin_count() + 1; }
static const char *skm_txt(int i) { return i == 0 ? "val.skinmap.0" : skin_name(i - 1); }
static int skm_get(void) { return skin_map; }
static void skm_set(int i) { skin_map = i; }
static int g_stn(void) { return host_smooth_turn; }
static void s_stn(int v) { host_smooth_turn = v; }
static int g_stu(void) { return show_startup; }
static void s_stu(int v) { show_startup = v ? 1 : 0; }
static int g_snk(void) { return scene_snake_smooth; }
static void s_snk(int v) { scene_snake_smooth = v ? 1 : 0; }
static int g_fire(void) { return scene_fire_smooth; }
static void s_fire(int v) { scene_fire_smooth = v; }
static int g_wxm(void) { return worldx_menu; }
static void s_wxm(int v) { worldx_menu = v; }
static int g_gems(void) { return host_gems_any; }
static void s_gems(int v) { host_gems_any = v; }
static int vis_sig(void);          /* opciones que aparecen o desaparecen segun otras (mas abajo) */
static void vis_after(int was, const char *tab, const char *item);
static int g_shad(void) { return widegl_shadow_on; }
static int g_scl(void) { return scene_burnt_clean; }
static void s_scl(int v) { scene_burnt_clean = v; }
static void s_shad(int v) { int was = vis_sig(); widegl_shadow_on = v; vis_after(was, "tab.image", "menu.shadows"); }
static double g_shx(void) { return widegl_shadow_x; }
static void s_shx(double v) { widegl_shadow_x = v < -16 ? -16 : v > 16 ? 16 : (int)(v < 0 ? v - 0.5 : v + 0.5); }
static double g_shy(void) { return widegl_shadow_y; }
static void s_shy(double v) { widegl_shadow_y = v < -16 ? -16 : v > 16 ? 16 : (int)(v < 0 ? v - 0.5 : v + 0.5); }
static int g_tsh(void) { return widegl_tsha_on; }
static void s_tsh(int v) { int was = vis_sig(); widegl_tsha_on = v; vis_after(was, "tab.image", "menu.text_shadows"); }
static double g_tsx(void) { return widegl_tsha_x; }
static void s_tsx(double v) { widegl_tsha_x = v < -16 ? -16 : v > 16 ? 16 : (int)(v < 0 ? v - 0.5 : v + 0.5); }
static double g_tsy(void) { return widegl_tsha_y; }
static void s_tsy(double v) { widegl_tsha_y = v < -16 ? -16 : v > 16 ? 16 : (int)(v < 0 ? v - 0.5 : v + 0.5); }
static double g_hsx(void) { return widegl_hsha_x; }
static void s_hsx(double v) { widegl_hsha_x = v < -16 ? -16 : v > 16 ? 16 : (int)(v < 0 ? v - 0.5 : v + 0.5); }
static double g_hsy(void) { return widegl_hsha_y; }
static void s_hsy(double v) { widegl_hsha_y = v < -16 ? -16 : v > 16 ? 16 : (int)(v < 0 ? v - 0.5 : v + 0.5); }
static double g_sha(void) { return widegl_shadow_alpha; }
static void s_sha(double v) { widegl_shadow_alpha = v < 0 ? 0.0f : v > 1 ? 1.0f : (float)v; }
static int g_sho(void) { return host_shots_orig; }
static void s_sho(int v) { host_shots_orig = v; }
static int g_svv(void) { return scene_smooth_vert; }
static void s_svv(int v) { scene_smooth_vert = v; }
static int g_fxd(void) { return scene_fixed_delay; }
static void s_fxd(int v) { scene_fixed_delay = v; }
static void s_smooth(int v) { smooth_audio = v; audio_lowpass = v; }
static int g_cpuo(void) { return cpu_original; }
static void s_cpuo(int v) { cpu_original = v; machine_cpu_original = v; }
static int ss_nch2(void) { return 2; }
static const char *ss_txt2(int i) { return i ? "val.soundset.1" : "val.soundset.0"; }
static int ss_get2(void) { return sound_set; }
static void ss_set2(int i)
{
    if (i == 1 && !amiga_available()) { menu_status(menu_cur, amiga_status()); menu_drawn_sig[0] = 0; return; }
    int was = vis_sig(); sound_set = i; vis_after(was, "tab.sound", "menu.sound_set");
}
static const char *ss_hint2(int i) { return i ? "valhint.soundset.1" : "valhint.soundset.0"; }
static int af_nch(void) { return 4; }
static const char *af_txt(int i) { static const char *V[4] = { "val.amigafilter.0", "val.amigafilter.1", "val.amigafilter.2", "val.amigafilter.3" }; return V[i & 3]; }
static int af_get(void) { return amiga_filter; }
static void af_set(int i) { amiga_filter = i; amiga_filter_changed(); }
static int af_enabled(void) { return sound_set == 1; }
static int pm_nch(void) { return 3; }
static const char *pm_txt(int i) { static const char *V[3] = { "val.palette.0", "val.palette.1", "val.palette.2" }; return V[i % 3]; }
static int pm_get(void) { return machine_palette_mode; }
static void pm_set(int i) { machine_palette_mode = i; }
static int fm_nch(void) { return 3; }
static const char *fm_txt(int i) { static const char *V[3] = { "val.fade.0", "val.fade.1", "val.fade.2" }; return V[i % 3]; }
extern int logo_hd_on;
static int lhd_get(void) { return logo_hd_on; }
static void lhd_set(int v) { logo_hd_on = v; }
static int fm_get(void) { return machine_fade_mode; }
static void fm_set(int i) { machine_fade_mode = i; }
static const char *fm_hint(int i) { static const char *H[3] = { "valhint.fade.0", "valhint.fade.1", "valhint.fade.2" }; return H[i % 3]; }
static const char *pm_hint(int i) { static const char *H[3] = { "valhint.palette.0", "valhint.palette.1", "valhint.palette.2" }; return H[i % 3]; }
static int g_poly(void) { return amsnd_poly; }
static void s_poly(int v) { amsnd_poly = v; }
static int poly_enabled(void) { return sound_set == 1; }
static int g_posa(void) { return amsnd_positional; }
static void s_posa(int v) { amsnd_positional = v; }
static int g_rev(void) { return amsnd_reverb; }
static void s_rev(int v) { amsnd_reverb = v; }
static int g_revs(void) { return amsnd_reverb_shots; }
static void s_revs(int v) { amsnd_reverb_shots = v; }
static int revs_enabled(void) { return sound_set == 1 && amsnd_reverb; }
static int rev_on(void) { return amsnd_reverb; }
static int g_bgm(void) { return bgm_on; }
static void s_bgm(int v) { bgm_on = v; bgm_rescan(); }
static double g_bgmv(void) { return bgm_volume; }
static void s_bgmv(double v) { bgm_volume = (float)v; }
static int bgm_enabled(void) { return bgm_on; }
static int g_mmus(void) { return menu_music; }
static void s_mmus(int v) { menu_music = v; }
static void act_bgm_folder(void) { bgm_rescan(); bgm_open_folder(); }
static double g_pos_edge_vol(void) { return amsnd_pos_edge_vol; }
static void s_pos_edge_vol(double v) { amsnd_pos_edge_vol = (float)v; }
static double g_pos_edge_pan(void) { return amsnd_pos_edge_pan; }
static void s_pos_edge_pan(double v) { amsnd_pos_edge_pan = (float)v; }
static double g_pos_margin(void) { return amsnd_pos_margin; }
static void s_pos_margin(double v) { amsnd_pos_margin = (float)v; }
static double g_pos_far_vol(void) { return amsnd_pos_far_vol; }
static void s_pos_far_vol(double v) { amsnd_pos_far_vol = (float)v; }
static double g_pos_death(void) { return amsnd_pos_death_min; }
static void s_pos_death(double v) { amsnd_pos_death_min = (float)v; }
static double g_rv_level(void) { return amsnd_rv_level; }
static void s_rv_level(double v) { amsnd_rv_level = (float)v; }
static double g_rv_size(void) { return amsnd_rv_size; }
static void s_rv_size(double v) { amsnd_rv_size = (float)v; }
static double g_rv_damp(void) { return amsnd_rv_damp; }
static void s_rv_damp(double v) { amsnd_rv_damp = (float)v; }
static double g_rv_pre(void) { return amsnd_rv_pre; }
static void s_rv_pre(double v) { amsnd_rv_pre = (float)v; }
static double g_rv_er(void) { return amsnd_rv_er; }
static void s_rv_er(double v) { amsnd_rv_er = (float)v; }
static double g_rv_lowcut(void) { return amsnd_rv_lowcut; }
static void s_rv_lowcut(double v) { amsnd_rv_lowcut = (float)v; }
static double g_rv_highcut(void) { return amsnd_rv_highcut; }
static void s_rv_highcut(double v) { amsnd_rv_highcut = (float)v; }
static double g_rv_music(void) { return amsnd_rv_music; }
static void s_rv_music(double v) { amsnd_rv_music = (float)v; }
static int posa_enabled(void) { return sound_set == 1 && amsnd_positional; }
static void act_afx_defaults(void) { amsnd_pos_edge_vol = 0.1f; amsnd_pos_edge_pan = 0.9f; amsnd_pos_margin = 0.1f; amsnd_pos_far_vol = 0.0f; amsnd_pos_death_min = 0.6f; amsnd_rv_level = 1.0f; amsnd_rv_size = 0.85f; amsnd_rv_damp = 0.35f; amsnd_rv_pre = 32.0f; amsnd_rv_er = 1.0f; amsnd_rv_lowcut = 140.0f; amsnd_rv_highcut = 6500.0f; amsnd_rv_music = 1.0f; }

/* ---- pruebas de sonido ---- */
static const struct { const char *name; int ai, ap, mi; } JINGLES[] = {                  /* nombre, id y prioridad del Atari, id de Amiga */
    { "Level start (3 notes)", 10, 127, 9 }, { "Echo 1", 21, 5, 24 }, { "Echo 2", 22, 5, 25 }, { "Echo 3", 23, 5, 26 }, { "Echo 4", 24, 5, 27 },
    { "Level complete A", 33, 121, 36 }, { "Level complete B", 34, 121, 37 }, { "Score count tick", 37, 5, 54 }, { "Score count end", 8, 5, 55 },
    { "Weapon / key found", 25, 55, 29 },
};
#define NJINGLES ((int)(sizeof JINGLES / sizeof *JINGLES))
static int ts_nch(void) { return 2; }
static const char *ts_txt(int i) { return i ? "val.soundset.1" : "val.soundset.0"; }
static int ts_get(void) { return test_set; }
static void s_tid(double v);
static void ts_set(int i) { test_set = i; s_tid(test_id); }
/* La lista de efectos no repite los jingles (que tienen su propio selector): se saltan sus numeros. Los del Atari 8 y 37 se quedan porque con otra prioridad son efectos */
static int is_jingle_id(int id)
{
    static const int AT[] = { 10, 21, 22, 23, 24, 25, 33, 34 }, AM[] = { 9, 24, 25, 26, 27, 29, 36, 37, 54, 55 };
    const int *l = test_set == 1 ? AM : AT; int n = test_set == 1 ? (int)(sizeof AM / sizeof *AM) : (int)(sizeof AT / sizeof *AT);
    for (int i = 0; i < n; i++) if (l[i] == id) return 1;
    return 0;
}
static double g_tid(void) { return test_id; }
static void s_tid(double v)
{
    int nv = (int)(v + 0.5), dir = nv >= test_id ? 1 : -1, max = test_set == 1 ? 72 : 54;
    if (nv > max) nv = max;
    while (nv >= 0 && nv <= max && is_jingle_id(nv)) nv += dir;
    if (nv < 0 || nv > max) return;
    test_id = nv;
}
static double g_tpos(void) { return test_pos; }
static void s_tpos(double v) { test_pos = (int)(v + 0.5); }
static int tj_nch(void) { return NJINGLES; }
static const char *tj_txt(int i) { return JINGLES[(i < 0 || i >= NJINGLES) ? 0 : i].name; }
static int tj_get(void) { return test_jingle; }
static void tj_set(int i) { test_jingle = i; }
static void say(const char *msg) { menu_status(menu_cur, msg); menu_drawn_sig[0] = 0; }
/* Pide un efecto: del motor de Amiga (suena aunque el juego use el sonido del Atari) o del Atari (necesita el motor del juego en marcha: se dejan correr unos
 * fotogramas con el menu abierto) */
static void play_fx(int atari_id, int atari_prio, int amiga_id)
{
    if (test_set == 1) {
        if (!amsnd_init()) { say(amiga_status()); return; }
        amiga_test_active = 1; amsnd_trigger(amiga_id, 100);
    } else {
        if (!host_in_engine()) { say(tr("msg.atari_test_engine")); return; }
        host_atari_sfx_request(atari_id, atari_prio); atari_test_frames = 250;
    }
}
static void act_play_fx(void) { play_fx(test_id, 100, test_id); }
static void act_play_jingle(void) { int j = test_jingle; if (j < 0 || j >= NJINGLES) j = 0; play_fx(JINGLES[j].ai, JINGLES[j].ap, JINGLES[j].mi); }
static void act_stop_fx(void)
{
    if (test_set == 1 && amsnd_init()) { amiga_test_active = 1; amsnd_trigger(0, 0); }
    else if (test_set == 0 && host_in_engine()) { host_atari_sfx_request(0, 0); atari_test_frames = 30; }
}
static void act_play_music(void)
{
    if (!amiga_available()) { say(amiga_status()); return; }
    amiga_test_active = 1; test_music = 1; amiga_music_start_at(test_pos);
}
static void act_stop_music(void) { amiga_music_stop(); test_music = 0; }
static double g_vol(void) { return master_volume; }
static void s_vol(double v) { master_volume = v; }
#ifdef GODS_WASAPI
static int g_llaud(void) { return low_latency_audio; }
static void s_llaud(int v) { low_latency_audio = v; apply_audio_mode(); }
#endif

/* ================================================================================================ pestana Video */
static int g_fs(void) { return fullscreen; }
/* resolucion de pantalla: solo las 16:9 del monitor, de mayor a menor (indice 0 = la mayor) */
static int rs_nch(void) { int n = video_res_count(); return n > 0 ? n : 1; }
static const char *rs_txt(int i) { static char t[2][24]; static int k; int w, h; if (video_res_count() <= 0) return "val.res_desktop"; video_res_size(i, &w, &h); k ^= 1; snprintf(t[k], sizeof t[k], "%dx%d", w, h); return t[k]; }
static int rs_get(void) { int c = video_res_current(); return c < 0 ? 0 : c; }
static void rs_set(int i) { if (video_res_count() > 0) video_res_set(i); }
static void s_fs(int v) { fullscreen = v; video_set_fullscreen(v); }
static int a_nch(void) { return 4; }
static const char *a_txt(int i) { static const char *V[4] = { "val.aspect.0", "val.aspect.1", "val.aspect.2", "val.aspect.3" }; return V[i & 3]; }
static int a_get(void) { return vcfg.aspect; }
static void a_set(int i) { vcfg.aspect = i; }
static const char *a_hint(int i) { static const char *H[4] = { "valhint.aspect.0", "valhint.aspect.1", "valhint.aspect.2", "valhint.aspect.3" }; return H[i & 3]; }
static int fg_get(void) { return opt_final_grad; }
static void fg_set(int v) { opt_final_grad = v ? 1 : 0; }
static int sg_get(void) { return opt_shop_grad; }
static void sg_set(int v) { opt_shop_grad = v ? 1 : 0; }
static int hg_get(void) { return opt_hero_grad; }
static void hg_set(int v) { opt_hero_grad = v ? 1 : 0; }
static int crt_get(void) { return vcfg.src_mode == 1; }
static int ovi_get(void) { return widegl_ovl_int; }
static void ovi_set(int v) { widegl_ovl_int = v ? 1 : 0; }
static void crt_set(int v) { vcfg.src_mode = v ? 1 : 0; }
static int ss_nch(void) { return 3; }
static const char *ss_txt(int i) { static const char *V[3] = { "val.source.0", "val.source.1", "val.source.2" }; return V[i % 3]; }
static int ss_get(void) { return vcfg.src_mode; }
static void ss_set(int i) { vcfg.src_mode = i; }
static const char *ss_hint(int i) { static const char *H[3] = { "valhint.source.0", "valhint.source.1", "valhint.source.2" }; return H[i % 3]; }
static int f_nch(void) { return 3; }
static const char *f_txt(int i) { static const char *V[3] = { "val.filter.0", "val.filter.1", "val.filter.2" }; return V[i % 3]; }
static int f_get(void) { return vcfg.filter; }
static void f_set(int i) { vcfg.filter = i; }
static const char *f_hint(int i) { static const char *H[3] = { "valhint.filter.0", "valhint.filter.1", "valhint.filter.2" }; return H[i % 3]; }

/* "Shader / efecto CRT": los presets incorporados, "Custom" (si se movio un deslizador) y los shaders externos encontrados */
static char shname[80][80];
static int sh_count(void)
{
    int n = 0;
    for (int i = 0; i < 4; i++) snprintf(shname[n++], 80, "%s", VID_PRESETS[i]);
    if (!strcmp(vcfg.preset, "Custom")) snprintf(shname[n++], 80, "Custom");
    for (int i = 0; i < video_external_count() && n < 78; i++) snprintf(shname[n++], 80, "External: %s", video_external_name(i));
    return n;
}
static const char *sh_txt(int i)
{
    static char t[2][120]; static int k = 0;
    k ^= 1; sh_count();
    const char *v = shname[i];
    if (!strncmp(v, "External: ", 10)) trf(t[k], sizeof t[k], "val.external", v + 10);
    else { char id[100]; snprintf(id, sizeof id, "val.preset.%s", v); snprintf(t[k], sizeof t[k], "%s", tr(id)); }
    return t[k];
}
static int sh_get(void)
{
    int n = sh_count(); char cur[80];
    if (vcfg.external[0]) snprintf(cur, 80, "External: %s", vcfg.external); else snprintf(cur, 80, "%s", vcfg.preset);
    for (int i = 0; i < n; i++) if (!strcmp(shname[i], cur)) return i;
    return 0;
}
static int sh_internal(void);
static void sh_set(int i)
{
    sh_count();
    const char *v = shname[i]; int was = vis_sig();
    if (!strncmp(v, "External: ", 10)) video_use_external(v + 10);
    else if (strcmp(v, "Custom")) { video_use_external(""); video_set_preset(v); }
    vis_after(was, "tab.image", "menu.shader_crt_effect");          /* los ajustes del filtro interno aparecen o desaparecen */
}
static const char *sh_hint(int i)
{
    static char id[100];
    sh_count();
    const char *v = shname[i];
    if (!strncmp(v, "External: ", 10)) return "valhint.external";
    snprintf(id, sizeof id, "valhint.preset.%s", v);
    return id;
}
static void custom(void) { snprintf(vcfg.preset, sizeof vcfg.preset, "Custom"); video_use_external(""); }
#define PARAM(name, field)                                                                                             \
    static double g_##name(void) { return vcfg.p.field; }                                                              \
    static void s_##name(double v) { vcfg.p.field = (float)v; custom(); }
PARAM(scan, p_scan) PARAM(mask, p_mask) PARAM(curv, p_curv) PARAM(bright, p_bright) PARAM(vig, p_vig) PARAM(bloom, p_bloom)
static int sh_internal(void) { return !vcfg.external[0] && strcmp(vcfg.preset, "None"); }
/* Opciones que solo se ven segun otras (ajustes del filtro interno, opacidad de las sombras, suavizado de la musica del Atari): al cambiar alguna de las
 * que deciden se rehace el menu y el cursor se queda en la fila indicada. */
static int sha_visible(void) { return widegl_shadow_on || widegl_tsha_on; }
static int vis_sig(void) { return sh_internal() | sha_visible() << 1 | (sound_set == 0) << 2 | widegl_shadow_on << 3; }
static void vis_after(int was, const char *tab, const char *item) { if (vis_sig() != was) { menu_rebuild_pending = 1; rb_tab = tab; rb_item = item; } }          /* filtro CRT interno activo (ni externo ni "Ninguno") */

/* ================================================================================================ pestana Controles */
/* Acciones que se ven en la ventana de redefinir: del teclado, arriba/abajo/izquierda/derecha/fuego/fuego 2; del mando,
 * disparar, disparar 2, saltar y menu. Cada fila N necesita funciones sin argumentos: macro. */
#define CTLROW(N)                                                                                                      \
    static const char *kv##N(void) { return ctl_text(1, N); }                                                          \
    static void ka##N(void) { start_rebind(1, N); }                                                                    \
    static const char *pv##N(void) { return ctl_text(2, N); }                                                          \
    static void pa##N(void) { start_rebind(2, N); }
CTLROW(0) CTLROW(1) CTLROW(2) CTLROW(3) CTLROW(4) CTLROW(5) CTLROW(6) CTLROW(7) CTLROW(8) CTLROW(9) CTLROW(10) CTLROW(11)
static const char *(*const KV[KA_COUNT])(void) = { kv0, kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11 };
static void (*const KAF[KA_COUNT])(void) = { ka0, ka1, ka2, ka3, ka4, ka5, ka6, ka7, ka8, ka9, ka10, ka11 };
static const char *(*const PV[PBA_COUNT])(void) = { pv0, pv1, pv2, pv3, pv4, pv5, pv6, pv7, pv8, pv9, pv10, pv11 };
static void (*const PAF[PBA_COUNT])(void) = { pa0, pa1, pa2, pa3, pa4, pa5, pa6, pa7, pa8, pa9, pa10, pa11 };
static const int PAD_SHOWN[] = { PBA_FIRE, PBA_FIRE2, PBA_JUMP, PBA_MENU, PBA_EXIT, PBA_WIDE, PBA_ZOOMIN, PBA_ZOOMOUT };
static const int KEY_SHOWN[] = { KA_UP, KA_DOWN, KA_LEFT, KA_RIGHT, KA_FIRE, KA_FIRE2, KA_WIDE, KA_ZOOMIN, KA_ZOOMOUT };

static void act_ctl_defaults(void)
{
    input_defaults();
    rebind_kind = 0;
    menu_status(menu_cur, tr("msg.controls_restored"));
    menu_drawn_sig[0] = 0;
}
static void menu_back(void);
static void act_ctl_back(void) { menu_back(); }
static void open_controls(void)
{
    rebind_kind = 0;
    menu_cur = menu_controls;
    menu_show(menu_controls);
    menu_drawn_sig[0] = 0;
}

/* ================================================================================================ pestana Sistema */
static int lg_nch(void) { return lang_count() > 0 ? lang_count() : 1; }
static const char *lg_txt(int i) { return lang_count() > 0 ? lang_name(i) : "English"; }
static int lg_get(void) { return lang_index(); }
static void lg_set(int i)
{
    if (i >= 0 && i < lang_count()) { lang_set(lang_code(i)); menu_drawn_sig[0] = 0; }
}
static void s_eorig(int v), s_chl(int v), s_che(int v), s_chm(int v), sk_set(int i), skm_set(int i), s_weap(int v);
static void act_restore(void)
{
    cfg_clear_keep("profiles.");                                           /* los perfiles grabados no se pierden */
    dev_mode = 0; menu_rebuild_pending = 1; rb_tab = "tab.system"; rb_item = "menu.restore_default_options";
    low_latency_audio = 1; apply_audio_mode(); smooth_S = 3;
    s_svv(1); s_stn(1); s_fire(1); s_gems(1); s_weap(1);
    s_snd(1); s_vol(1.0); s_smooth(1); s_cpuo(0); s_eorig(0); s_chl(0); s_che(0); s_chm(0); sk_set(0); skm_set(0); sound_set = 0; amiga_filter = 0; machine_palette_mode = 0; machine_fade_mode = 0;
    s_fs(1);
    apply_video_cfg();
    input_cfg_load();
    save_options();
    menu_status(menu_cur, tr("msg.options_restored"));
    menu_drawn_sig[0] = 0;
}

/* ---- prueba: GODS_INPUTLOG=fichero apunta (sin tocar nada mas) el mando y las teclas que llegan al juego en cada fotograma de juego desde que arranca; GODS_INPUTFILE=fichero las da de nuevo ---- */
static long inlog_gf = -1;                                                 /* fotograma de juego que se va a ejecutar */
static FILE *inlog_f; static int inlog_init;
static void inlog_line(const char *fmt, int a, int b) { if (!inlog_init) { inlog_init = 1; const char *e = getenv("GODS_INPUTLOG"); if (e) inlog_f = fopen(e, "w"); } if (inlog_f) { fprintf(inlog_f, fmt, inlog_gf, a, b); fflush(inlog_f); } }
typedef struct { long f; int a, b; char t; } InEv;
static InEv *inf_ev; static int inf_n, inf_i, inf_init;
static void inf_apply(long f, int *joy)
{
    if (!inf_init) { inf_init = 1; const char *e = getenv("GODS_INPUTFILE"); FILE *fp = e ? fopen(e, "r") : NULL; if (fp) { char l[128]; int cap = 0; while (fgets(l, sizeof l, fp)) { InEv ev; if (sscanf(l, "J %ld %d", &ev.f, &ev.a) == 2) { ev.t = 'J'; ev.b = 0; } else if (sscanf(l, "K %ld %d %d", &ev.f, &ev.a, &ev.b) == 3) ev.t = 'K'; else continue; if (inf_n == cap) { cap = cap ? cap * 2 : 1024; inf_ev = (InEv *)realloc(inf_ev, cap * sizeof *inf_ev); } inf_ev[inf_n++] = ev; } fclose(fp); host_log("entradas: %d eventos de %s", inf_n, e); } }
    static int cur = 0;
    while (inf_i < inf_n && inf_ev[inf_i].f <= f) { if (inf_ev[inf_i].t == 'J') cur = inf_ev[inf_i].a; else machine_key((uint8_t)inf_ev[inf_i].a, inf_ev[inf_i].b); inf_i++; }
    if (inf_n) *joy = cur;
}

/* ---- partidas guardadas y seleccion de nivel ---- */
#define NSLOTS 5
static const char *slot_path(int i)
{
    static char p[900];
    snprintf(p, sizeof p, "%s/saves", user_dir()); port_mkdir(p);
    snprintf(p, sizeof p, "%s/saves/gods_%d.sav", user_dir(), i + 1);
    { const char *e = getenv("GODS_RECFILES"); if (e && i == 5) { snprintf(p, sizeof p, "%s", e); char *q = strchr(p, ';'); if (q) *q = 0; } }          /* prueba: GODS_RECFILES=partida;entradas en vez de la ranura 6 */
    return p;
}
static int sl_nch(void) { return NSLOTS; }
static const char *sl_txt(int i)
{
    static char t[4][48]; static int k; k = (k + 1) & 3;
    snprintf(t[k], sizeof t[k], "%s %d%s", tr("val.slot"), i + 1, file_exists(slot_path(i)) ? "  *" : "");
    return t[k];
}
static int sl_get(void) { return state_slot; }
static void sl_set(int i) { state_slot = i; }
static const char *lv_txt(int i) { static char t[4][40]; static int k; k = (k + 1) & 3; snprintf(t[k], sizeof t[k], "%s %d", tr("val.level"), i + 1); return t[k]; }
static int lv_nch(void) { return 4; }
static int lv_get(void) { return host_start_world > 0 ? host_start_world - 1 : 0; }
static void lv_set(int i) { host_start_world = i + 1; host_start_part = 0; }
static int g_weap(void) { return host_start_weapons; }
static void s_weap(int v) { host_start_weapons = v; }
static int g_rfire(void) { return host_rapid_fire; }
static void s_rfire(int v) { host_rapid_fire = v; }
static int g_eorig(void) { return host_copy_punish; }
static void s_eorig(int v) { host_copy_punish = v; }
static int g_chl(void) { return host_cheat_lives; }
static void s_chl(int v) { host_cheat_lives = v; }
static int g_che(void) { return host_cheat_energy; }
static void s_che(int v) { host_cheat_energy = v; }
static int g_chm(void) { return host_cheat_money; }
static void s_chm(int v) { host_cheat_money = v; }
/* Guarda en la ranura actual: el motor lo hace en el siguiente cambio de pagina, asi que con el menu abierto se dejan correr unos fotogramas */
static int do_save(void)
{
    if (!host_in_engine()) return -1;
    { extern int host_text_screen(void); if (host_text_screen()) return -4; }          /* pantallas de texto entre niveles: la partida no queda bien */
    if (host_state_save(slot_path(state_slot))) return -1;
    for (int i = 0; i < 12 && host_state_save_pending(); i++) { machine_set_joy(0); machine_run_frame(); audio_frame_ex(master_volume, 1); }
    return host_state_save_result() == 0 ? 0 : -2;
}
static int load_test;                                                      /* pruebas (GODS_HOSTLOAD...): cargan desde el arranque, sin esperar al menu */
static int do_load(void)
{
    if (!host_in_engine() && !load_test) return -1;                        /* ni en la intro ni antes del menu principal: como al guardar */
    { extern int host_text_screen(void); if (host_in_engine() && host_text_screen()) return -4; }
    if (!file_exists(slot_path(state_slot))) return -3;
    if (machine_load_snapshot(slot_path(state_slot)) != 0) return -2;
    amsnd_reset(); amsnd_trigger(0, 0);                                    /* el motor de sonido de Amiga no forma parte de la instantanea: los bucles (inmunidad...) quedaban sonando */
    return 0;
}
static void act_state_save(void) { int r = do_save(); say(tr(r == 0 ? "msg.state_saved" : r == -1 ? "msg.state_notengine" : r == -4 ? "msg.state_textscreen" : "msg.state_error")); }
static void act_state_load(void)
{
    int r = do_load(); if (getenv("GODS_HOSTKEYS")) fprintf(stderr, "cargar desde el menu: ranura %d -> %d%c", state_slot + 1, r, 10);
    if (r == 0) { say(tr("msg.state_loaded")); close_menu(); } else say(tr(r == -3 ? "msg.state_none" : r == -4 ? "msg.state_textscreen" : r == -1 ? "msg.state_notengine" : "msg.state_error"));
}

static void toast(const char *t);
/* ---- grabar y reproducir entradas (L3 / R3): ranura 6 = partida + fichero de entradas (ver hostfns.c) ---- */
int host_rec_mode(void); int host_rec_have(void); int host_rec_frames(void); int host_rec_start(const char *sav, const char *inp); int host_rec_stop(void);
int host_rec_load(const char *inp); void host_rep_begin(void); void host_rec_abort(void); int host_rec_filter(int *joy); int host_rec_key(uint8_t sc, int down);
static const char *rec_inp_path(void) { static char p[800]; snprintf(p, sizeof p, "%s/saves/gods_6.inp", user_dir()); { const char *e = getenv("GODS_RECFILES"), *q = e ? strchr(e, ';') : NULL; if (q) snprintf(p, sizeof p, "%s", q + 1); } return p; }
static void rec_toggle(void)                                          /* L3 */
{
    char t[160];
    if (host_rec_mode() == 1) {
        int r = host_rec_stop();
        snprintf(t, sizeof t, r == 0 ? tr("msg.rec_stop") : tr("msg.rec_fail"), host_rec_frames());
        toast(t); return;
    }
    if (host_rec_start(slot_path(5), rec_inp_path()) == 0) toast(tr("msg.rec_start")); else toast(tr("msg.state_notengine"));
}
static void rec_play(void)                                            /* R3 */
{
    if (host_rec_mode() == 1) { toast(tr("msg.rec_recording")); return; }
    if (!file_exists(slot_path(5)) || host_rec_load(rec_inp_path()) != 0) { if (getenv("GODS_RECFILES")) fprintf(stderr, "reproducir: no se pudo leer %s / %s%c", slot_path(5), rec_inp_path(), 10); toast(tr("msg.rec_none")); return; }
    int save = state_slot; state_slot = 5; int r = do_load(); state_slot = save;
    if (r != 0) { toast(tr("msg.state_error")); return; }
    host_rep_begin(); toast(tr("msg.rec_play"));
}

/* ---- aviso breve en pantalla (guardar / cargar con F5 / F7): se dibuja con GDI en una capa RGBA sobre el juego ---- */
static char toast_text[160]; static double toast_until; static int toast_shown; static int toast_bottom;              /* toast_bottom: el aviso se dibuja abajo en vez de arriba */
static void toast(const char *t) { snprintf(toast_text, sizeof toast_text, "%s", t); toast_until = now_s() * 1000.0 + 2500; toast_shown = 0; }
static uint8_t *toast_render(const char *t, int rw, int rh)          /* GODS interface: a stone tablet with a bronze frame and gold letters */
{
    int scale = rh / 22; if (scale < 18) scale = 18; if (scale > 44) scale = 44;
    Ui2dFont f = ui2d_font_gdi(scale, 0);
    int bw = (int)ceil(ui2d_text_w(f, t)) + scale * 2, bh = scale * 2;
    Ui2d *b = ui2d_new(bw, bh);
    uint8_t *out = (uint8_t *)calloc((size_t)rw * rh, 4);
    if (!b || !out) { if (b) ui2d_free(b); return out; }
    ui2d_rrect_fill_alpha(b, 1, 1, bw - 2, bh - 2, scale * 0.35, 0x1b1712, 236);
    ui2d_rrect(b, 2, 2, bw - 4, bh - 4, scale * 0.35, UI2D_NONE, 0xb8893c, 2);
    ui2d_text(b, f, t, bw / 2.0 + 1.5, bh / 2.0 + 1.5, 0x060403, 1);
    ui2d_text(b, f, t, bw / 2.0, bh / 2.0, 0xffe7a8, 1);
    int cw = 0, ch = 0; const uint8_t *px = ui2d_px(b, &cw, &ch);
    int ox = 16, oy = toast_bottom ? rh - bh - 16 : 16;
    for (int y = 0; y < bh && oy + y < rh; y++)
        for (int x = 0; x < bw && ox + x < rw; x++) memcpy(out + ((size_t)(oy + y) * rw + (ox + x)) * 4, px + (size_t)(y * bw + x) * 4, 4);
    ui2d_free(b);
    return out;
}

static int hz_nch(void) { return 2; }
static const char *hz_txt(int i) { return i ? "val.hz.60" : "val.hz.50"; }
static const char *hz_hint(int i) { return i ? "valhint.hz.60" : "valhint.hz.50"; }
static int hz_get(void) { return machine_video_force == 60; }
static void hz_set(int i) { machine_set_video_hz(i ? 60 : 50); }
static void act_close(void) { close_menu(); }
static void act_quit(void) { app_running = 0; }
int host_exit_to_title(void);
static void act_to_title(void) { if (!host_in_engine()) { say(tr("msg.title_notengine")); return; } leave_state = LEAVE_OUT; leave_t = 0; }
/* avanza el fundido de salida y devuelve la opacidad del negro de este fotograma */
static float leave_tick(double dt)
{
    const double T_OUT = 0.4, T_IN = 0.4;
    if (leave_state == LEAVE_NO) return 0;
    leave_t += dt > 0.05 ? 0.05 : dt;          /* una parada (guardar las opciones) no salta el fundido */
    if (leave_state == LEAVE_OUT) {
        if (leave_t < T_OUT) return (float)(leave_t / T_OUT);
        leave_seq = host_title_seq(); leave_after = 0; leave_t = 0;
        if (host_exit_to_title() == 0) leave_state = LEAVE_DARK; else leave_state = LEAVE_IN;
        close_menu();
        return 1;
    }
    if (leave_state == LEAVE_DARK) {
        if (host_title_seq() != leave_seq && host_title_draws() >= 3 && !machine_fade_busy()) leave_after++; else leave_after = 0;          /* con la CPU original el titulo tarda en montarse: hasta entonces se ve aun el nivel */
        if (leave_after >= 2 || leave_t > 5.0) { leave_state = LEAVE_IN; leave_t = 0; }
        return 1;
    }
    if (leave_t >= T_IN) { leave_state = LEAVE_NO; return 0; }
    return (float)(1.0 - leave_t / T_IN);
}

/* ================================================================================================ perfiles
 * Un perfil es una foto de TODAS las opciones del menu, guardada en options.json bajo "profiles": { "<nombre>": { clave: valor, ... } }.
 * No guarda el idioma, la pantalla completa, los controles (teclado y mando: lo que escribe input_cfg_save), los trucos, el nivel de comienzo, WORLD X, el modo desarrollo ni las opciones ocultas
 * (hidden_defaults). Toda opcion nueva que escriba save_options tiene que ir tambien en la lista PE. */
typedef struct { const char *key; int kind; int (*gb)(void); void (*sb)(int); double (*gd)(void); void (*sd)(double); const char *(*gt)(void); void (*st)(const char *); } PEnt;       /* kind 0 = si / no, 1 = numero, 2 = texto */
static double g_ssc(void) { return smooth_S; }
static void s_ssc(double v) { int i = (int)floor(v + 0.5); smooth_S = i < 1 ? 1 : i > MAXS ? MAXS : i; }
#define PINT(n, G, S) static double pg_##n(void) { return G(); } static void ps_##n(double v) { S((int)floor(v + 0.5)); }
PINT(fdl, fd_get, fdelay_set) PINT(sset, ss_get2, ss_set2) PINT(afl, af_get, af_set) PINT(pal, pm_get, pm_set) PINT(fad, fm_get, fm_set) PINT(asp, a_get, a_set) PINT(flt, f_get, f_set) PINT(slot, sl_get, sl_set)
static double pg_hz(void) { return machine_video_force; }
static void ps_hz(double v) { machine_set_video_hz((int)floor(v + 0.5)); }
static const char *pt_bgmdir(void) { return bgm_dir; }
static void pt_bgmdir_set(const char *v) { if (strcmp(bgm_dir, v)) { snprintf(bgm_dir, sizeof bgm_dir, "%s", v); bgm_rescan(); } }
/* efecto CRT: primero el preset (que pone sus valores de fabrica), despues el shader externo, el filtro y los parametros grabados */
static const char *pt_preset(void) { return vcfg.preset; }
static void pt_preset_set(const char *v) { if (!strcmp(v, "Custom")) snprintf(vcfg.preset, sizeof vcfg.preset, "Custom"); else if (strcmp(v, vcfg.preset)) video_set_preset(v); }
static const char *pt_ext(void) { return vcfg.external; }
static void pt_ext_set(const char *v)
{
    if (!strcmp(vcfg.external, v)) return;
    video_use_external("");
    for (int i = 0; i < video_external_count(); i++) if (!strcmp(video_external_name(i), v)) video_use_external(v);
}
#define PPAR(f) static double pg_##f(void) { return vcfg.p.f; } static void ps_##f(double v) { vcfg.p.f = (float)v; }          /* sin pasar a "Custom", como haria el deslizador */
PPAR(p_scan) PPAR(p_mask) PPAR(p_curv) PPAR(p_bright) PPAR(p_vig) PPAR(p_bloom)
#ifdef GODS_GPUWAIT
static int pg_gpuw(void) { return video_get_glfinish(); }
static void ps_gpuw(int v) { video_set_glfinish(v); }
#endif
#define PB(k, g, s) { k, 0, g, s, NULL, NULL }
#define PN(k, g, s) { k, 1, NULL, NULL, g, s }
#define PT(k, g, s) { k, 2, NULL, NULL, NULL, NULL, g, s }
static const PEnt PE[] = {
    /* base: Atari o Amiga */
    PN("sound_set", pg_sset, ps_sset), PB("amiga_16_channels", g_poly, s_poly), PN("palette_mode", pg_pal, ps_pal), PN("fade_mode", pg_fad, ps_fad),
    /* imagen */
    PN("frame_delay", pg_fdl, ps_fdl), PB("snake_smooth", g_snk, s_snk), PB("smooth_video", g_svid, s_svid), PN("smooth_scale", g_ssc, s_ssc), PB("wide_16_9", g_wide, s_wide), PN("wide_zoom", g_zoom, s_zoom),
    PB("score_integer_scale", ovi_get, ovi_set), PB("shots_original", g_sho, s_sho),
    PB("logo_hd", lhd_get, lhd_set), PB("hero_gradient", hg_get, hg_set), PB("final_gradient", fg_get, fg_set), PB("shop_gradient", sg_get, sg_set), PN("aspect", pg_asp, ps_asp),
    /* sombras */
    PB("sprite_shadows", g_shad, s_shad), PN("shadow_x", g_shx, s_shx), PN("shadow_y", g_shy, s_shy), PN("shadow_alpha", g_sha, s_sha), PB("shadow_clean", g_scl, s_scl),
    PB("text_shadows", g_tsh, s_tsh), PN("text_shadow_x", g_tsx, s_tsx), PN("text_shadow_y", g_tsy, s_tsy), PN("story_shadow_x", g_hsx, s_hsx), PN("story_shadow_y", g_hsy, s_hsy),
    /* sonido */
    PB("smooth_audio", g_smooth, s_smooth), PB("bg_music", g_bgm, s_bgm), PN("bg_music_volume", g_bgmv, s_bgmv), PB("menu_music", g_mmus, s_mmus),
    PB("positional_audio", g_posa, s_posa), PN("pos_edge_volume", g_pos_edge_vol, s_pos_edge_vol), PN("pos_edge_pan", g_pos_edge_pan, s_pos_edge_pan), PN("pos_margin", g_pos_margin, s_pos_margin),
    PN("pos_far_volume", g_pos_far_vol, s_pos_far_vol), PN("pos_death_volume", g_pos_death, s_pos_death),
    PB("reverb", g_rev, s_rev), PB("reverb_shots", g_revs, s_revs), PN("reverb_level", g_rv_level, s_rv_level), PN("reverb_music", g_rv_music, s_rv_music), PN("reverb_size", g_rv_size, s_rv_size),
    PN("reverb_damping", g_rv_damp, s_rv_damp), PN("reverb_predelay", g_rv_pre, s_rv_pre), PN("reverb_early", g_rv_er, s_rv_er), PN("reverb_lowcut", g_rv_lowcut, s_rv_lowcut), PN("reverb_highcut", g_rv_highcut, s_rv_highcut),
    PT("bg_music_dir", pt_bgmdir, pt_bgmdir_set), PB("sound", g_snd, s_snd), PN("volume", g_vol, s_vol),
#ifdef GODS_WASAPI
    PB("low_latency_audio", g_llaud, s_llaud),
#endif
    /* juego */
    PB("cpu_original", g_cpuo, s_cpuo), PB("rapid_fire", g_rfire, s_rfire),
    /* pantalla */
    PN("video_hz", pg_hz, ps_hz), PB("fixed_delay", g_fxd, s_fxd),
#ifdef GODS_GPUWAIT
    PB("gpu_wait", pg_gpuw, ps_gpuw),
#endif
    /* efecto CRT (en este orden) */
    PT("preset", pt_preset, pt_preset_set), PT("external", pt_ext, pt_ext_set), PN("filter", pg_flt, ps_flt), PB("crt_average", crt_get, crt_set),
    PN("params.p_scan", pg_p_scan, ps_p_scan), PN("params.p_mask", pg_p_mask, ps_p_mask), PN("params.p_curv", pg_p_curv, ps_p_curv),
    PN("params.p_bright", pg_p_bright, ps_p_bright), PN("params.p_vig", pg_p_vig, ps_p_vig), PN("params.p_bloom", pg_p_bloom, ps_p_bloom),
    /* sistema, pruebas y trucos */
    PB("copy_punishment", g_eorig, s_eorig),
};
#define NPE ((int)(sizeof PE / sizeof *PE))
static const char *pkey(const char *name, const char *key) { static char k[2][160]; static int n; n ^= 1; snprintf(k[n], sizeof k[n], "profiles.%s.%s", name, key); return k[n]; }
static void profile_save(const char *name)
{
    char pre[100]; snprintf(pre, sizeof pre, "profiles.%s.", name); cfg_remove_prefix(pre);
    for (int i = 0; i < NPE; i++) { if (PE[i].kind == 0) cfg_set_bool(pkey(name, PE[i].key), PE[i].gb()); else if (PE[i].kind == 1) cfg_set_num(pkey(name, PE[i].key), PE[i].gd()); else cfg_set_str(pkey(name, PE[i].key), PE[i].gt()); }
    cfg_set_str(pkey(name, "skin_tiles"), skin_name(skin_mode));
    cfg_set_str(pkey(name, "skin_map"), skin_map ? skin_name(skin_map - 1) : "same");
    save_options();
}
static void profile_apply(const char *name)
{
    int was = vis_sig();
    for (int i = 0; i < NPE; i++) {
        const char *k = pkey(name, PE[i].key);
        if (!cfg_has(k)) continue;
        if (PE[i].kind == 0) PE[i].sb(cfg_bool(k, 0)); else if (PE[i].kind == 1) PE[i].sd(cfg_num(k, 0)); else PE[i].st(cfg_str(k, ""));
    }
    if (cfg_has(pkey(name, "skin_tiles"))) skin_mode = skin_find(cfg_str(pkey(name, "skin_tiles"), "Atari"));
    if (cfg_has(pkey(name, "skin_map"))) { const char *m = cfg_str(pkey(name, "skin_map"), "same"); skin_map = _stricmp(m, "same") ? skin_find(m) + 1 : 0; }
    vis_after(was, "tab.profile", name);
    menu_drawn_sig[0] = 0;
}
/* las opciones del perfil pasan a las opciones normales (antes de que se lean al arrancar) */
static void profile_to_options(const char *name)
{
    for (int i = 0; i < NPE; i++) {
        const char *k = pkey(name, PE[i].key);
        if (!cfg_has(k)) continue;
        if (PE[i].kind == 0) cfg_set_bool(PE[i].key, cfg_bool(k, 0)); else if (PE[i].kind == 1) cfg_set_num(PE[i].key, cfg_num(k, 0)); else cfg_set_str(PE[i].key, cfg_str(k, ""));
    }
    if (cfg_has(pkey(name, "skin_tiles"))) cfg_set_str("skin_tiles", cfg_str(pkey(name, "skin_tiles"), "Atari"));
    if (cfg_has(pkey(name, "skin_map"))) cfg_set_str("skin_map", cfg_str(pkey(name, "skin_map"), "same"));
}
static int profile_builtin(const char *name) { for (int i = 0; i < pf_nbuiltin; i++) if (!_stricmp(pf_builtin[i], name)) return 1; return 0; }
static int profile_locked(const char *name)          /* perfil de Amiga sin los discos de Amiga */
{
    return !have_amiga() && (cfg_num(pkey(name, "sound_set"), 0) == 1 || !_stricmp(cfg_str(pkey(name, "skin_tiles"), ""), "Amiga"));
}
static int profile_matches(const char *name)
{
    for (int i = 0; i < NPE; i++) {
        const char *k = pkey(name, PE[i].key);
        if (!cfg_has(k)) continue;
        if (PE[i].kind == 2) { if (_stricmp(PE[i].gt(), cfg_str(k, ""))) return 0; continue; }
        double cur = PE[i].kind == 0 ? PE[i].gb() : PE[i].gd(), sv = PE[i].kind == 0 ? cfg_bool(k, 0) : cfg_num(k, 0);
        if (fabs(cur - sv) > 0.0006) return 0;
    }
    if (cfg_has(pkey(name, "skin_tiles")) && _stricmp(skin_name(skin_mode), cfg_str(pkey(name, "skin_tiles"), ""))) return 0;
    if (cfg_has(pkey(name, "skin_map")) && _stricmp(skin_map ? skin_name(skin_map - 1) : "same", cfg_str(pkey(name, "skin_map"), ""))) return 0;
    return 1;
}
static char pf_names[32][48]; static int pf_n, pf_sel;
static void pf_refresh(void)
{
    static char all[64][48];          /* de sobra: los de fabrica van delante aunque esten al final de la tabla */
    int n = cfg_group_names("profiles.", all, 64);
    pf_n = 0;
    for (int b = 0; b < pf_nbuiltin; b++) for (int i = 0; i < n && pf_n < 32; i++) if (!_stricmp(all[i], pf_builtin[b]) && !profile_locked(all[i])) snprintf(pf_names[pf_n++], 48, "%s", all[i]);          /* primero los de fabrica, en su orden; los de Amiga, sin los discos de Amiga, no salen en la lista */
    for (int i = 0; i < n && pf_n < 32; i++) if (!profile_builtin(all[i]) && !profile_locked(all[i])) snprintf(pf_names[pf_n++], 48, "%s", all[i]);
}
static double pf_t; static int pf_v = -1;          /* el perfil activo vale 0,15 s: la lista lo pregunta una vez por fila */
static int pf_get_now(void)
{
    pf_refresh();
    if (pf_sel >= 1 && pf_sel <= pf_n && profile_matches(pf_names[pf_sel - 1])) return pf_sel;
    for (int i = 0; i < pf_n; i++) if (profile_matches(pf_names[i])) return i + 1;
    return 0;
}
static int pf_get(void) { if (pf_v >= 0 && now_s() - pf_t < 0.15) return pf_v; pf_t = now_s(); pf_v = pf_get_now(); return pf_v; }
static void pf_set(int i)
{
    pf_refresh();
    if (i < 1 || i > pf_n) return;
    pf_sel = i; profile_apply(pf_names[i - 1]); pf_v = -1;
    char t[160]; trf(t, sizeof t, "msg.profile_applied", pf_names[i - 1]); say(t);
}
static const char *pf_entry_text(void) { static char t[64]; if (!profile_entry) return ""; snprintf(t, sizeof t, "%s_", profile_name); return t; }
static void act_profile_save(void) { profile_entry = 1; profile_name[0] = 0; say(tr("msg.profile_name")); }
/* letra que da una tecla al escribir el nombre de un perfil (solo letras, cifras, espacio, - y _) */
static int pf_char(int vk)
{
    int sh = video_key_down(VK_SHIFT), caps = video_caps_lock();
    if (vk >= 'A' && vk <= 'Z') return (sh ^ caps) ? vk : vk + 32;
    if (vk >= '0' && vk <= '9') return vk;
    if (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9) return '0' + vk - VK_NUMPAD0;
    if (vk == VK_SPACE) return ' ';
    if (vk == VK_OEM_MINUS || vk == VK_SUBTRACT) return sh ? '_' : '-';
    return 0;
}
/* una tecla mientras se escribe el nombre: Intro graba, Esc cancela, Retroceso borra */
static void pf_entry_key(int vk)
{
    if (vk == VK_ESCAPE) { profile_entry = 0; say(tr("msg.cancelled")); return; }
    if (vk == VK_RETURN || vk == 0x10D) {
        int n = (int)strlen(profile_name); while (n > 0 && profile_name[n - 1] == ' ') profile_name[--n] = 0;
        if (!n) { say(tr("msg.profile_empty")); return; }
        if (profile_builtin(profile_name)) { char t[160]; trf(t, sizeof t, "msg.profile_protected", profile_name); say(t); return; }          /* los de fabrica no se sobrescriben */
        profile_save(profile_name); profile_entry = 0;
        pf_refresh(); for (int i = 0; i < pf_n; i++) if (!strcmp(pf_names[i], profile_name)) pf_sel = i + 1;
        pf_v = -1; menu_rebuild_pending = 1; rb_tab = "tab.profile"; rb_item = profile_name;          /* la lista tiene una fila mas (o la misma) */
        char t[160]; trf(t, sizeof t, "msg.profile_saved", profile_name); say(t);
        return;
    }
    size_t n = strlen(profile_name);
    if (vk == VK_BACK) { if (n) profile_name[n - 1] = 0; }
    else { int c = pf_char(vk); if (c && n < 24 && !(c == ' ' && !n)) { profile_name[n] = (char)c; profile_name[n + 1] = 0; } }
    menu_drawn_sig[0] = 0;
}
#ifdef GODS_GPUWAIT
static int g_gpuw(void) { return video_get_glfinish(); }
static void s_gpuw(int v) { video_set_glfinish(v); }
#endif
static int g_dev(void) { return dev_mode; }
static void s_dev(int v) { dev_mode = v; menu_rebuild_pending = 1; rb_tab = "tab.system"; rb_item = "menu.dev_mode"; }

/* ================================================================================================ construccion del menu */
static void add_item(MItem *it) { menu_add(menu_cur, it); }
static void add_bool(const char *l, const char *h, int (*g)(void), void (*s)(int))
{
    MItem it; memset(&it, 0, sizeof it);
    it.kind = MK_BOOL; snprintf(it.label, sizeof it.label, "%s", l); it.hint = h; it.getb = g; it.setb = s;
    add_item(&it);
}
static void add_choice(const char *l, const char *h, int (*n)(void), const char *(*t)(int), int (*g)(void), void (*s)(int))
{
    MItem it; memset(&it, 0, sizeof it);
    it.kind = MK_CHOICE; snprintf(it.label, sizeof it.label, "%s", l); it.hint = h; it.nch = n; it.chtext = t; it.getch = g; it.setch = s;
    add_item(&it);
}
static void add_slider(const char *l, const char *h, double lo, double hi, double st, const char *fmt, double (*g)(void), void (*s)(double))
{
    MItem it; memset(&it, 0, sizeof it);
    it.kind = MK_SLIDER; snprintf(it.label, sizeof it.label, "%s", l); it.hint = h; it.lo = lo; it.hi = hi; it.step = st; it.fmt = fmt; it.getd = g; it.setd = s;
    add_item(&it);
}
static void add_action(const char *l, const char *h, void (*a)(void))
{
    MItem it; memset(&it, 0, sizeof it);
    it.kind = MK_ACTION; snprintf(it.label, sizeof it.label, "%s", l); it.hint = h; it.act = a;
    add_item(&it);
}
static void add_tab(const char *l, const char *hint)
{
    MItem it; memset(&it, 0, sizeof it);
    it.kind = MK_TAB; snprintf(it.label, sizeof it.label, "%s", l); it.hint = hint;
    add_item(&it);
}
static void add_sep(const char *l, int plain)
{
    MItem it; memset(&it, 0, sizeof it);
    it.kind = MK_SEP; snprintf(it.label, sizeof it.label, "%s", l); it.plain = plain;
    add_item(&it);
}
static void add_image(const char *path)
{
    MItem it; memset(&it, 0, sizeof it);
    it.kind = MK_IMAGE; it.path = _strdup(path);
    add_item(&it);
}
/* La lista de perfiles de la pestana PERFIL: una fila por perfil (el menu ya se desplaza solo si no caben); Intro / disparo lo aplica; la fila del perfil activo lleva una marca */
#define PFROWS(X) X(0) X(1) X(2) X(3) X(4) X(5) X(6) X(7) X(8) X(9) X(10) X(11) X(12) X(13) X(14) X(15) X(16) X(17) X(18) X(19) X(20) X(21) X(22) X(23) X(24) X(25) X(26) X(27) X(28) X(29) X(30) X(31)
static void pf_row_act(int k) { pf_refresh(); if (k < pf_n) pf_set(k + 1); }
static const char *pf_row_mark(int k) { return pf_get() == k + 1 ? "val.profile_active" : ""; }
#define PFX(k) static void pfa##k(void) { pf_row_act(k); } static const char *pfv##k(void) { return pf_row_mark(k); }
PFROWS(PFX)
#define PFC(k) static int pfc##k(void) { return pf_get() == k + 1; }
PFROWS(PFC)
#define PFA_(k) pfa##k,
#define PFV_(k) pfv##k,
#define PFC_(k) pfc##k,
static void (*const PFA[32])(void) = { PFROWS(PFA_) };
static const char *(*const PFV[32])(void) = { PFROWS(PFV_) };
static int (*const PFC[32])(void) = { PFROWS(PFC_) };
static const char *pf_cur_label(void) { static char t[160]; int c = pf_get(); trf(t, sizeof t, "menu.profile_current", c >= 1 && c <= pf_n ? pf_names[c - 1] : tr("val.profile_custom")); return t; }
static void pf_add_list(void)
{
    pf_refresh();
    MItem it; memset(&it, 0, sizeof it); it.kind = MK_SEP; it.dynlabel = pf_cur_label; add_item(&it);
    add_sep("", 0);          /* una linea en blanco entre el perfil activo y la lista */
    for (int k = 0; k < pf_n; k++) { add_action(pf_names[k], "menu.profile.hint", PFA[k]); menu_last_valtext(menu_cur, PFV[k]); menu_last_active(menu_cur, PFC[k]); menu_last_center(menu_cur); }
}
static void last_enabled(int (*e)(void)) { menu_last_enabled(menu_cur, e); }

static int dj_get(void) { return pad_dpad_jump; }
static void dj_set(int v) { pad_dpad_jump = v; }
static void build_controls_menu(void)
{
    menu_cur = menu_controls = menu_new("title.controls");
    add_sep("sep.keyboard", 0);
    for (size_t k = 0; k < sizeof KEY_SHOWN / sizeof *KEY_SHOWN; k++) { int a = KEY_SHOWN[k]; add_action(key_act_label_id(a), key_act_hint(a), KAF[a]); menu_last_valtext(menu_cur, KV[a]); }
    add_sep("sep.gamepad_both_pads", 0);
    for (size_t k = 0; k < sizeof PAD_SHOWN / sizeof *PAD_SHOWN; k++) {
        int a = PAD_SHOWN[k];
        add_action(pad_act_label_id(a), pad_act_hint(a), PAF[a]);
        menu_last_valtext(menu_cur, PV[a]);
    }
    add_sep("", 0);
    add_action("menu.restore_default_controls", "menu.restore_default_controls.hint", act_ctl_defaults);
    add_action("menu.back", "menu.back.hint", act_ctl_back);
}

/* El menu de opciones, por pestanas: PERFIL, IMAGEN, SONIDO, JUEGO, (solo con el modo desarrollo) TRUCOS, CONTROLES y SISTEMA. Lo de desarrollo
 * (nivel inicial y trucos, selector de mundo, ajustes finos...) solo aparece con el modo desarrollo encendido. El mapa de decorado (skin_map) solo
 * se cambia en el fichero de configuracion (por defecto, el de los tiles). */
static void fill_options(int have_gl)
{
    /* ---------------------------------------------------------------- PERFIL */
    add_tab("tab.profile", "tab.profile.hint");
    pf_add_list();
    add_action("menu.profile_save", "menu.profile_save.hint", act_profile_save);
    menu_last_valtext(menu_cur, pf_entry_text); menu_last_center(menu_cur); menu_last_pinned(menu_cur);

    /* ---------------------------------------------------------------- IMAGEN */
    add_tab("tab.image", "tab.image.hint");
    add_sep("sep.screen", 0);
    add_bool("menu.fullscreen_f11", "menu.fullscreen_f11.hint", g_fs, s_fs);
    add_choice("menu.resolution", "menu.resolution.hint", rs_nch, rs_txt, rs_get, rs_set);
    add_bool("menu.startup_screen", "menu.startup_screen.hint", g_stu, s_stu);
    add_choice("menu.video_hz", "menu.video_hz.hint", hz_nch, hz_txt, hz_get, hz_set);
    menu_last_valhint(menu_cur, hz_hint);
    if (have_gl) {
        add_choice("menu.aspect_ratio", "menu.aspect_ratio.hint", a_nch, a_txt, a_get, a_set);
        menu_last_valhint(menu_cur, a_hint);
    }
    add_sep("sep.wide", 0);
    add_bool("menu.wide", "menu.wide.hint", g_wide, s_wide);
    menu_last_enabled(menu_cur, sub_enabled);
    add_slider("menu.zoom", "menu.zoom.hint", 1.0, 3.0, 0.25, "%.2f", g_zoom, s_zoom);
    menu_last_enabled(menu_cur, sub_enabled);
    if (have_gl) add_bool("menu.score_int_scale", "menu.score_int_scale.hint", ovi_get, ovi_set);
    add_sep("sep.smooth", 0);
    add_bool("menu.smooth_video", "menu.smooth_video.hint", g_svid, s_svid);
    add_bool("menu.snake_smooth", "menu.snake_smooth.hint", g_snk, s_snk);
    add_sep("sep.latency", 0);
    add_choice("menu.frame_delay", "menu.frame_delay.hint", fd_nch, fd_txt, fd_get, fdelay_set);
    add_bool("menu.fixed_delay", "menu.fixed_delay.hint", g_fxd, s_fxd);
#ifdef GODS_GPUWAIT
    add_bool("menu.gpu_wait", "menu.gpu_wait.hint", g_gpuw, s_gpuw);
#endif
    if (have_gl) {
        add_sep("sep.colour", 0);
        add_choice("menu.palette_mode", "menu.palette_mode.hint", pm_nch, pm_txt, pm_get, pm_set);
        menu_last_valhint(menu_cur, pm_hint);
        add_choice("menu.fade_mode", "menu.fade_mode.hint", fm_nch, fm_txt, fm_get, fm_set);
        menu_last_valhint(menu_cur, fm_hint);
        add_bool("menu.hero_gradient", "menu.hero_gradient.hint", hg_get, hg_set);
        add_bool("menu.final_gradient", "menu.final_gradient.hint", fg_get, fg_set);
        add_bool("menu.shop_gradient", "menu.shop_gradient.hint", sg_get, sg_set);
    }
    add_sep("sep.graphics", 0);
    add_choice("menu.skin_tiles", "menu.skin_tiles.hint", sk_nch, sk_txt, sk_get, sk_set);
    menu_last_enabled(menu_cur, sub_enabled);
    add_bool("menu.logo_hd", "menu.logo_hd.hint", lhd_get, lhd_set);
    add_sep("sep.shadows", 0);
    add_bool("menu.shadows", "menu.shadows.hint", g_shad, s_shad);
    if (widegl_shadow_on) add_bool("  menu.shadow_clean", "menu.shadow_clean.hint", g_scl, s_scl);          /* quitar la sombra pintada de los sprites: solo tiene efecto con la sombra en tiempo real */
    add_bool("menu.text_shadows", "menu.text_shadows.hint", g_tsh, s_tsh);
    if (sha_visible()) add_slider("menu.shadow_alpha", "menu.shadow_alpha.hint", 0.0, 1.0, 0.05, "%.2f", g_sha, s_sha);          /* la opacidad vale para las dos sombras: se ve con una de ellas encendida */
    if (dev_mode) {
        add_slider("  menu.shadow_x", "menu.shadow_x.hint", -16.0, 16.0, 1.0, "%.0f", g_shx, s_shx);
        add_slider("  menu.shadow_y", "menu.shadow_y.hint", -16.0, 16.0, 1.0, "%.0f", g_shy, s_shy);
        add_slider("  menu.text_shadow_x", "menu.shadow_x.hint", -16.0, 16.0, 1.0, "%.0f", g_tsx, s_tsx);
        add_slider("  menu.text_shadow_y", "menu.shadow_y.hint", -16.0, 16.0, 1.0, "%.0f", g_tsy, s_tsy);
        add_slider("  menu.story_shadow_x", "menu.shadow_x.hint", -16.0, 16.0, 1.0, "%.0f", g_hsx, s_hsx);
        add_slider("  menu.story_shadow_y", "menu.shadow_y.hint", -16.0, 16.0, 1.0, "%.0f", g_hsy, s_hsy);
    }
    if (have_gl) {
        add_sep("sep.crt", 0);
        add_choice("menu.scaling_filter", "menu.scaling_filter.hint", f_nch, f_txt, f_get, f_set);
        menu_last_valhint(menu_cur, f_hint);
        add_bool("menu.crt_average", "menu.crt_average.hint", crt_get, crt_set);
        add_choice("menu.shader_crt_effect", "menu.shader_crt_effect.hint", sh_count, sh_txt, sh_get, sh_set);
        menu_last_valhint(menu_cur, sh_hint);
        if (sh_internal()) {          /* los ajustes del filtro interno solo con el filtro interno activo (con "Ninguno" o uno externo no se ven; al cambiar de filtro se rehace el menu, sh_set) */
            add_slider("  menu.scanlines", "menu.scanlines.hint", 0, 1, 0.05, NULL, g_scan, s_scan);
            add_slider("  menu.phosphor_mask", "menu.phosphor_mask.hint", 0, 1, 0.05, NULL, g_mask, s_mask);
            add_slider("  menu.curvature", "menu.curvature.hint", 0, 1, 0.05, NULL, g_curv, s_curv);
            add_slider("  menu.brightness", "menu.brightness.hint", 0.5, 1.8, 0.05, "%.2f", g_bright, s_bright);
            add_slider("  menu.vignette", "menu.vignette.hint", 0, 1, 0.05, NULL, g_vig, s_vig);
            add_slider("  menu.glow", "menu.glow.hint", 0, 1, 0.05, NULL, g_bloom, s_bloom);
        }
    }
    if (dev_mode) {
        add_sep("sep.dev", 0);
        add_choice("menu.smooth_scale", "menu.smooth_scale.hint", sub_nch, sub_txt, sub_get, sub_set);
        menu_last_enabled(menu_cur, sub_enabled);
    }

    /* ---------------------------------------------------------------- SONIDO */
    add_tab("tab.sound", "tab.sound.hint");
    add_bool("menu.sound", "menu.sound.hint", g_snd, s_snd);
    add_slider("menu.volume", "menu.volume.hint", 0.0, 1.0, 0.1, NULL, g_vol, s_vol);
    add_choice("menu.sound_set", "menu.sound_set.hint", ss_nch2, ss_txt2, ss_get2, ss_set2);
    menu_last_valhint(menu_cur, ss_hint2);
    if (sound_set == 0) add_bool("menu.smooth_audio", "menu.smooth_audio.hint", g_smooth, s_smooth);          /* solo con el sonido del Atari */
    add_sep("sep.amiga", 0);
    add_bool("menu.amiga_16_channels", "menu.amiga_16_channels.hint", g_poly, s_poly);
    last_enabled(poly_enabled);
    add_sep("sep.music", 0);
    add_bool("menu.bg_music", "menu.bg_music.hint", g_bgm, s_bgm);
    add_slider("  menu.bg_music_volume", "menu.bg_music_volume.hint", 0, 1, 0.05, NULL, g_bgmv, s_bgmv); last_enabled(bgm_enabled);
    add_action("  menu.bg_music_folder", "menu.bg_music_folder.hint", act_bgm_folder);
    add_bool("menu.menu_music", "menu.menu_music.hint", g_mmus, s_mmus);
    add_sep("sep.spatial", 0);
    add_bool("menu.positional_audio", "menu.positional_audio.hint", g_posa, s_posa);
    last_enabled(poly_enabled);
    add_bool("menu.reverb", "menu.reverb.hint", g_rev, s_rev);
    add_bool("  menu.reverb_shots", "menu.reverb_shots.hint", g_revs, s_revs);
    last_enabled(revs_enabled);
    add_slider("  menu.reverb_level", "menu.reverb_level.hint", 0, 2, 0.05, NULL, g_rv_level, s_rv_level); last_enabled(rev_on);
    add_slider("  menu.reverb_music", "menu.reverb_music.hint", 0, 1, 0.05, NULL, g_rv_music, s_rv_music); last_enabled(revs_enabled);
    if (dev_mode) {
        add_sep("sep.dev", 0);
#ifdef GODS_WASAPI
        add_bool("menu.low_latency_audio", "menu.low_latency_audio.hint", g_llaud, s_llaud);
#endif
        add_slider("  menu.pos_edge_volume", "menu.pos_edge_volume.hint", 0, 1, 0.05, NULL, g_pos_edge_vol, s_pos_edge_vol); last_enabled(posa_enabled);
        add_slider("  menu.pos_edge_pan", "menu.pos_edge_pan.hint", 0, 1, 0.05, NULL, g_pos_edge_pan, s_pos_edge_pan); last_enabled(posa_enabled);
        add_slider("  menu.pos_margin", "menu.pos_margin.hint", 0, 0.5, 0.05, NULL, g_pos_margin, s_pos_margin); last_enabled(posa_enabled);
        add_slider("  menu.pos_far_volume", "menu.pos_far_volume.hint", 0, 1, 0.05, NULL, g_pos_far_vol, s_pos_far_vol); last_enabled(posa_enabled);
        add_slider("  menu.pos_death_volume", "menu.pos_death_volume.hint", 0, 1, 0.05, NULL, g_pos_death, s_pos_death); last_enabled(posa_enabled);
        add_slider("  menu.reverb_size", "menu.reverb_size.hint", 0, 1, 0.05, NULL, g_rv_size, s_rv_size); last_enabled(rev_on);
        add_slider("  menu.reverb_damping", "menu.reverb_damping.hint", 0, 1, 0.05, NULL, g_rv_damp, s_rv_damp); last_enabled(rev_on);
        add_slider("  menu.reverb_predelay", "menu.reverb_predelay.hint", 0, 150, 2, "%.0f ms", g_rv_pre, s_rv_pre); last_enabled(rev_on);
        add_slider("  menu.reverb_early", "menu.reverb_early.hint", 0, 2, 0.1, NULL, g_rv_er, s_rv_er); last_enabled(rev_on);
        add_slider("  menu.reverb_lowcut", "menu.reverb_lowcut.hint", 20, 1000, 20, "%.0f Hz", g_rv_lowcut, s_rv_lowcut); last_enabled(rev_on);
        add_slider("  menu.reverb_highcut", "menu.reverb_highcut.hint", 1000, 18000, 500, "%.0f Hz", g_rv_highcut, s_rv_highcut); last_enabled(rev_on);
        add_action("  menu.audio_fx_defaults", "menu.audio_fx_defaults.hint", act_afx_defaults);
    }

    /* ---------------------------------------------------------------- JUEGO */
    add_tab("tab.game", "tab.game.hint");
    add_sep("sep.gameplay", 0);
    add_bool("menu.original_cpu", "menu.original_cpu.hint", g_cpuo, s_cpuo);
    add_bool("menu.rapid_fire", "menu.rapid_fire.hint", g_rfire, s_rfire);
    add_bool("menu.shots_orig", "menu.shots_orig.hint", g_sho, s_sho);
    add_bool("menu.copy_punishment", "menu.copy_punishment.hint", g_eorig, s_eorig);
    add_sep("sep.states", 0);
    add_choice("menu.state_slot", "menu.state_slot.hint", sl_nch, sl_txt, sl_get, sl_set);
    add_action("menu.state_save", "menu.state_save.hint", act_state_save);
    add_action("menu.state_load", "menu.state_load.hint", act_state_load);
    if (dev_mode) {
        add_sep("sep.dev", 0);
        add_bool("menu.world_x", "menu.world_x.hint", g_wxm, s_wxm);
    }

    /* ---------------------------------------------------------------- TRUCOS */
    add_tab("tab.cheats", "tab.cheats.hint");
    add_choice("menu.start_level", "menu.start_level.hint", lv_nch, lv_txt, lv_get, lv_set);
    add_bool("menu.cheat_lives", "menu.cheat_lives.hint", g_chl, s_chl);
    add_bool("menu.cheat_energy", "menu.cheat_energy.hint", g_che, s_che);
    add_bool("menu.cheat_money", "menu.cheat_money.hint", g_chm, s_chm);

    /* ---------------------------------------------------------------- CONTROLES */
    add_tab("tab.controls", "tab.controls.hint");
    add_action("menu.keys_and_gamepad_buttons", "menu.keys_and_gamepad_buttons.hint", open_controls);
    add_bool("menu.pad_dpad_jump", "menu.pad_dpad_jump.hint", dj_get, dj_set);
    add_image("@padmap");                                         /* la imagen del mando, dibujada con los controles actuales */

    /* ---------------------------------------------------------------- SISTEMA */
    add_tab("tab.system", "tab.system.hint");
    add_choice("menu.language", "menu.language.hint", lg_nch, lg_txt, lg_get, lg_set);
    add_action("menu.restore_default_options", "menu.restore_default_options.hint", act_restore);
    add_bool("menu.dev_mode", "menu.dev_mode.hint", g_dev, s_dev);
    add_sep("sep.version", 0);
    add_sep("v" GODS_VERSION, 1);
    add_sep("sep.credits", 0);
    add_sep("Claude Sonnet 5.5 & VooD", 1);
    add_sep("", 0);
    add_action("menu.continue", "menu.continue.hint", act_close);
    add_action("menu.to_title", "menu.to_title.hint", act_to_title);
    add_action("menu.quit", "menu.quit.hint", act_quit);
}

static void menu_build(int have_gl)
{
    menu_have_gl = have_gl;
    menu_cur = menu_options = menu_new("title.options");
    fill_options(have_gl);
    build_controls_menu();
    menu_cur = menu_options;
}
/* Reconstruye el menu (al cambiar el modo desarrollo): el mismo objeto, vaciado y vuelto a llenar, con el cursor en la fila indicada */
static void menu_rebuild(void)
{
    menu_reset(menu_options);
    menu_cur = menu_options;
    fill_options(menu_have_gl);
    if (rb_tab && rb_item) menu_focus(menu_options, rb_tab, rb_item);
    menu_drawn_sig[0] = 0;
}

/* ================================================================================================ abrir y cerrar el menu */
static void menu_move(const char *dir) { menu_nav(menu_cur, dir); menu_click_play(0); }
static void menu_select(void) { menu_activate(menu_cur); menu_click_play(1); }          /* disparo / Intro sobre una opcion */
static int kbd_state = 0;                       /* bits del joystick que dan las teclas (flechas, fuego) */

static void open_menu(void)
{
    if (!host_in_engine() && !load_test && !getenv("GODS_OPENMENU")) return;          /* en la intro (otro programa, antes del motor del juego) no se abre el menu */
    rebind_kind = 0; leave_state = LEAVE_NO;
    menu_cur = menu_options;
    menu_open_flag = 1;
    menu_show(menu_cur);
    machine_set_joy(0); machine_mouse(0);
    menu_drawn_sig[0] = 0;
}
static void close_menu(void)
{
    rebind_kind = 0; profile_entry = 0;
    if (test_music) { amiga_music_stop(); test_music = 0; }
    amiga_test_active = 0; atari_test_frames = 0;
    menu_hide(menu_controls);
    menu_hide(menu_options);
    menu_cur = menu_options;
    menu_open_flag = 0;
    save_options();
}
static void menu_back(void)
{
    if (menu_cur == menu_controls) {
        rebind_kind = 0;
        menu_hide(menu_controls);
        menu_cur = menu_options;
        menu_drawn_sig[0] = 0;
    } else close_menu();
}
static void start_rebind(int kind, int action)
{
    rebind_kind = kind; rebind_action = action; rebind_prev_ok = 0;
    menu_drawn_sig[0] = 0;
    menu_status(menu_cur, tr(kind == 1 ? "msg.press_new_key" : "msg.press_new_button"));
}
static const char *ctl_text(int kind, int action)
{
    static char t[2][64]; static int k = 0;
    k ^= 1;
    if (rebind_kind == kind && rebind_action == action) { snprintf(t[k], sizeof t[k], "%s", tr(kind == 1 ? "val.press_key" : "val.press_button")); return t[k]; }
    if (kind == 1) key_name(key_bind[action], t[k], sizeof t[k]); else pad_button_name(pad_bind[action], t[k], sizeof t[k]);
    return t[k];
}

/* ================================================================================================ teclado y mando */
static double menu_repeat_at[2];
static int menu_prev_dirs[2];

static void key_in_menu(const VEvent *ev)
{
    int vk = ev->vk, down = ev->down;
    if (profile_entry) {                                          /* escribiendo el nombre de un perfil */
        key_held[vk & 511] = (uint8_t)down;
        if (down) pf_entry_key(vk);
        return;
    }
    if (rebind_kind && (down || ev->rep)) {                       /* redefinir una tecla o un boton */
        if (!ev->rep) {
            key_held[vk & 511] = 1;
            if (vk == VK_ESCAPE) { rebind_kind = 0; menu_status(menu_cur, tr("msg.cancelled")); }
            else if (vk == VK_DELETE) { if (rebind_kind == 1) kbd_set_bind(rebind_action, 0); else pad_set_bind(rebind_action, 0); rebind_kind = 0; menu_status(menu_cur, tr("msg.unassigned")); }
            else if (rebind_kind == 1 && vk > 0 && vk < 256 && vk != VK_F11) {
                kbd_set_bind(rebind_action, vk);
                char kn[64], t[160];
                key_name(kbd_norm_vk(vk), kn, sizeof kn);
                trf(t, sizeof t, "msg.assigned", key_act_label(rebind_action), kn);
                rebind_kind = 0;
                menu_status(menu_cur, t);
            }
            menu_drawn_sig[0] = 0;
        }
        return;
    }
    key_held[vk & 511] = (uint8_t)down;               /* una tecla pulsada con el menu abierto no cuenta en el juego hasta soltarla */
    if (!down) return;
    if (vk == VK_PRIOR) menu_move("tabprev");
    else if (vk == VK_NEXT) menu_move("tabnext");
    else if (vk == VK_TAB) menu_move(video_key_down(VK_SHIFT) ? "tabprev" : "tabnext");
    else if (vk == VK_UP) menu_move("up");
    else if (vk == VK_DOWN) menu_move("down");
    else if (vk == VK_LEFT) menu_move("left");
    else if (vk == VK_RIGHT) menu_move("right");
    else if (vk == VK_RETURN || vk == 0x10D || vk == VK_SPACE || vk == VK_RCONTROL || vk == VK_LCONTROL) menu_select();
    else if (vk == VK_ESCAPE || vk == VK_BACK) menu_back();
    else if (vk == VK_F11) { fullscreen = !fullscreen; video_set_fullscreen(fullscreen); }
}

/* siguiente piel de graficos: tiles y mapa a la vez (mapa = el de los tiles) */
static void skin_cycle(void)
{
    int n = skin_count(); if (n < 2) { toast(skin_status()[0] ? skin_status() : "Only the Atari graphics are available"); return; }
    skin_mode = (skin_mode + 1) % n; skin_map = 0;
    char t[160]; snprintf(t, sizeof t, "%s: %s", tr("menu.skin_tiles"), skin_name(skin_mode)); toast(t); save_options();
}


/* ================================================================================================ marcar tiles raros (F4 / boton del mando)
 * Pausa el juego y deja recorrer TODO el mapa del nivel (solo el mapa, sin enemigos ni objetos) con las flechas o la cruceta del mando, y apuntar casillas con el raton, Espacio / Enter o el boton de disparo;
 * cada marca se anade a marked_tiles.txt (mundo, parte, columna, fila, id, estado del grafico). Si no hay GPU para componer el mapa (mark_free = 0) se queda la ultima imagen y las flechas mueven el cursor de casilla en casilla. */
extern int host_level_running(void);
extern int scene_free_view(int cx, int cy, int Sc, int lw, WidePlan *pl);
static int mark_mode, mark_free, mark_center = 1, mark_free_used, mark_col = 64, mark_row = 32, mark_lb, mark_mx = -1, mark_my = -1, mark_drawn_rw, mark_drawn_rh, mark_keys, mark_drawn_vx = -1, mark_drawn_vy = -1;
static double view_x, view_y, mark_hold, mark_last_t; static unsigned mark_rev = 1, mark_drawn_rev;
#define MARK_DIRS (J_UP | J_DOWN | J_LEFT | J_RIGHT)
static const char *mark_path(void) { static char p[900]; user_data_path(p, sizeof p, "marked_tiles.txt"); return p; }
static void mark_origin(double *ox, double *oy)                       /* esquina superior izquierda de lo que se ve, en coordenadas del mundo */
{
    if (mark_free) { *ox = floor(view_x); *oy = floor(view_y); return; }
    if (!scene_mark_origin(ox, oy)) { *ox = 0; *oy = 0; }
}
static void mark_clamp_view(void)
{
    int lw = host_wide_req ? host_vw : 320, lh = host_wide_req ? host_vh : 192;
    if (view_x > 4096 - lw) view_x = 4096 - lw; if (view_x < 0) view_x = 0;
    if (view_y > 1024 - lh) view_y = 1024 - lh; if (view_y < 0) view_y = 0;
}
static int mark_win_to_world(int mx, int my, double *wx, double *wy)
{
    double ox, oy; int rx, ry, rw, rh, lw, lh;
    mark_origin(&ox, &oy);
    video_rect(&rx, &ry, &rw, &rh); video_logical(&lw, &lh);
    if (mx < rx || my < ry || mx >= rx + rw || my >= ry + rh || rw < 1 || rh < 1) return 0;
    *wx = ox + (mx - rx) * (double)lw / rw; *wy = oy + (my - ry) * (double)(lh + 8) / rh;
    return *wy < oy + lh;
}
static void mark_set_cursor(int c, int r) { if (c != mark_col || r != mark_row) { mark_col = c; mark_row = r; mark_rev++; } }
static void mark_put_cursor_at_window(int mx, int my)
{
    double wx, wy; int c, r, id, st;
    if (mark_win_to_world(mx, my, &wx, &wy) && tm_probe(wx, wy, &c, &r, &id, &st)) mark_set_cursor(c, r);
}
static void mark_put_cursor_at_center(void)
{
    double ox, oy; int lw, lh, c, r, id, st;
    mark_origin(&ox, &oy); video_logical(&lw, &lh);
    if (tm_probe(ox + lw / 2.0, oy + lh / 2.0, &c, &r, &id, &st)) mark_set_cursor(c, r);
}
static void mark_toggle_at(int c, int r) { tm_toggle(c, r, mark_path()); mark_rev++; }
/* copiar casillas (C coge la casilla del cursor, V o el boton derecho la pegan en la del cursor, Supr quita lo pegado): la casilla se dibuja con lo de la de origen (bgrender.c, copied_tiles.txt) */
static int mark_cp_col = -1, mark_cp_row = -1, mark_cp_n = -1, mark_rb;
static void mark_copy_take(void) { mark_cp_col = mark_col; mark_cp_row = mark_row; mark_rev++; }
static void mark_copy_put(int del)
{
    if (!del && mark_cp_col < 0) { toast(tr("mark.copy_none")); return; }
    mark_cp_n = bg_copy_set(mark_col, mark_row, del ? -1 : mark_cp_col, mark_cp_row); mark_rev++;
}
static void mark_enter(void)
{
    double ox, oy; int lw, lh;
    if (menu_open_flag || !host_in_engine() || !host_level_running() || !scene_mark_origin(&ox, &oy)) { toast(tr("mark.unavailable")); return; }
    video_logical(&lw, &lh);
    mark_free = !getenv("GODS_MARKNOFREE") && widegl_init();
    view_x = ox; view_y = oy; mark_clamp_view();
    mark_mode = 1; mark_center = 1; mark_keys = 0; mark_hold = 0; mark_last_t = 0; mark_mx = mark_my = -1; mark_lb = 0; mark_rev++; kbd_state = 0; machine_set_joy(0); machine_mouse(0);
    if (mark_free) mark_free_used = 1;
    mark_put_cursor_at_center();
    for (int i = 0; i < 2; i++) pad_fire_blocked[i] = 1;
    video_show_cursor(1);
}
static void mark_leave(void)
{
    mark_mode = 0; video_show_cursor(0); mark_drawn_rev = 0; overlay_on = 1; menu_drawn_sig[0] = 0;
    for (int i = 0; i < 2; i++) pad_fire_blocked[i] = 1;
    char t[160]; snprintf(t, sizeof t, tr("mark.saved"), tm_count()); toast(t);
}
static void mark_toggle_mode(void) { if (mark_mode) mark_leave(); else mark_enter(); }
static void mark_move(int dc, int dr) { int c = mark_col + dc, r = mark_row + dr; if (c < 0) c = 0; if (c > 127) c = 127; if (r < 0) r = 0; if (r > 63) r = 63; mark_set_cursor(c, r); }
static void key_in_mark(const VEvent *ev)
{
    int vk = ev->vk, jb = kbd_joy_bit(vk);
    if (mark_free && (jb & MARK_DIRS) && !(jb & J_FIRE)) {                 /* flechas: desplazan el mapa mientras estan pulsadas */
        if (ev->down) mark_keys |= jb & MARK_DIRS; else mark_keys &= ~(jb & MARK_DIRS);
        if (ev->down) mark_center = 1;
        return;
    }
    if (!ev->down) return;
    if (vk == VK_F11) { fullscreen = !fullscreen; video_set_fullscreen(fullscreen); return; }
    if (vk == VK_ESCAPE || (!ev->rep && kbd_action(vk) == KA_MARK)) { mark_leave(); return; }
    if (!mark_free) { if (jb & J_LEFT) mark_move(-1, 0); else if (jb & J_RIGHT) mark_move(1, 0); else if (jb & J_UP) mark_move(0, -1); else if (jb & J_DOWN) mark_move(0, 1); }
    if (!ev->rep && vk == 'C') { mark_copy_take(); return; }
    if (vk == 'V') { mark_copy_put(0); return; }
    if (vk == VK_DELETE) { mark_copy_put(1); return; }
    if (!ev->rep && (vk == VK_SPACE || vk == VK_RETURN || (jb & J_FIRE))) mark_toggle_at(mark_col, mark_row);
}
/* una vuelta del bucle con el modo activo: desplazamiento del mapa (flechas y cruceta), raton (el cursor y el clic marca) y disparo del mando (marca) */
static void mark_update(const PadRead *pr, int npads, double now)
{
    int mx = -1, my = -1, lb = 0;
    double dt = mark_last_t > 0 ? now - mark_last_t : 0; mark_last_t = now; if (dt > 0.1) dt = 0.1; if (dt < 0) dt = 0;
    { static const char *tp = NULL; static int ti, tn, tk; static char buf[400]; static int tinit;
      if (!tinit) { tinit = 1; const char *e = getenv("GODS_MARKPOS"); if (e) { snprintf(buf, sizeof buf, "%s", e); tp = buf; } }        /* prueba: GODS_MARKPOS="x,y;x,y" (o "v:dx,dy" para desplazar la vista en pixeles): cada 4 vueltas se ejecuta el siguiente paso; al acabar la lista sale */
      if (tp && (tk++ % 4) == 3) { int x, y, k = 0; const char *q = tp; while (*q && k < ti) { q = strchr(q, ';'); if (!q) break; q++; k++; }
          if (tk > 4 && getenv("GODS_SHOTDIR")) { char pth[900]; snprintf(pth, sizeof pth, "%s/m%02d.png", getenv("GODS_SHOTDIR"), ti); video_screenshot(pth); }      /* prueba: captura de la vista antes de cada paso (m00 = la primera) */
          if (q && *q && !strncmp(q, "v:", 2) && sscanf(q + 2, "%d,%d", &x, &y) == 2) { view_x += x; view_y += y; mark_clamp_view(); mark_rev++; ti++; }
          else if (q && *q && sscanf(q, "%d,%d", &x, &y) == 2) { mark_center = 0; mark_put_cursor_at_window(x, y); mark_toggle_at(mark_col, mark_row); ti++; }
          else if (++tn == 3) { mark_leave(); return; } } }
    int dirs = mark_keys, fire = 0;
    if (npads > 0) { int d = pr[0].st & MARK_DIRS; if (d) { dirs |= d; mark_center = 1; } fire = !!(pr[0].st & J_FIRE); }
    if (mark_free) {
        if (dirs) {
            mark_hold += dt; double sp = 240.0 + 480.0 * (mark_hold > 1.5 ? 1.5 : mark_hold);                 /* px por segundo: 240 al empezar, 960 tras 1,5 s */
            int dx = ((dirs & J_RIGHT) ? 1 : 0) - ((dirs & J_LEFT) ? 1 : 0), dy = ((dirs & J_DOWN) ? 1 : 0) - ((dirs & J_UP) ? 1 : 0);
            double ox0 = floor(view_x), oy0 = floor(view_y);
            view_x += dx * sp * dt; view_y += dy * sp * dt * 0.7; mark_clamp_view();
            if (floor(view_x) != ox0 || floor(view_y) != oy0) mark_rev++;
        } else mark_hold = 0;
    } else if (npads > 0) {
        static int held; static double next_t; int d = pr[0].st & MARK_DIRS;
        int dc = (d & J_RIGHT) ? 1 : (d & J_LEFT) ? -1 : 0, dr = (d & J_DOWN) ? 1 : (d & J_UP) ? -1 : 0;
        if (d != held) { held = d; next_t = now + 0.35; if (d) mark_move(dc, dr); } else if (d && now >= next_t) { next_t = now + 0.08; mark_move(dc, dr); }
    }
    if (video_mouse(&mx, &my, &lb)) {
        if (mx != mark_mx || my != mark_my) { mark_mx = mx; mark_my = my; mark_center = 0; }
        if (lb && !mark_lb) { mark_center = 0; mark_put_cursor_at_window(mx, my); mark_toggle_at(mark_col, mark_row); }
        { int rb = video_mouse_right(); if (rb && !mark_rb) { mark_center = 0; mark_put_cursor_at_window(mx, my); mark_copy_put(0); } mark_rb = rb; }          /* boton derecho: pegar la casilla copiada */
    }
    mark_lb = lb;
    if (mark_free) { if (mark_center) mark_put_cursor_at_center(); else if (mark_mx >= 0) mark_put_cursor_at_window(mark_mx, mark_my); }       /* el cursor sigue al raton o al centro aunque se mueva el mapa */
    { static int was_fire; if (fire && !was_fire) mark_toggle_at(mark_col, mark_row); was_fire = fire; }
}
static void mark_rect(int col, int row, double ox, double oy, int rw, int rh, int lw, int lh, int *x0, int *y0, int *x1, int *y1)
{
    *x0 = (int)floor((col * 32.0 - ox) * rw / lw); *x1 = (int)ceil(((col + 1) * 32.0 - ox) * rw / lw);
    *y0 = (int)floor((row * 16.0 - oy) * rh / (lh + 8)); *y1 = (int)ceil(((row + 1) * 16.0 - oy) * rh / (lh + 8));
}
static void mark_box(uint8_t *o, int rw, int rh, int x0, int y0, int x1, int y1, int bw, const uint8_t *fill, const uint8_t *edge)
{
    for (int y = y0 < 0 ? 0 : y0; y < y1 && y < rh; y++) for (int x = x0 < 0 ? 0 : x0; x < x1 && x < rw; x++) {
        int border = x < x0 + bw || x >= x1 - bw || y < y0 + bw || y >= y1 - bw; const uint8_t *c = border ? edge : fill;
        if (!c[3]) continue; uint8_t *p = o + ((size_t)y * rw + x) * 4; p[0] = c[0]; p[1] = c[1]; p[2] = c[2]; p[3] = c[3];
    }
}
static void mark_draw_overlay(void)
{
    int rx, ry, rw, rh, lw, lh; video_rect(&rx, &ry, &rw, &rh); video_logical(&lw, &lh);
    double ox, oy; mark_origin(&ox, &oy);
    if (mark_rev == mark_drawn_rev && rw == mark_drawn_rw && rh == mark_drawn_rh && (int)ox == mark_drawn_vx && (int)oy == mark_drawn_vy) return;
    mark_drawn_rev = mark_rev; mark_drawn_rw = rw; mark_drawn_rh = rh; mark_drawn_vx = (int)ox; mark_drawn_vy = (int)oy;
    uint8_t *out = (uint8_t *)calloc((size_t)rw * rh, 4);
    static const uint8_t red_f[4] = { 255, 40, 40, 110 }, red_e[4] = { 255, 60, 60, 255 }, yel_f[4] = { 255, 255, 0, 45 }, yel_e[4] = { 255, 255, 0, 255 };
    int x0, y0, x1, y1, bw = rh / 400 + 2;
    int r0 = (int)floor(oy / 16), r1 = (int)ceil((oy + lh) / 16), c0 = (int)floor(ox / 32), c1 = (int)ceil((ox + lw) / 32);
    static const uint8_t cy_f[4] = { 0, 220, 255, 40 }, cy_e[4] = { 0, 220, 255, 255 }, gr_e[4] = { 60, 255, 90, 255 }, none[4] = { 0, 0, 0, 0 };
    for (int r = r0 < 0 ? 0 : r0; r <= r1 && r < 64; r++) for (int c = c0 < 0 ? 0 : c0; c <= c1 && c < 128; c++) {
        int sc, sr; if (bg_copy_src(c, r, &sc, &sr)) { mark_rect(c, r, ox, oy, rw, rh, lw, lh, &x0, &y0, &x1, &y1); mark_box(out, rw, rh, x0, y0, x1, y1, bw, cy_f, cy_e); }          /* casillas pegadas: azul claro */
        if (tm_marked(c, r)) { mark_rect(c, r, ox, oy, rw, rh, lw, lh, &x0, &y0, &x1, &y1); mark_box(out, rw, rh, x0, y0, x1, y1, bw, red_f, red_e); }
    }
    if (mark_cp_col >= 0) { mark_rect(mark_cp_col, mark_cp_row, ox, oy, rw, rh, lw, lh, &x0, &y0, &x1, &y1); mark_box(out, rw, rh, x0, y0, x1, y1, bw + 1, none, gr_e); }          /* la casilla copiada: borde verde */
    mark_rect(mark_col, mark_row, ox, oy, rw, rh, lw, lh, &x0, &y0, &x1, &y1); mark_box(out, rw, rh, x0, y0, x1, y1, bw + 1, tm_marked(mark_col, mark_row) ? red_f : yel_f, yel_e);
    int id = 0, st = 0, c = 0, r = 0; tm_probe(mark_col * 32 + 1.0, mark_row * 16 + 1.0, &c, &r, &id, &st);
    char t[320]; snprintf(t, sizeof t, "%s   [%d, %d]  id %d  %s   %s %d", tr("mark.title"), mark_col, mark_row, id, tr(st == 0 ? "mark.g0" : st == 1 ? "mark.g1" : st == 2 ? "mark.g2" : "mark.g3"), tr("mark.marked"), tm_count());
    { int sc, sr; size_t l = strlen(t); if (bg_copy_src(mark_col, mark_row, &sc, &sr)) snprintf(t + l, sizeof t - l, "   %s [%d, %d]", tr("mark.copied_from"), sc, sr); l = strlen(t); if (mark_cp_col >= 0) snprintf(t + l, sizeof t - l, "   %s [%d, %d]", tr("mark.copy"), mark_cp_col, mark_cp_row); }
    uint8_t *top = toast_render(t, rw, rh); toast_bottom = 1; uint8_t *bot = toast_render(tr("mark.help"), rw, rh); toast_bottom = 0;
    for (size_t i = 0; i < (size_t)rw * rh; i++) { const uint8_t *s = top[i * 4 + 3] ? top + i * 4 : bot[i * 4 + 3] ? bot + i * 4 : NULL; if (s) memcpy(out + i * 4, s, 4); }
    video_overlay(out, rw, rh); overlay_on = 1; free(top); free(bot); free(out);
}

/* ================================================================================================ laterales de las pantallas fijas (F3)
 * El fondo de piedras (titulo, menus: cbackscr.pi1) y la tienda (cshop.pi1) son imagenes de 320 x 200 del disco. Con el area ampliada, cuando la pantalla que se ve es una de ellas
 * (indices iguales en al menos el 55 % de los puntos) se presenta un lienzo de 427 de ancho: en el centro la imagen del juego y a cada lado 4 columnas de bloques de 16 x 16 de la
 * propia imagen, elegidos a mano con el editor (F3) y guardados en laterals.txt; su color es el de la paleta de cada linea en ese momento (fundidos incluidos).
 * Editor: el juego se para y se ve la imagen limpia con los laterales completos (448 de ancho); clic / Espacio en un bloque del centro lo coge, en un lateral lo pone (o lo quita
 * si ya estaba), Supr lo quita, flechas o cruceta mueven el cursor, Esc / F3 sale.
 * La imagen del heroe de la intro no esta en ningun fichero (va dentro de la intro): se reconoce por sus franjas lisas de cielo a la derecha y la imagen limpia (sin textos) es la copia
 * que el juego guarda en la memoria para borrar los textos (otra copia de las filas de abajo fuera de la pagina que se ve, mejor no alineada a 256: no es una pantalla). */
#define SD_N 4
#define SD_HERO 2
#define SD_FINAL 3          /* cuadro final (cpayoff.pi1 del disco 2) */
#define SD_COLS 4
#define SD_ROWS 13
static const char *sd_file[SD_N] = { "cbackscr.pi1", "cshop.pi1", NULL, "cpayoff.pi1" }, *sd_key[SD_N] = { "stones", "shop", "hero", "final" };
static uint8_t sd_bmp[SD_N][200][320]; static uint32_t sd_pal[SD_N][16]; static uint16_t sd_praw[SD_N][16]; static int sd_have = -1, sd_hero_ok; static uint32_t sd_hero_addr; static unsigned sd_hero_lum;
/* cielo del heroe ("color 17"): mascara de los pixeles de cielo de la imagen limpia (automatica: relleno desde el borde derecho y la fila de arriba por los colores del borde derecho;
 * retocable en el editor, tecla M, y guardada en hero_mask.txt) y, con la opcion, un degradado continuo que pasa por el color de cada franja en lugar de las franjas y su tramado */
static uint8_t sd_sky[3][200][320]; static int sd_sky_dirty, sd_mask_mode, sd_paint = -1, sd_band_n[3], sd_band_c[3][16], sd_band_i[3][16], sd_fin_hor = 160, sd_shop_hor = 107;          /* tres cielos: 0 = heroe de la intro, 1 = cuadro final, 2 = tienda */
#define SD_SHOP 1
#define SHOP_LIFE_X0 16          /* marcador de vida de la tienda (marco y frasco), en la imagen de 320 x 200 */
#define SHOP_LIFE_X1 41
#define SHOP_LIFE_Y0 144
#define SHOP_LIFE_Y1 167
static int sd_skyk(int s) { return s == SD_HERO ? 0 : s == SD_FINAL ? 1 : s == SD_SHOP ? 2 : -1; }          /* que cielo tiene la pantalla (-1 ninguno) */
static int sd_skys(int k) { return k == 2 ? SD_SHOP : k ? SD_FINAL : SD_HERO; }
static int sd_grad(int s) { return s == SD_HERO ? opt_hero_grad : s == SD_FINAL ? opt_final_grad : s == SD_SHOP ? opt_shop_grad : 0; }
static const char *sd_title_id(int s) { return s == SD_HERO ? "side.hero" : s == SD_FINAL ? "side.final" : s ? "side.shop" : "side.stones"; }
static void sd_sky_init(int k);          /* sd_pal: paleta del fichero (la del editor) */
static int16_t sd_cell[SD_N][SD_ROWS][2 * SD_COLS];                    /* bloque de origen (fila * 20 + columna) o -1; columnas 0-3 a la izquierda (x -64..-1), 4-7 a la derecha (x 320..383) */
static int sd_mode, sd_scr, sd_cc = 1, sd_cr = 6, sd_brush = -1, sd_lb, sd_mx = -1, sd_my = -1, sd_drawn_rw, sd_drawn_rh; static unsigned sd_rev = 1, sd_drawn_rev;
#define SD_EW 448                                                       /* ancho del lienzo del editor (los laterales enteros) */
/* regiones (F2): pixeles pegados en los laterales por encima de los bloques; cada uno guarda de que pixel de la imagen limpia sale (fila * 320 + columna) o -1. Se elige una region
 * arrastrando, C la copia (sale flotando donde estaba y sigue al raton), clic / Espacio la pega (solo cae en los laterales), Ctrl+Z deshace */
static int32_t sd_px[SD_N][200][128];                                   /* columnas 0-63: x -64..-1; 64-127: x 320..383 */
static int32_t sd_clip[200 * SD_EW]; static int sd_clip_w, sd_clip_h;
static int sd_rgn, sd_float, sd_fx, sd_fy, sd_gx, sd_gy, sd_sel, sd_sx0, sd_sy0, sd_sx1, sd_sy1, sd_drag, sd_rlb, sd_rrb, sd_rpx = -1, sd_rpy = -1;          /* sd_fx/fy: esquina de lo flotante en el lienzo; sd_gx/gy: donde se cogio */
#define SD_UNDO 16
static int32_t sd_undo_px[SD_UNDO][200][128]; static int sd_undo_scr[SD_UNDO], sd_undo_n;
static const char *sd_path(void) { static char p[900]; if (getenv("GODS_SIDEFILE")) return getenv("GODS_SIDEFILE"); user_data_path(p, sizeof p, "laterals.txt"); return p; }          /* GODS_SIDEFILE: otro fichero (pruebas) */
static void sd_load(void)
{
    if (sd_have >= 0) return;
    sd_have = 0;
    extern size_t skin_st_file(const char *name, uint8_t *out, size_t max);
    static uint8_t d[40000];
    for (int s = 0; s < SD_N; s++) {
        if (!sd_file[s]) continue;
        if (skin_st_file(sd_file[s], d, sizeof d) < 32034) { host_log("laterales: no se pudo leer %s", sd_file[s]); return; }
        for (int c = 0; c < 16; c++) { unsigned v = (unsigned)((d[2 + 2 * c] << 8) | d[3 + 2 * c]), o = 0xFF000000u; sd_praw[s][c] = (uint16_t)v; for (int q = 8; q >= 0; q -= 4) { unsigned n = (v >> q) & 15; o = (o << 8) | (((n & 7) << 1 | (n >> 3)) * 17); } sd_pal[s][c] = o | 0xFF000000u; }
        for (int y = 0; y < 200; y++) for (int g = 0; g < 20; g++) {
            const uint8_t *p = d + 34 + y * 160 + g * 8; unsigned w[4]; for (int k = 0; k < 4; k++) w[k] = (unsigned)((p[2 * k] << 8) | p[2 * k + 1]);
            for (int i = 0; i < 16; i++) { int b = 15 - i; sd_bmp[s][y][g * 16 + i] = (uint8_t)(((w[0] >> b) & 1) | (((w[1] >> b) & 1) << 1) | (((w[2] >> b) & 1) << 2) | (((w[3] >> b) & 1) << 3)); }
        }
    }
    memset(sd_cell, 0xFF, sizeof sd_cell); memset(sd_px, 0xFF, sizeof sd_px);
    char sdr[900]; if (getenv("GODS_SIDEFILE")) snprintf(sdr, sizeof sdr, "%s", getenv("GODS_SIDEFILE")); else user_or_app_path(sdr, sizeof sdr, "data/laterals.txt");
    FILE *f = fopen(sdr, "r");
    if (f) { char ln[200], k[40]; int r, x, b, len, sx, sy;                       /* screen row x(en bloques: -4..-1 y 20..23) block */
        while (fgets(ln, sizeof ln, f)) if (!strncmp(ln, "px ", 3)) {           /* px screen row x(pixeles: -64..-1 y 320..383) length source_x source_row */
            if (sscanf(ln + 3, "%39s %d %d %d %d %d", k, &r, &x, &len, &sx, &sy) == 6) for (int s = 0; s < SD_N; s++) if (!strcmp(k, sd_key[s]) && r >= 0 && r < 200 && sy >= 0 && sy < 200)
                for (int i = 0; i < len; i++) { int X = x + i, p = X >= -64 && X < 0 ? X + 64 : X >= 320 && X < 384 ? 64 + X - 320 : -1; if (p >= 0 && sx + i >= 0 && sx + i < 320) sd_px[s][r][p] = sy * 320 + sx + i; }
        } else if (sscanf(ln, "%39s %d %d %d", k, &r, &x, &b) == 4) for (int s = 0; s < SD_N; s++) if (!strcmp(k, sd_key[s]) && r >= 0 && r < SD_ROWS && b >= 0 && b < 260) {
            int c = x >= -4 && x <= -1 ? x + 4 : x >= 20 && x <= 23 ? x - 16 : -1; if (c >= 0) sd_cell[s][r][c] = (int16_t)b; }
        fclose(f); }
    for (int sc = SD_HERO; sc <= SD_FINAL; sc++) { int any = 0; for (int r = 0; r < SD_ROWS; r++) for (int c = 0; c < 2 * SD_COLS; c++) any |= sd_cell[sc][r][c] >= 0; for (int r = 0; r < SD_ROWS; r++) for (int c = 0; c < SD_COLS; c++) any |= sd_px[sc][r][c] >= 0;
      if (!any) for (int r = 0; r < SD_ROWS; r++) for (int k = 0; k < SD_COLS; k++) { sd_cell[sc][r][k] = (int16_t)(r * 20 + 16 + k); sd_cell[sc][r][SD_COLS + k] = (int16_t)(r * 20 + 16 + k); } }          /* heroe y cuadro final: si no hay laterales guardados, el cielo del borde derecho de la misma fila */
    sd_sky_init(1); sd_sky_init(2);          /* el cielo del cuadro final y el de la tienda salen de su fichero; el del heroe, de la memoria cuando aparece */
    sd_have = 1;
}
static void sd_save(void)
{
    FILE *f = fopen(sd_path(), "w"); if (!f) { toast(tr("side.error")); return; }
    fprintf(f, "# side strips of the static screens (F3 editor): screen row column(-4..-1 left, 20..23 right, in 16 px blocks) block(row * 20 + column of the image)\n");
    for (int s = 0; s < SD_N; s++) for (int r = 0; r < SD_ROWS; r++) for (int c = 0; c < 2 * SD_COLS; c++) if (sd_cell[s][r][c] >= 0) fprintf(f, "%s %d %d %d\n", sd_key[s], r, c < 4 ? c - 4 : c + 16, sd_cell[s][r][c]);
    for (int s = 0; s < SD_N; s++) for (int y = 0; y < 200; y++) for (int p = 0; p < 128;) {          /* pixeles pegados, en tramos seguidos */
        int32_t v = sd_px[s][y][p]; if (v < 0) { p++; continue; }
        int n = 1; while (p + n < 128 && p + n != 64 && sd_px[s][y][p + n] == v + n && (v + n) % 320 != 0) n++;
        fprintf(f, "px %s %d %d %d %d %d\n", sd_key[s], y, p < 64 ? p - 64 : p - 64 + 320, n, v % 320, v / 320); p += n;
    }
    fclose(f);
}
static void sd_decode(const uint8_t *src, uint8_t (*out)[320])           /* 32000 bytes planares (4 planos entrelazados por palabras) -> indices */
{
    for (int y = 0; y < 200; y++) for (int g = 0; g < 20; g++) {
        const uint8_t *p = src + y * 160 + g * 8; unsigned w[4]; for (int k = 0; k < 4; k++) w[k] = (unsigned)((p[2 * k] << 8) | p[2 * k + 1]);
        for (int i = 0; i < 16; i++) { int b = 15 - i; out[y][g * 16 + i] = (uint8_t)(((w[0] >> b) & 1) | (((w[1] >> b) & 1) << 1) | (((w[2] >> b) & 1) << 2) | (((w[3] >> b) & 1) << 3)); }
    }
}
static const char *sd_mask_name(int k) { return k == 2 ? "shop_mask.txt" : k ? "final_mask.txt" : "hero_mask.txt"; }
static const char *sd_mask_path(int k) { static char p[900]; if (getenv("GODS_SIDEFILE")) { snprintf(p, sizeof p, "%s.%s", getenv("GODS_SIDEFILE"), sd_mask_name(k)); return p; } snprintf(p, sizeof p, "%s/%s", user_dir(), sd_mask_name(k)); return p; }
static void sd_sky_bands(int k)                                          /* franjas del cielo: filas donde un color ocupa >= 75 % de la mascara; su fila central y su color */
{
    sd_band_n[k] = 0; int ba[16], bb[16];                                  /* las filas de tramado (ningun color >= 75 %) no cortan una franja: se unen los trozos del mismo color */
    for (int y = 0; y < 200; y++) {
        int n[16] = { 0 }, t = 0; for (int x = 0; x < 320; x++) if (sd_sky[k][y][x]) { n[sd_bmp[sd_skys(k)][y][x]]++; t++; }
        int m = 0; for (int c = 0; c < 16; c++) if (n[c] > n[m]) m = c;
        if (t < 8 || n[m] * 4 < t * 3) continue;
        if (sd_band_n[k] && sd_band_i[k][sd_band_n[k] - 1] == m) { bb[sd_band_n[k] - 1] = y; continue; }
        if (sd_band_n[k] < 16) { ba[sd_band_n[k]] = bb[sd_band_n[k]] = y; sd_band_i[k][sd_band_n[k]] = m; sd_band_n[k]++; }
    }
    for (int i = 0; i < sd_band_n[k]; i++) sd_band_c[k][i] = (ba[i] + bb[i]) / 2;
    if (k == 2) { sd_shop_hor = 107; for (int r = 199; r > 0; r--) { int n = 0; for (int x = 0; x < 320; x++) n += sd_sky[k][r][x]; if (n >= 4) { sd_shop_hor = r; break; } } }          /* tienda: la ultima fila con cielo */
    if (k == 1) { sd_fin_hor = 160; for (int r = 199; r > 0; r--) { int n = 0; for (int x = 0; x < 320; x += 4) n += sd_sky[k][r][x]; if (n >= 8) { sd_fin_hor = r; break; } } }          /* horizonte del cuadro final: la ultima fila con cielo en buena parte del ancho */
}
static void sd_sky_auto(int k)
{
    /* en cada fila solo es cielo el color del cielo a esa altura (el del borde derecho en esa fila y las vecinas, tramado incluido): el heroe y el hacha usan esos colores en otras alturas */
    static uint16_t rset[200]; for (int y = 0; y < 200; y++) { rset[y] = 0; for (int q = y - 2; q <= y + 2; q++) if (q >= 0 && q < 200) rset[y] |= (uint16_t)(1u << sd_bmp[sd_skys(k)][q][319]); }
    /* tienda: el cielo es un solo indice (el de la esquina de arriba a la izquierda; el raster del juego le cambia el color en cada linea) en las filas en que el borde izquierdo es cielo */
    if (k == 2) { int sc = sd_bmp[SD_SHOP][0][0], on = 1; for (int y = 0; y < 200; y++) { on = on && sd_bmp[SD_SHOP][y][0] == sc; rset[y] = on ? (uint16_t)(1u << sc) : 0; } }
    memset(sd_sky[k], 0, sizeof sd_sky[k]);
    static int16_t st[200 * 320][2]; int n = 0;
#define SD_PUSH(X, Y) do { int X_ = (X), Y_ = (Y); if (X_ >= 0 && X_ < 320 && Y_ >= 0 && Y_ < 200 && !sd_sky[k][Y_][X_] && (rset[Y_] >> sd_bmp[sd_skys(k)][Y_][X_] & 1)) { sd_sky[k][Y_][X_] = 1; st[n][0] = (int16_t)X_; st[n][1] = (int16_t)Y_; n++; } } while (0)
    for (int y = 0; y < 200; y++) { SD_PUSH(319, y); SD_PUSH(0, y); }                               /* desde todo el borde */
    for (int x = 0; x < 320; x++) { SD_PUSH(x, 0); SD_PUSH(x, 199); }
    while (n > 0) { n--; int x = st[n][0], y = st[n][1]; SD_PUSH(x + 1, y); SD_PUSH(x - 1, y); SD_PUSH(x, y + 1); SD_PUSH(x, y - 1); }
    /* huecos de cielo encerrados por el heroe (entre el hacha y el casco): trozos grandes (>= 40 pixeles) del color del cielo de su fila; los brillos del heroe son trozos pequenos */
    static uint8_t vis[200][320]; memset(vis, 0, sizeof vis);
    for (int y0 = 0; y0 < 200; y0++) for (int x0 = 0; x0 < 320; x0++) {          /* tienda: tambien (todos los trozos; su indice solo es cielo en esas filas: el hueco bajo la viga del tejado, 21 pixeles, salia con el color que dejara el raster: verde en el mundo 2) */
        if (sd_sky[k][y0][x0] || vis[y0][x0] || !(rset[y0] >> sd_bmp[sd_skys(k)][y0][x0] & 1)) continue;
        int m = 0; st[m][0] = (int16_t)x0; st[m][1] = (int16_t)y0; m++; vis[y0][x0] = 1; int q = 0;
        while (q < m) { int x = st[q][0], y = st[q][1]; q++;
            static const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
            for (int d = 0; d < 4; d++) { int X = x + dx[d], Y = y + dy[d]; if (X >= 0 && X < 320 && Y >= 0 && Y < 200 && !vis[Y][X] && !sd_sky[k][Y][X] && (rset[Y] >> sd_bmp[sd_skys(k)][Y][X] & 1)) { vis[Y][X] = 1; st[m][0] = (int16_t)X; st[m][1] = (int16_t)Y; m++; } } }
        if (m >= (k == 2 ? 1 : 40)) for (int i = 0; i < m; i++) sd_sky[k][st[i][1]][st[i][0]] = 1;
    }
#undef SD_PUSH
    if (k == 1) {          /* cuadro final: bajo el horizonte (las filas donde ya no hay cielo en casi todo el ancho) las montanas y la ciudad comparten colores con el cielo: se corta ahi */
        int yh = 200;
        for (int y = 0; y + 2 < 200 && yh == 200; y++) { int low = 1; for (int j = 0; j < 3; j++) { int n = 0; for (int x = 0; x < 320; x++) n += sd_sky[k][y + j][x]; if (n >= 320 * 15 / 100) low = 0; } if (low) yh = y; }
        for (int y = yh; y < 200; y++) memset(sd_sky[k][y], 0, 320);
    }
}
static void sd_sky_init(int k)                                           /* al tener la imagen limpia: la mascara guardada o la automatica */
{
    char smr[900]; if (getenv("GODS_SIDEFILE")) snprintf(smr, sizeof smr, "%s", sd_mask_path(k)); else user_or_app_path(smr, sizeof smr, sd_mask_name(k));
    FILE *f = fopen(smr, "r"); int ok = 0;
    if (f) { char ln[400]; int y = 0; while (y < 200 && fgets(ln, sizeof ln, f)) { if (ln[0] == '#') continue; if ((int)strlen(ln) < 320) break; for (int x = 0; x < 320; x++) sd_sky[k][y][x] = ln[x] == '1'; y++; } ok = y == 200; fclose(f); }
    if (!ok) sd_sky_auto(k);
    sd_sky_bands(k); sd_sky_dirty &= ~(1 << k);    if (getenv("GODS_SIDELOG")) { fprintf(stderr, "laterales: cielo %d %s, franjas:", k, ok ? "guardado" : "automatico"); for (int i = 0; i < sd_band_n[k]; i++) fprintf(stderr, " fila %d color %d;", sd_band_c[k][i], sd_band_i[k][i]); fprintf(stderr, "%c", 10); }
}
static void sd_sky_save(int k)
{
    FILE *f = fopen(sd_mask_path(k), "w"); if (!f) { toast(tr("side.error")); return; }
    fprintf(f, "# mascara del cielo del heroe de la intro (editor F3, tecla M): 200 filas de 320 (1 = cielo)\n");
    for (int y = 0; y < 200; y++) { char ln[322]; for (int x = 0; x < 320; x++) ln[x] = sd_sky[k][y][x] ? '1' : '0'; ln[320] = '\n'; ln[321] = 0; fputs(ln, f); }
    fclose(f); sd_sky_dirty &= ~(1 << k);
}
/* el color del degradado en la fila y: interpolado entre las franjas vecinas con el color que tiene cada una ahora (col = colores de los indices en esa linea) */
static uint32_t sd_sky_color(int k, int y, const uint32_t *col)
{
    if (sd_band_n[k] <= 0) return 0xFF000000u;
    if (y <= sd_band_c[k][0]) return col[sd_band_i[k][0]] | 0xFF000000u;
    for (int i = 0; i + 1 < sd_band_n[k]; i++) if (y < sd_band_c[k][i + 1]) {
        uint32_t a = col[sd_band_i[k][i]], b = col[sd_band_i[k][i + 1]]; double t = (double)(y - sd_band_c[k][i]) / (sd_band_c[k][i + 1] - sd_band_c[k][i]); uint32_t o = 0xFF000000u;
        for (int sh = 0; sh < 24; sh += 8) { double va = (a >> sh) & 255, vb = (b >> sh) & 255; o |= (uint32_t)(int)(va + (vb - va) * t + 0.5) << sh; }
        return o;
    }
    return col[sd_band_i[k][sd_band_n[k] - 1]] | 0xFF000000u;
}
/* Cielo del cuadro final en degradado: no sale de sus colores (dos lilas casi iguales, el degradado apenas se notaba) sino un cielo azul de dia como el de verdad: azul profundo en
 * lo alto, azul vivo, celeste y un tono claro a la altura de las cumbres (paradas suavizadas), con un resplandor azul claro arriba a la derecha, hacia donde apunta la espada.
 * Las montanas del fondo comparten colores con el cielo (las caras iluminadas son el mismo indice): en su franja (las ~30 filas sobre el horizonte) el degradado se funde con
 * los colores de la imagen, como la bruma de la lejania, y las montanas no salen recortadas. x, y: posicion en la imagen (x -64..383 con los laterales); f: brillo de la paleta
 * ahora respecto al maximo visto (sigue los fundidos del juego); o: el color que tendria el pixel sin degradado */
static uint32_t sd_final_sky(int x, int y, double f, uint32_t o)
{
    static const struct { double t; double r, g, b; } st[] = {
        { 0.00, 0x10, 0x26, 0x5E }, { 0.20, 0x1C, 0x45, 0x96 }, { 0.42, 0x30, 0x6E, 0xC2 }, { 0.64, 0x58, 0x97, 0xDA },
        { 0.84, 0x96, 0xC2, 0xEB }, { 1.00, 0xC6, 0xDC, 0xF0 } };
    int hor = sd_fin_hor > 40 ? sd_fin_hor : 160, ys = hor - 28;          /* ys: las cumbres; hor: el horizonte */
    double t = (double)y / ys; if (t < 0) t = 0; if (t > 1) t = 1;
    int i = 0; while (i + 2 < (int)(sizeof st / sizeof *st) && t > st[i + 1].t) i++;
    double u = (t - st[i].t) / (st[i + 1].t - st[i].t); if (u < 0) u = 0; if (u > 1) u = 1; u = u * u * (3 - 2 * u);
    double r = st[i].r + (st[i + 1].r - st[i].r) * u, g = st[i].g + (st[i + 1].g - st[i].g) * u, b = st[i].b + (st[i + 1].b - st[i].b) * u;
    double dx = (x - 320) / 200.0, dy = (y + 30) / 120.0, s = 0.35 * exp(-(dx * dx + dy * dy));          /* resplandor, fuera de la imagen arriba a la derecha */
    r += (0x60 - r) * s; g += (0xA8 - g) * s; b += (0xFF - b) * s;
    if (f < 0) f = 0; if (f > 1) f = 1;
    r *= f; g *= f; b *= f;
    double w = (double)(y - (ys - 10)) / (hor - (ys - 10)); if (w < 0) w = 0; if (w > 1) w = 1; w = w * w * (3 - 2 * w);          /* bruma de las montanas */
    r += (((o >> 16) & 255) - r) * w; g += (((o >> 8) & 255) - g) * w; b += ((o & 255) - b) * w;
    return 0xFF000000u | (uint32_t)(int)(r + 0.5) << 16 | (uint32_t)(int)(g + 0.5) << 8 | (uint32_t)(int)(b + 0.5);
}
/* Cielo de la tienda en degradado: el raster del juego lo deja casi liso hasta la fila 78 y luego pasa a gris claro hasta el horizonte; en su lugar, un cielo de dia de arriba
 * abajo: azul profundo, azul vivo, celeste y un tono claro en el horizonte (paradas suavizadas), que llega a los laterales. f: brillo de la linea respecto al maximo visto (fundidos) */
static uint32_t sd_shop_sky(int y, double f)
{
    static const struct { double t; double r, g, b; } st[] = {
        { 0.00, 0x12, 0x2E, 0x7A }, { 0.30, 0x1E, 0x50, 0xB0 }, { 0.60, 0x3C, 0x82, 0xD8 }, { 0.82, 0x82, 0xB8, 0xEA }, { 1.00, 0xD0, 0xE0, 0xEE } };
    double t = sd_shop_hor > 20 ? (double)y / sd_shop_hor : 0; if (t < 0) t = 0; if (t > 1) t = 1;
    int i = 0; while (i + 2 < (int)(sizeof st / sizeof *st) && t > st[i + 1].t) i++;
    double u = (t - st[i].t) / (st[i + 1].t - st[i].t); if (u < 0) u = 0; if (u > 1) u = 1; u = u * u * (3 - 2 * u);
    if (f < 0) f = 0; if (f > 1) f = 1;
    double r = (st[i].r + (st[i + 1].r - st[i].r) * u) * f, g = (st[i].g + (st[i + 1].g - st[i].g) * u) * f, b = (st[i].b + (st[i + 1].b - st[i].b) * u) * f;
    return 0xFF000000u | (uint32_t)(int)(r + 0.5) << 16 | (uint32_t)(int)(g + 0.5) << 8 | (uint32_t)(int)(b + 0.5);
}
/* la pantalla del heroe de la intro: 4 franjas lisas de cielo (filas 0-14, 88-126, 142-160, 178-199) a la derecha, de colores distintos; la imagen limpia, de la copia en la memoria */
static int sd_hero_detect(void)
{
    static const int y0[4] = { 0, 88, 142, 178 }, y1[4] = { 14, 126, 160, 199 }; int v[4];
    for (int b = 0; b < 4; b++) { v[b] = -1;
        for (int y = y0[b]; y <= y1[b]; y += 3) { const uint8_t *li = machine_shown_indices(y); for (int x = 288; x < 320; x += 5) { int c = li[x] & 15; if (v[b] < 0) v[b] = c; else if (c != v[b]) { if (getenv("GODS_SIDELOG")) fprintf(stderr, "[f%llu] heroe: franja %d fila %d x %d: %d != %d%c", (unsigned long long)frame_count, b, y, x, c, v[b], 10); return 0; } } } }
    for (int a = 0; a < 4; a++) for (int b = a + 1; b < 4; b++) if (v[a] == v[b]) return 0;
    uint32_t base = machine_display_base() & 0xFFFFFE; if (base + 32000 > 0x100000) return 0;
    const uint8_t *key = ram + base + 150 * 160; size_t kn = 50 * 160;
    /* la imagen limpia se lee una vez: al pulsar disparo el juego carga lo siguiente encima de su copia mientras aun ensena la pantalla, y buscar otra vez daba con datos que no son la imagen */
    if (sd_hero_ok) return 1;
    uint32_t best = 0; int found = 0;
    for (uint32_t a = 0; a + 32000 <= 0x100000; a += 2) {
        if (a == base || ram[a + 150 * 160] != key[0] || memcmp(ram + a + 150 * 160, key, kn)) continue;
        { int same = 0; for (int i = 0; i < 150 * 160; i++) same += ram[a + i] == ram[base + i]; if (same * 10 < 150 * 160 * 7) continue; }          /* el resto de la imagen tambien tiene que ser casi igual (los textos son poca cosa) */
        if (!found || (best % 256 == 0 && a % 256 != 0)) { best = a; found = 1; }
    }
    if (!found) return 0;
    sd_hero_addr = best; sd_hero_ok = 1; sd_hero_lum = 0; sd_decode(ram + best, sd_bmp[SD_HERO]); sd_sky_init(0);
    { static int lg = -1; if (lg < 0) lg = getenv("GODS_SIDELOG") != NULL; if (lg) fprintf(stderr, "[f%llu] laterales: heroe en %06X (pantalla %06X)%c", (unsigned long long)frame_count, best, base, 10); }
    return 1;
}
/* que pantalla fija se ve (-1 ninguna) */
static int sd_detect(void)
{
    sd_load(); if (sd_have != 1) return -1;
    for (int s = 0; s < SD_N; s++) {
        if (s == SD_HERO) { if (sd_hero_detect()) return s; continue; }
        int m = 0, n = 0;
        for (int y = 0; y < 200; y += 2) { const uint8_t *li = machine_shown_indices(y); for (int x = 1; x < 320; x += 4) { n++; m += (li[x] & 15) == sd_bmp[s][y][x]; } }
        { static int lg = -1; if (lg < 0) lg = getenv("GODS_SIDELOG") != NULL; if (lg) fprintf(stderr, "[f%llu] laterales: %s %d %%%c", (unsigned long long)frame_count, sd_key[s], m * 100 / n, 10); }
        if (m * 100 >= n * 55) return s;
    }
    return -1;
}
/* de que pixel de la imagen limpia sale el punto (X, y) del lienzo (X -64..383, 0..319 el centro): lo pegado, si no el bloque; -1 nada */
static int32_t sd_src(int s, int X, int y)
{
    if (y < 0 || y >= 200 || X < -64 || X >= 384) return -1;
    if (X >= 0 && X < 320) return y * 320 + X;
    int p = X < 0 ? X + 64 : 64 + X - 320; if (sd_px[s][y][p] >= 0) return sd_px[s][y][p];
    int k = X < 0 ? (X + 64) / 16 : 4 + (X - 320) / 16, cx = X < 0 ? -64 + 16 * k : 320 + 16 * (k - 4), b = sd_cell[s][y / 16][k];
    if (b < 0) return -1;
    int sy = (b / 20) * 16 + (y & 15), sx = (b % 20) * 16 + (X - cx); return sy < 200 ? sy * 320 + sx : -1;
}
/* lienzo de la pantalla s (CW de ancho: 427, o SD_EW en el editor, con la imagen limpia) a escala S en buf; colores de cada linea con su paleta del ultimo fotograma */
static void sd_compose(int s, int edit, int CW, int S, uint32_t *buf)
{
    static uint8_t ix[SCR_W * SCR_H]; static uint32_t pc[SCR_W * SCR_H]; static int init;
    if (!init) { init = 1; for (int y = 0; y < SCR_H; y++) for (int c = 0; c < 16; c++) ix[y * SCR_W + c] = (uint8_t)c; }
    const uint32_t *rp = machine_rgb_plane; machine_rgb_plane = NULL; machine_resolve_indexed(ix, 1, pc); machine_rgb_plane = rp;
    int x0 = (CW - 320) / 2; static uint32_t line[SD_EW]; uint32_t seen[16]; int have[16] = { 0 }; const int kk = sd_skyk(s), story = s == SD_HERO || s == SD_FINAL;
    /* que indice ensena la pantalla en lugar de cada indice del fichero (lo mas frecuente donde coinciden posiciones): el juego no siempre ensena la imagen tal cual (al entrar en el
     * titulo los colores 2, 8-12 y 14 del fichero salen como 0: son los del logotipo) y los laterales tienen que salir igual que el centro; de toda la pantalla (por linea, el logotipo y los textos la confunden) */
    static uint16_t hf[16][16]; static uint8_t sd_mf[SD_N][16], mf_init; uint8_t mf[16];          /* sd_mf: la ultima aprendida de cada pantalla (la usa el editor) */
    if (!mf_init) { mf_init = 1; for (int k = 0; k < SD_N; k++) for (int f = 0; f < 16; f++) sd_mf[k][f] = (uint8_t)f; }
    memcpy(mf, sd_mf[s], 16);
    if (!edit) {
        memset(hf, 0, sizeof hf);
        for (int y = 0; y < 200; y++) { const uint8_t *si = machine_shown_indices(y); for (int x = 0; x < 320; x++) hf[sd_bmp[s][y][x]][si[x] & 15]++; }
        for (int f = 0; f < 16; f++) { int b = f, n = -1; for (int v = 0; v < 16; v++) if (hf[f][v] > n) { n = hf[f][v]; b = v; } mf[f] = (uint8_t)b; }
        memcpy(sd_mf[s], mf, 16);
        { static int lg = -1; if (lg < 0) lg = getenv("GODS_SIDELOG") != NULL; if (lg) { fprintf(stderr, "[f%llu] laterales: indices", (unsigned long long)frame_count); for (int f = 0; f < 16; f++) fprintf(stderr, " %d>%d", f, mf[f]); fprintf(stderr, "%c", 10); } }
    }
    /* Sombras de logotipo y textos: lo que se ensena distinto de la imagen limpia (las letras y el logotipo). Si es mucho (pantalla a medio dibujar) no se sombrea */
    static uint8_t tm[200][320], mute[200][320]; memset(mute, 0, sizeof mute); int tsh = !edit && widegl_tsha_on && widegl_shadow_alpha > 0.0f && s != SD_SHOP;          /* la tienda, de momento, sin sombra de textos: el marco del articulo seleccionado y los articulos de los estantes la echaban sobre el fondo */
    if (tsh) { static uint8_t cm[200][320]; int n = 0; for (int y = 0; y < 200; y++) { const uint8_t *si = machine_shown_indices(y); for (int x = 0; x < 320; x++) { cm[y][x] = mf[sd_bmp[s][y][x]]; tm[y][x] = (si[x] & 15) != cm[y][x]; n += tm[y][x]; } }
        if (n > 320 * 200 * 2 / 5) tsh = 0; else if (!story) scene_glyph_mask(tm, mute, machine_shown_indices, cm);          /* mas las letras del menu sobre fondo de su color */
        if (s == SD_FINAL) memset(tm[192], 0, 8 * 320);          /* el rotulo del cuadro final (con su barra) no echa sombra: la barra entera es distinta de la imagen limpia y oscurecia los lados */
        if (s == SD_SHOP) for (int y = SHOP_LIFE_Y0; y <= SHOP_LIFE_Y1; y++) memset(&tm[y][SHOP_LIFE_X0], 0, SHOP_LIFE_X1 - SHOP_LIFE_X0 + 1); }          /* el marcador de vida de la tienda no echa sombra (algunos de sus puntos coinciden con la imagen limpia y salian negros) */
    /* Rotulo del cuadro final: el juego solo lo pinta en sus 320 px y los mensajes largos se cortaban en los bordes. Se sigue a los lados con el texto del mensaje ($DD8) y la fuente
     * del juego ($1F3E4, filas 0-6 en las lineas 193-199): el pixel x del centro es el pixel x + tk_o del mensaje; tk_o se busca para que coincida con lo que se ensena (la RAM va por
     * delante de la imagen) y si no coincide del todo se deja la barra sola */
    static int tk_o; int tk_ok = 0, tk_len = 0; const uint8_t *tk_s = NULL;
    if (!edit && s == SD_FINAL) {
        uint32_t ptr = (((uint32_t)ram[0xDD9] << 16) | ((uint32_t)ram[0xDDA] << 8) | ram[0xDDB]);
        while (tk_len < 255 && ptr + (uint32_t)tk_len < RAMSIZE && ram[ptr + tk_len]) tk_len++;
        int any = 0; for (int y = 193; y < 200 && !any; y++) { const uint8_t *si = machine_shown_indices(y); for (int x = 0; x < 320; x++) if (si[x] & 2) { any = 1; break; } }
        if (tk_len && any) {
            tk_s = ram + ptr;
            int best = -1, bo = 0;
            for (int pass = 0; pass < 2 && best != 0; pass++) {
                int lo = pass ? -320 : tk_o - 2, hi = pass ? tk_len * 8 : tk_o + 4;
                for (int o = lo; o <= hi; o++) {
                    int bad = 0, lim = best < 0 ? 40 : best;
                    for (int y = 1; y < 8 && bad <= lim; y++) { const uint8_t *si = machine_shown_indices(192 + y);
                        for (int x = 0; x < 320; x++) { int p = x + o, on = p >= 0 && p < tk_len * 8 ? (ram[0x1F3E4 + (uint32_t)tk_s[p >> 3] * 8 + (uint32_t)(y - 1)] >> (7 - (p & 7))) & 1 : 0; bad += on != ((si[x] >> 1) & 1); } }
                    if (bad <= lim && (best < 0 || bad < best)) { best = bad; bo = o; if (!bad) break; }
                }
            }
            if (best >= 0 && best <= 40) { tk_o = bo; tk_ok = 1; }
            { static int lg = -1; if (lg < 0) lg = getenv("GODS_ENDTKLOG") != NULL; if (lg) fprintf(stderr, "[f%llu] rotulo final: '%.*s' desplazamiento %d (distintos %d)%c", (unsigned long long)frame_count, tk_len < 50 ? tk_len : 50, (const char *)tk_s, bo, best, 10); }
        }
    }
    int tdx = story ? widegl_hsha_x : widegl_tsha_x, tdy = story ? widegl_hsha_y : widegl_tsha_y;
    unsigned keep = (unsigned)((1.0f - (widegl_shadow_alpha > 1.0f ? 1.0f : widegl_shadow_alpha)) * 256.0f + 0.5f);
    /* En un fundido cruzado ("Loading game" -> menu) la imagen es una mezcla de la anterior y la nueva: la sombra se mezcla igual (sw_last = la de la ultima imagen sin cruzar); si no, aparecia o desaparecia de golpe */
    static uint8_t sw_last[200][SD_EW]; static uint64_t sw_frame; extern double machine_xfade(void); double xt = edit ? -1.0 : machine_xfade();
    { static int old = -1; if (old < 0) old = getenv("GODS_SHXFOLD") != NULL; if (old) xt = -1.0; }
    if (!edit && frame_count > sw_frame + 8) memset(sw_last, 0, sizeof sw_last);          /* la imagen anterior no era una pantalla fija */
    if (!edit) sw_frame = frame_count;
    for (int y = 0; y < 200; y++) {
        const uint32_t *col = edit ? sd_pal[s] : &pc[y * SCR_W]; uint8_t ml[16];
        memcpy(ml, mf, 16);
        if (!edit) {                                                     /* el color de cada indice es el que tiene en la imagen del centro en esta linea (o en una anterior): asi los laterales van con lo que se ensena (imagen retenida, fundidos) */
            const uint8_t *si = machine_shown_indices(y); const uint32_t *fb = &framebuf[y * SCR_W];
            for (int x = 0; x < 320; x++) { seen[si[x] & 15] = fb[x]; have[si[x] & 15] = 1; }
            static uint32_t mix[16]; for (int c = 0; c < 16; c++) mix[c] = have[c] ? seen[c] : col[c];
            col = mix;
            memcpy(ml, mf, 16);
        }
        int grad = kk >= 0 && sd_grad(s) && (kk == 1 || sd_band_n[kk] > 0), tint = edit && kk >= 0 && sd_mask_mode; uint32_t gc = grad && kk == 0 ? sd_sky_color(kk, y, col) : 0;
        double fb = 1.0;          /* cuadro final: brillo del color del cielo en esta linea respecto al maximo visto mientras se ensena (fundidos) */
        if (grad && kk >= 1 && !edit && sd_band_n[kk] > 0) { static unsigned ref[200]; static uint64_t lastf; static int lastk; if (frame_count > lastf + 8 || kk != lastk) memset(ref, 0, sizeof ref); lastf = frame_count; lastk = kk;
            uint32_t sc = col[sd_band_i[kk][0]]; unsigned l = ((sc >> 16) & 255) + ((sc >> 8) & 255) + (sc & 255); if (l > ref[y]) ref[y] = l; fb = ref[y] ? (double)l / ref[y] : 0.0;
            /* con el modelo de fundidos, su brillo: el maximo visto solo valia al fundir a negro; al aparecer desde negro cada valor era el maximo y el cielo salia entero desde el primer
             * paso con el resto aun oscuro (tienda al elegir nivel). GODS_SKYFADEOLD=1: como antes */
            { static int old = -1; if (old < 0) old = getenv("GODS_SKYFADEOLD") != NULL; uint32_t rf[16];
              if (!old && kk == 2 && machine_pal_conv(sd_praw[s], rf)) { unsigned bm = 0; double num = 0, den = 0; for (int i = 0; i < sd_band_n[kk]; i++) bm |= 1u << sd_band_i[kk][i];          /* lo que se ensena en esta linea respecto a la paleta limpia de la imagen (sin los colores del cielo, que lleva el raster) */
                  for (int f = 0; f < 16; f++) { uint32_t a = col[ml[f]]; if (bm >> ml[f] & 1) continue; num += ((a >> 16) & 255) + ((a >> 8) & 255) + (a & 255); den += ((rf[f] >> 16) & 255) + ((rf[f] >> 8) & 255) + (rf[f] & 255); }
                  if (den > 0) fb = num / den > 1 ? 1.0 : num / den; } } }
        const uint8_t *shown = edit ? NULL : machine_shown_indices(y);
        int tkbg = -1;          /* rotulo del cuadro final (lineas 192-199): a los lados, la barra (el valor mas frecuente de la linea) y no la imagen limpia; asi va de lado a lado como en el juego */
        if (!edit && s == SD_FINAL && y >= 192) { int cnt[16] = { 0 }; tkbg = 0; for (int x = 0; x < 320; x++) cnt[shown[x] & 13]++; for (int v = 1; v < 16; v++) if (cnt[v] > cnt[tkbg]) tkbg = v; }          /* sin el plano del texto (en una linea con mucho texto ganaba su color) */
        for (int x = 0; x < CW; x++) {
            int ix_ = x - x0, sk = 0; uint32_t c = 0xFF000000u;
            if (ix_ >= 0 && ix_ < 320) { c = edit ? col[ml[sd_bmp[s][y][ix_]]] : framebuf[y * SCR_W + ix_]; sk = kk >= 0 && sd_sky[kk][y][ix_] && (edit || (shown[ix_] & 15) == ml[sd_bmp[s][y][ix_]]); }          /* el cielo del centro: solo donde se ensena la imagen (no los textos) */
            else if (tkbg >= 0) { int p = ix_ + tk_o, on = tk_ok && y > 192 && p >= 0 && p < tk_len * 8 ? (ram[0x1F3E4 + (uint32_t)tk_s[p >> 3] * 8 + (uint32_t)(y - 193)] >> (7 - (p & 7))) & 1 : 0; c = col[on ? tkbg | 2 : tkbg]; }
            else if (ix_ >= -64 && ix_ < 384) {
                int32_t v = sd_src(s, ix_, y);
                if (edit && sd_float) { int fx = ix_ + 64 - sd_fx, fy = y - sd_fy; if (fx >= 0 && fx < sd_clip_w && fy >= 0 && fy < sd_clip_h && sd_clip[fy * sd_clip_w + fx] >= 0) v = sd_clip[fy * sd_clip_w + fx]; }          /* lo que flota: como quedaria pegado */
                if (v >= 0) { int sy = v / 320, sx = v % 320; c = col[ml[sd_bmp[s][sy][sx]]]; sk = kk >= 0 && sd_sky[kk][sy][sx]; }
            }
            if (sk && grad) c = kk == 1 ? sd_final_sky(ix_, y, fb, c) : kk == 2 ? sd_shop_sky(y, fb) : gc;
            if (!edit) { int tx = ix_ - tdx, ty = y - tdy; unsigned w = 0;          /* w: cuanta sombra (0..255) */
                if (tsh && tx >= 0 && tx < 320 && ty >= 0 && ty < 200 && tm[ty][tx] && !mute[ty][tx] && !(ix_ >= 0 && ix_ < 320 && tm[y][ix_])) w = 255;
                if (xt >= 0) w = (unsigned)(sw_last[y][x] + ((int)w - (int)sw_last[y][x]) * xt + 0.5); else sw_last[y][x] = (uint8_t)w;
                if (w) { unsigned k = 256u - ((256u - keep) * w + 127u) / 255u;
                    c = 0xFF000000u | ((((c & 0xFF00FFu) * k) >> 8) & 0xFF00FFu) | ((((c & 0x00FF00u) * k) >> 8) & 0x00FF00u); } }
            if (sk && tint) c = 0xFF000000u | (((c >> 1) & 0x7F7F7Fu) + 0x7F007Fu);           /* mascara en el editor: tenido de magenta */
            line[x] = c;
        }
        for (int j = 0; j < S; j++) { uint32_t *o = buf + ((size_t)y * S + j) * CW * S; for (int x = 0; x < CW; x++) for (int i = 0; i < S; i++) o[x * S + i] = line[x]; }
    }
    if (!edit && s == SD_HERO) {                                       /* paleta del editor para el heroe: la mas luminosa vista (la intro entra y sale con fundidos) */
        unsigned lum = 0; for (int c = 0; c < 16; c++) { uint32_t v = have[c] ? seen[c] : pc[100 * SCR_W + c]; lum += ((v >> 16) & 255) + ((v >> 8) & 255) + (v & 255); }
        (void)lum; { sd_hero_lum = lum; for (int c = 0; c < 16; c++) sd_pal[SD_HERO][c] = (have[c] ? seen[c] : pc[100 * SCR_W + c]) | 0xFF000000u; }
    }
}
static void sd_enter(void)
{
    if (!host_wide_req) { toast(tr("side.nowide")); return; }
    int s = sd_detect();
    if (s < 0) { toast(tr("side.unavailable")); return; }
    sd_mode = 1; sd_scr = s; sd_rev++; sd_lb = 0; sd_mx = sd_my = -1; kbd_state = 0; machine_set_joy(0); machine_mouse(0);
    for (int i = 0; i < 2; i++) pad_fire_blocked[i] = 1;
    video_show_cursor(1);
}
static void sd_leave(void)
{
    sd_mode = 0; video_show_cursor(0); sd_drawn_rev = 0; overlay_on = 1; menu_drawn_sig[0] = 0;
    for (int k = 0; k < 3; k++) if (sd_sky_dirty & (1 << k)) sd_sky_save(k);
    sd_mask_mode = 0; sd_paint = -1; sd_rgn = sd_float = sd_sel = sd_drag = 0;
    for (int i = 0; i < 2; i++) pad_fire_blocked[i] = 1;
    toast(tr("side.saved"));
}
/* regiones */
static void sd_rgn_copy(void)
{
    if (!sd_sel) return;
    int x0 = sd_sx0 < sd_sx1 ? sd_sx0 : sd_sx1, x1 = sd_sx0 ^ sd_sx1 ^ x0, y0 = sd_sy0 < sd_sy1 ? sd_sy0 : sd_sy1, y1 = sd_sy0 ^ sd_sy1 ^ y0;
    sd_clip_w = x1 - x0 + 1; sd_clip_h = y1 - y0 + 1;
    for (int y = 0; y < sd_clip_h; y++) for (int x = 0; x < sd_clip_w; x++) sd_clip[y * sd_clip_w + x] = sd_src(sd_scr, x0 + x - 64, y0 + y);
    sd_float = 1; sd_fx = x0; sd_fy = y0; sd_gx = sd_rpx >= 0 ? sd_rpx - x0 : 0; sd_gy = sd_rpy >= 0 ? sd_rpy - y0 : 0; sd_rev++;
}
static void sd_undo_push(void)
{
    if (sd_undo_n == SD_UNDO) { memmove(sd_undo_px[0], sd_undo_px[1], sizeof sd_undo_px[0] * (SD_UNDO - 1)); memmove(sd_undo_scr, sd_undo_scr + 1, sizeof sd_undo_scr[0] * (SD_UNDO - 1)); sd_undo_n--; }
    memcpy(sd_undo_px[sd_undo_n], sd_px[sd_scr], sizeof sd_px[0]); sd_undo_scr[sd_undo_n++] = sd_scr;
}
static void sd_undo_pop(void)
{
    if (sd_undo_n <= 0 || sd_undo_scr[sd_undo_n - 1] != sd_scr) return;
    memcpy(sd_px[sd_scr], sd_undo_px[--sd_undo_n], sizeof sd_px[0]); sd_rev++; sd_save();
}
static void sd_rgn_paste(void)                                          /* solo cae en los laterales */
{
    if (!sd_float) return;
    sd_undo_push();
    for (int y = 0; y < sd_clip_h; y++) for (int x = 0; x < sd_clip_w; x++) {
        int32_t v = sd_clip[y * sd_clip_w + x]; int X = sd_fx + x - 64, Y = sd_fy + y;
        if (v < 0 || Y < 0 || Y >= 200) continue;
        int p = X >= -64 && X < 0 ? X + 64 : X >= 320 && X < 384 ? 64 + X - 320 : -1; if (p >= 0) sd_px[sd_scr][Y][p] = v;
    }
    sd_rev++; sd_save();
}
static void sd_rgn_clear(void)                                          /* quita lo pegado en la region elegida (vuelven los bloques) */
{
    if (!sd_sel) return;
    sd_undo_push();
    int x0 = sd_sx0 < sd_sx1 ? sd_sx0 : sd_sx1, x1 = sd_sx0 ^ sd_sx1 ^ x0, y0 = sd_sy0 < sd_sy1 ? sd_sy0 : sd_sy1, y1 = sd_sy0 ^ sd_sy1 ^ y0;
    for (int Y = y0; Y <= y1; Y++) for (int cx = x0; cx <= x1; cx++) { int X = cx - 64, p = X >= -64 && X < 0 ? X + 64 : X >= 320 && X < 384 ? 64 + X - 320 : -1; if (p >= 0) sd_px[sd_scr][Y][p] = -1; }
    sd_rev++; sd_save();
}
static void sd_rgn_toggle(void) { sd_rgn = !sd_rgn; sd_mask_mode = 0; sd_paint = -1; sd_float = sd_drag = 0; sd_rev++; }
static void key_in_rgn(const VEvent *ev)
{
    int vk = ev->vk, jb = kbd_joy_bit(vk), ctrl = video_key_down(VK_CONTROL);
    if (ev->rep && !(jb & MARK_DIRS)) return;
    if (vk == 'Z' && ctrl) { sd_undo_pop(); return; }
    if (vk == 'C') { sd_rgn_copy(); return; }
    if (vk == 'V' && sd_clip_w > 0) { sd_float = 1; if (sd_rpx >= 0) { sd_fx = sd_rpx - sd_gx; sd_fy = sd_rpy - sd_gy; } sd_rev++; return; }
    if (vk == VK_DELETE || vk == VK_BACK) { sd_rgn_clear(); return; }
    if (vk == VK_SPACE || vk == VK_RETURN) { sd_rgn_paste(); return; }
    if (sd_float && (jb & MARK_DIRS)) {                                 /* mover lo flotante un pixel (y lo que se cogio, para que el raton no lo devuelva) */
        int dx = (jb & J_RIGHT) ? 1 : (jb & J_LEFT) ? -1 : 0, dy = (jb & J_DOWN) ? 1 : (jb & J_UP) ? -1 : 0;
        sd_fx += dx; sd_fy += dy; sd_gx -= dx; sd_gy -= dy; sd_rev++;
    }
}
static void sd_move(int dc, int dr) { int c = sd_cc + dc, r = sd_cr + dr; if (c < 0) c = 0; if (c > SD_EW / 16 - 1) c = SD_EW / 16 - 1; if (r < 0) r = 0; if (r > SD_ROWS - 1) r = SD_ROWS - 1; if (c != sd_cc || r != sd_cr) { sd_cc = c; sd_cr = r; sd_rev++; } }
static void sd_action(int clear)                                       /* en el centro: coger el bloque; en un lateral: ponerlo (o quitarlo si ya estaba, o con clear) */
{
    if (sd_cc >= 4 && sd_cc < 24) { if (!clear) { sd_brush = sd_cr * 20 + (sd_cc - 4); sd_rev++; } return; }
    int k = sd_cc < 4 ? sd_cc : 4 + (sd_cc - 24); int16_t *p = &sd_cell[sd_scr][sd_cr][k];
    if (clear || (sd_brush >= 0 && *p == sd_brush)) *p = -1; else if (sd_brush >= 0) *p = (int16_t)sd_brush; else return;
    sd_rev++; sd_save();
}
static void key_in_side(const VEvent *ev)
{
    int vk = ev->vk, jb = kbd_joy_bit(vk);
    if (!ev->down) return;
    if (vk == VK_F11) { fullscreen = !fullscreen; video_set_fullscreen(fullscreen); return; }
    if (vk == VK_ESCAPE && sd_rgn && sd_float) { sd_float = 0; sd_rev++; return; }
    if (vk == VK_ESCAPE || (!ev->rep && vk == VK_F3)) { sd_leave(); return; }
    if (!ev->rep && vk == VK_F2) { sd_rgn_toggle(); return; }
    if (sd_rgn) { key_in_rgn(ev); return; }
    if (sd_skyk(sd_scr) >= 0 && !ev->rep) {
        int k = sd_skyk(sd_scr);
        if (vk == 'M') { sd_mask_mode = !sd_mask_mode; sd_rev++; return; }
        if (vk == 'G') { if (sd_scr == SD_HERO) opt_hero_grad = !opt_hero_grad; else if (sd_scr == SD_SHOP) opt_shop_grad = !opt_shop_grad; else opt_final_grad = !opt_final_grad; save_options(); sd_rev++; return; }
        if (vk == 'A' && sd_mask_mode) { sd_sky_auto(k); sd_sky_bands(k); sd_sky_dirty |= 1 << k; sd_rev++; return; }
    }
    if (sd_mask_mode) return;
    if (jb & J_LEFT) sd_move(-1, 0); else if (jb & J_RIGHT) sd_move(1, 0); else if (jb & J_UP) sd_move(0, -1); else if (jb & J_DOWN) sd_move(0, 1);
    if (!ev->rep && (vk == VK_SPACE || vk == VK_RETURN || (jb & J_FIRE))) sd_action(0);
    if (!ev->rep && (vk == VK_DELETE || vk == VK_BACK)) sd_action(1);
}
static int sd_win_to_cell(int mx, int my, int *c, int *r)
{
    int rx, ry, rw, rh; video_rect(&rx, &ry, &rw, &rh);
    if (mx < rx || my < ry || mx >= rx + rw || my >= ry + rh || rw < 1 || rh < 1) return 0;
    *c = (int)((mx - rx) * (double)SD_EW / rw) / 16; *r = (int)((my - ry) * 200.0 / rh) / 16;
    return *c >= 0 && *c < SD_EW / 16 && *r >= 0 && *r < SD_ROWS;
}
static void sd_update(const PadRead *pr, int npads, double now)
{
    int mx = -1, my = -1, lb = 0;
    if (sd_rgn) {                                                       /* regiones: arrastrar elige; con algo flotando, sigue al raton, clic pega, clic derecho lo suelta */
        int ok = video_mouse(&mx, &my, &lb), rb = ok && video_mouse_right(), rx, ry, rw, rh; video_rect(&rx, &ry, &rw, &rh);
        int px = -1, py = -1;
        if (ok && rw > 0 && rh > 0 && mx >= rx && my >= ry && mx < rx + rw && my < ry + rh) { px = (int)((mx - rx) * (double)SD_EW / rw); py = (int)((my - ry) * 200.0 / rh); if (px > SD_EW - 1) px = SD_EW - 1; if (py > 199) py = 199; }
        int moved = px >= 0 && (px != sd_rpx || py != sd_rpy);
        if (px >= 0) { sd_rpx = px; sd_rpy = py; }
        if (moved) sd_rev++;                                            /* las coordenadas del cursor en el texto de arriba */
        if (sd_float) {
            if (moved) { sd_fx = px - sd_gx; sd_fy = py - sd_gy; sd_rev++; }
            if (lb && !sd_rlb && px >= 0) sd_rgn_paste();
            if (rb && !sd_rrb) { sd_float = 0; sd_rev++; }
        } else {
            if (lb && !sd_rlb && px >= 0) { sd_drag = 1; sd_sel = 1; sd_sx0 = sd_sx1 = px; sd_sy0 = sd_sy1 = py; sd_rev++; }
            else if (lb && sd_drag && moved) { sd_sx1 = px; sd_sy1 = py; sd_rev++; }
            if (!lb) sd_drag = 0;
            if (rb && !sd_rrb && sd_sel) { sd_sel = 0; sd_rev++; }
        }
        sd_rlb = lb; sd_rrb = rb; sd_lb = lb; return;
    }
    if (npads > 0) {
        static int held; static double next_t; int d = pr[0].st & MARK_DIRS;
        int dc = (d & J_RIGHT) ? 1 : (d & J_LEFT) ? -1 : 0, dr = (d & J_DOWN) ? 1 : (d & J_UP) ? -1 : 0;
        if (d != held) { held = d; next_t = now + 0.35; if (d) sd_move(dc, dr); } else if (d && now >= next_t) { next_t = now + 0.08; sd_move(dc, dr); }
        static int was_fire; int fire = !!(pr[0].st & J_FIRE); if (fire && !was_fire) sd_action(0); was_fire = fire;
    }
    if (sd_mask_mode) {                                                 /* mascara: clic y arrastrar pinta o borra el cielo (segun el primer pixel) */
        if (video_mouse(&mx, &my, &lb) && lb) {
            int rx, ry, rw, rh; video_rect(&rx, &ry, &rw, &rh);
            int px = rw > 0 ? (int)((mx - rx) * (double)SD_EW / rw) - 64 : -1, py = rh > 0 ? (int)((my - ry) * 200.0 / rh) : -1;
            if (px >= 0 && px < 320 && py >= 0 && py < 200) {
                int k = sd_skyk(sd_scr); if (k < 0) k = 0;
                if (sd_paint < 0) sd_paint = !sd_sky[k][py][px];
                if (sd_sky[k][py][px] != sd_paint) { sd_sky[k][py][px] = (uint8_t)sd_paint; sd_sky_dirty |= 1 << k; }
            }
        } else if (sd_paint >= 0) { sd_paint = -1; sd_sky_bands(sd_skyk(sd_scr) < 0 ? 0 : sd_skyk(sd_scr)); }
        sd_lb = lb; return;
    }
    if (video_mouse(&mx, &my, &lb)) {
        int c, r;
        if ((mx != sd_mx || my != sd_my) && sd_win_to_cell(mx, my, &c, &r)) { sd_mx = mx; sd_my = my; if (c != sd_cc || r != sd_cr) { sd_cc = c; sd_cr = r; sd_rev++; } }
        if (lb && !sd_lb && sd_win_to_cell(mx, my, &c, &r)) { sd_cc = c; sd_cr = r; sd_action(0); }
    }
    sd_lb = lb;
}
static void sd_draw_overlay(void)
{
    int rx, ry, rw, rh; video_rect(&rx, &ry, &rw, &rh);
    if (sd_rev == sd_drawn_rev && rw == sd_drawn_rw && rh == sd_drawn_rh) return;
    sd_drawn_rev = sd_rev; sd_drawn_rw = rw; sd_drawn_rh = rh;
    uint8_t *out = (uint8_t *)calloc((size_t)rw * rh, 4);
    static const uint8_t cy_f[4] = { 0, 220, 255, 40 }, cy_e[4] = { 0, 220, 255, 255 }, yel_f[4] = { 255, 255, 0, 45 }, yel_e[4] = { 255, 255, 0, 255 }, ln_e[4] = { 255, 255, 255, 120 }, none[4] = { 0, 0, 0, 0 };
    int bw = rh / 400 + 2;
#define SD_RECT(c, r, X0, Y0, X1, Y1) do { X0 = (int)floor((c) * 16.0 * rw / SD_EW); X1 = (int)ceil(((c) + 1) * 16.0 * rw / SD_EW); Y0 = (int)floor((r) * 16.0 * rh / 200); Y1 = (int)ceil(((r) + 1) * 16.0 * rh / 200); } while (0)
    int x0, y0, x1, y1;
    x0 = (int)floor(64.0 * rw / SD_EW); mark_box(out, rw, rh, x0 - 1, 0, x0 + 1, rh, 1, ln_e, ln_e);                       /* bordes de la imagen original */
    x0 = (int)floor(384.0 * rw / SD_EW); mark_box(out, rw, rh, x0 - 1, 0, x0 + 1, rh, 1, ln_e, ln_e);
    { int a = (int)floor((64 - 53.5) * rw / SD_EW), b = (int)floor((384 + 53.5) * rw / SD_EW); mark_box(out, rw, rh, a, 0, a + 1, rh, 1, ln_e, ln_e); mark_box(out, rw, rh, b, 0, b + 1, rh, 1, ln_e, ln_e); }   /* lo que se ve en 16:9 */
#define SD_PRECT(a, b, c, d, X0, Y0, X1, Y1) do { X0 = (int)floor((a) * (double)rw / SD_EW); X1 = (int)ceil(((c) + 1) * (double)rw / SD_EW); Y0 = (int)floor((b) * (double)rh / 200); Y1 = (int)ceil(((d) + 1) * (double)rh / 200); } while (0)
    char t[240];
    if (sd_rgn) {
        int w = 0, h = 0;
        if (sd_sel) { int a = sd_sx0 < sd_sx1 ? sd_sx0 : sd_sx1, c = sd_sx0 ^ sd_sx1 ^ a, b = sd_sy0 < sd_sy1 ? sd_sy0 : sd_sy1, d = sd_sy0 ^ sd_sy1 ^ b; w = c - a + 1; h = d - b + 1; SD_PRECT(a, b, c, d, x0, y0, x1, y1); mark_box(out, rw, rh, x0, y0, x1, y1, bw, cy_f, cy_e); }
        if (sd_float) { SD_PRECT(sd_fx, sd_fy, sd_fx + sd_clip_w - 1, sd_fy + sd_clip_h - 1, x0, y0, x1, y1); mark_box(out, rw, rh, x0, y0, x1, y1, bw, none, yel_e); }
        snprintf(t, sizeof t, "%s: %s   %s   %d x %d", tr("side.title"), tr(sd_title_id(sd_scr)), tr("side.region"), sd_float ? sd_clip_w : w, sd_float ? sd_clip_h : h);
        if (sd_rpx >= 0) { size_t l = strlen(t); snprintf(t + l, sizeof t - l, "   [%d, %d]", sd_rpx - 64, sd_rpy); }
    } else {
    if (sd_brush >= 0) { SD_RECT(sd_brush % 20 + 4, sd_brush / 20, x0, y0, x1, y1); mark_box(out, rw, rh, x0, y0, x1, y1, bw, cy_f, cy_e); }
    SD_RECT(sd_cc, sd_cr, x0, y0, x1, y1); mark_box(out, rw, rh, x0, y0, x1, y1, bw + 1, yel_f, yel_e);
    snprintf(t, sizeof t, "%s: %s   [%d, %d]   %s %d", tr("side.title"), tr(sd_title_id(sd_scr)), sd_cc - 4, sd_cr, tr("side.block"), sd_brush);
    }
#undef SD_PRECT
    if (sd_skyk(sd_scr) >= 0 && !sd_rgn) { size_t l = strlen(t); snprintf(t + l, sizeof t - l, "   %s%s: %s", sd_mask_mode ? tr("side.mask") : "", tr("side.gradient"), sd_grad(sd_scr) ? "ON" : "OFF"); }
    uint8_t *top = toast_render(t, rw, rh); toast_bottom = 1; uint8_t *bot = toast_render(tr(sd_rgn ? "side.help_region" : sd_skyk(sd_scr) < 0 ? "side.help" : sd_mask_mode ? "side.help_mask" : "side.help_hero"), rw, rh); toast_bottom = 0;
    for (size_t i = 0; i < (size_t)rw * rh; i++) { const uint8_t *s = top[i * 4 + 3] ? top + i * 4 : bot[i * 4 + 3] ? bot + i * 4 : NULL; if (s) memcpy(out + i * 4, s, 4); }
    video_overlay(out, rw, rh); overlay_on = 1; free(top); free(bot); free(out);
#undef SD_RECT
}

static void key_in_game(const VEvent *ev)
{
    int vk = ev->vk, down = ev->down;
    if (key_held[vk & 511]) { if (!down) key_held[vk & 511] = 0; return; }
    if (down && vk == VK_ESCAPE) { open_menu(); kbd_state = 0; return; }
    if (down && vk == VK_F11) { fullscreen = !fullscreen; video_set_fullscreen(fullscreen); }
    if (down && !ev->rep && vk == VK_F6) skin_cycle();
    if (down && !ev->rep && kbd_action(vk) == KA_MARK) { if (dev_mode) mark_toggle_mode(); return; }          /* marcar y copiar tiles (F4), editor de laterales (F3, F2) y grabar / reproducir entradas (L3, R3): solo en modo desarrollo */
    if (down && !ev->rep && vk == VK_F3) { if (dev_mode) sd_enter(); return; }
    if (down && !ev->rep && vk == VK_F2) { if (dev_mode) { sd_enter(); if (sd_mode) sd_rgn_toggle(); } return; }          /* el editor de laterales directamente en regiones */
    if (down && !ev->rep) { int ka = kbd_action(vk); if (ka == KA_WIDE || ka == KA_ZOOMIN || ka == KA_ZOOMOUT) { wide_action(ka == KA_WIDE ? 0 : ka == KA_ZOOMIN ? 1 : 2); return; } }
    if (down && !ev->rep && vk == VK_F5) { int r = do_save(); char t[96]; if (r == -4) toast(tr("msg.state_textscreen")); else { snprintf(t, sizeof t, "%s %d", tr(r == 0 ? "msg.state_saved" : r == -1 ? "msg.state_notengine" : "msg.state_error"), state_slot + 1); toast(t); } }
    if (down && !ev->rep && vk == VK_F9) {                                /* diagnostico: partida guardada + ultimos pasos del movimiento suave, en la carpeta saves */
        char pth[900]; snprintf(pth, sizeof pth, "%s/saves", user_dir()); port_mkdir(pth);
        snprintf(pth, sizeof pth, "%s/saves/diag.sav", user_dir()); int r = host_state_save(pth) == 0 ? 0 : -1;
        for (int i = 0; i < 12 && r == 0 && host_state_save_pending(); i++) { machine_set_joy(0); machine_run_frame(); }
        snprintf(pth, sizeof pth, "%s/saves/diag_scene.txt", user_dir()); scene_dump_ring(pth);
        toast(r == 0 ? "Diagnostico guardado (saves/diag.sav)" : "Diagnostico: solo durante un nivel");
    }
    if (down && !ev->rep && vk == VK_F7) { int r = do_load(); toast(tr(r == 0 ? "msg.state_loaded" : r == -3 ? "msg.state_none" : r == -4 ? "msg.state_textscreen" : r == -1 ? "msg.state_notengine" : "msg.state_error")); }
    int joy_bit = kbd_joy_bit(vk);
    if (joy_bit) kbd_state = down ? (kbd_state | joy_bit) : (kbd_state & ~joy_bit);
    int sc = kbd_scancode(vk);
    if (joy_bit) sc = 0;          /* una tecla del mando (direcciones, disparo, disparo 2) no llega ademas al teclado del ST: el espacio, disparo 2 de partida, es la pausa del juego ($3348: pausa y espera otra tecla o el disparo) y cada pulsacion pausaba y despausaba */
    if (sc && !ev->rep && !host_rec_key((uint8_t)sc, down)) { inlog_gf++; inlog_line("K %ld %d %d\n", sc, down); inlog_gf--; machine_key((uint8_t)sc, down); }          /* la tecla tambien llega al juego (contrasenas, pausa...) */
}

/* tecla o boton del mando: 0 = activar / desactivar el area ampliada, 1 = acercar, 2 = alejar */
static void wide_action(int what)
{
    char t[160];
    if (what == 0) { opt_wide = !opt_wide; snprintf(t, sizeof t, "%s: %s", tr("menu.wide"), opt_wide ? "ON" : "OFF"); }
    else {
        if (!host_in_engine() || !host_level_running() || ((ram[0x3AE] << 8) | ram[0x3AF])) { toast(tr("msg.zoom_locked")); return; }          /* el zoom solo cambia jugando un nivel: no en el menu principal, la intro, las pantallas de texto entre niveles (puntuacion, codigo) ni la tienda */
        double z = opt_zoom + (what == 2 ? 0.25 : -0.25); if (z < 1.0) z = 1.0; if (z > 3.0) z = 3.0; opt_zoom = z;
        snprintf(t, sizeof t, "%s: %.2f", tr("menu.zoom"), opt_zoom);
    }
    toast(t); save_options();
}

static void window_events(void)
{
    VEvent ev;
    { static long it; static const char *hk = (const char *)1; if (hk == (const char *)1) hk = getenv("GODS_HOSTKEYS"); it++;          /* prueba: teclas en la ventana (vuelta:tecla virtual,...), por el mismo camino que el teclado (menu incluido) */
      if (hk) for (const char *p = hk; *p; ) { long fr = 0; int vk = 0; if (sscanf(p, "%ld:%i", &fr, &vk) == 2 && fr == it) { VEvent k; memset(&k, 0, sizeof k); k.type = VE_KEY; k.vk = vk;
              for (k.down = 1; k.down >= 0; k.down--) { if (leave_busy() && k.down) {} else if (menu_open_flag) key_in_menu(&k); else if (mark_mode) key_in_mark(&k); else if (sd_mode) key_in_side(&k); else key_in_game(&k); }
              fprintf(stderr, "tecla %d en la vuelta %ld (menu %d)%c", vk, it, menu_open_flag, 10); }
          p = strchr(p, ','); if (!p) break; p++; } }
    while (video_poll(&ev)) {
        if (ev.type == VE_QUIT) app_running = 0;
        else if (ev.type == VE_KEY) { if (leave_busy() && ev.down) {} else if (menu_open_flag) key_in_menu(&ev); else if (mark_mode) key_in_mark(&ev); else if (sd_mode) key_in_side(&ev); else key_in_game(&ev); }
        else if (ev.type == VE_FOCUS) { if (!ev.down) kbd_state = 0; }
        else if (ev.type == VE_RESIZE) menu_drawn_sig[0] = 0;
    }
}

/* Redefinir un boton del mando: el primero que se pulse (y no estuviera ya pulsado) se asigna */
static int pad_rebind(const PadRead *pr, int npads)
{
    if (menu_open_flag && rebind_kind == 2) {
        static int prev_raw[2];
        static const int assignable[] = { XB_A, XB_B, XB_X, XB_Y, XB_LB, XB_RB, PB_LT, PB_RT, XB_BACK, XB_START, XB_L3, XB_R3 };
        for (int i = 0; i < npads && i < 2 && rebind_kind == 2; i++) {
            int newly = rebind_prev_ok ? (pr[i].raw & ~prev_raw[i]) : 0;
            prev_raw[i] = pr[i].raw;
            for (size_t q = 0; q < sizeof assignable / sizeof *assignable; q++)
                if (newly & assignable[q]) {
                    pad_set_bind(rebind_action, assignable[q]);
                    char bn[32], t[160];
                    pad_button_name(assignable[q], bn, sizeof bn);
                    trf(t, sizeof t, "msg.assigned", pad_act_label(rebind_action), bn);
                    rebind_kind = 0; rebind_wait_release = 1;
                    menu_status(menu_cur, t);
                    menu_drawn_sig[0] = 0;
                    break;
                }
        }
        rebind_prev_ok = 1;
        return 1;
    }
    if (rebind_wait_release) {
        int any = 0;
        for (int i = 0; i < npads && i < 2; i++) any |= pr[i].raw;
        if (any) return 1;
        rebind_wait_release = 0;
    }
    return 0;
}

/* Con el menu abierto el mando lo recorre: direccion = mover (con repeticion), fuego / A = aceptar, B = volver, LB / RB = pestana */
static void pad_menu_navigation(const PadRead *pr, int npads, double now)
{
    static const struct { int bit; const char *name; } dirs[4] = { { J_UP, "up" }, { J_DOWN, "down" }, { J_LEFT, "left" }, { J_RIGHT, "right" } };
    static int prev_raw[2];
    for (int i = 0; i < npads && i < 2; i++) {
        int cur = pr[i].st & ~J_FIRE;
        int raw = pr[i].raw;
        if (raw & XB_A) cur |= 0x100;                              /* A = aceptar tambien */
        if (pr[i].st & J_FIRE) cur |= J_FIRE;
        for (int d = 0; d < 4; d++)
            if (cur & dirs[d].bit) {
                if (!(menu_prev_dirs[i] & dirs[d].bit)) { menu_move(dirs[d].name); menu_repeat_at[i] = now + 0.40; }
                else if (now >= menu_repeat_at[i]) { menu_move(dirs[d].name); menu_repeat_at[i] = now + 0.09; }
            }
        if (((cur & J_FIRE) && !(menu_prev_dirs[i] & J_FIRE)) || ((cur & 0x100) && !(menu_prev_dirs[i] & 0x100))) menu_select();
        if ((raw & XB_B) && !(prev_raw[i] & XB_B)) menu_back();
        if ((raw & XB_LB) && !(prev_raw[i] & XB_LB)) menu_move("tabprev");
        if ((raw & XB_RB) && !(prev_raw[i] & XB_RB)) menu_move("tabnext");
        prev_raw[i] = raw;
        menu_prev_dirs[i] = cur;
    }
}

/* Los eventos de la ventana y los mandos de este fotograma; devuelve 1 si el menu esta abierto y deja en *joy el joystick del puerto 1 */
static int input_frame(double now, int *joy)
{
    { extern int host_jump_only; host_jump_only = 0; }
    window_events();
    PadRead pr[2];
    int npads = pads_read(pr);
    static int was_menu[2];
    for (int i = 0; i < npads && i < 2; i++) {                    /* boton Start = abrir / cerrar el menu */
        int mb = !!(pr[i].acts & PA_MENU);
        if (mb && !was_menu[i] && !leave_busy()) { if (mark_mode) mark_leave(); else if (sd_mode) sd_leave(); else if (menu_open_flag) close_menu(); else { open_menu(); kbd_state = 0; } }
        was_menu[i] = mb;
    }
    if (leave_busy()) { for (int i = 0; i < 2; i++) pad_fire_blocked[i] = 1; *joy = 0; return menu_open_flag; }
    for (int i = 0; i < npads && i < 2; i++) { static int was_mk[2]; int mk = !!(pr[i].acts & PA_MARK); if (mk && !was_mk[i] && !menu_open_flag && (dev_mode || mark_mode)) mark_toggle_mode(); was_mk[i] = mk; }
    for (int i = 0; i < npads && i < 2; i++) {                    /* boton Select/Back (ranura "exit") = siguiente piel de graficos */
        static int was_skin[2]; int sb = !!(pr[i].acts & PA_EXIT);
        if (sb && !was_skin[i] && !menu_open_flag && !mark_mode) skin_cycle();
        was_skin[i] = sb;
    }
    for (int i = 0; i < npads && i < 2; i++) {                    /* grabar / reproducir entradas */
        static int was_l3[2], was_r3[2]; int l3 = !!(pr[i].raw & XB_L3), r3 = !!(pr[i].raw & XB_R3);
        if (!menu_open_flag && !mark_mode && dev_mode) { if (l3 && !was_l3[i]) rec_toggle(); if (r3 && !was_r3[i]) rec_play(); }
        was_l3[i] = l3; was_r3[i] = r3;
    }
    for (int i = 0; i < npads && i < 2; i++) {                    /* area ampliada y zoom con el mando */
        static int was_w[2][3]; int now3[3] = { !!(pr[i].acts & PA_WIDE), !!(pr[i].acts & PA_ZOOMIN), !!(pr[i].acts & PA_ZOOMOUT) };
        if (!menu_open_flag && !mark_mode) for (int w = 0; w < 3; w++) if (now3[w] && !was_w[i][w]) wide_action(w);
        for (int w = 0; w < 3; w++) was_w[i][w] = now3[w];
    }
    if (pad_rebind(pr, npads)) npads = 0;
    if (mark_mode && !menu_open_flag) { mark_update(pr, npads, now); for (int i = 0; i < 2; i++) pad_fire_blocked[i] = 1; *joy = 0; return 1; }
    if (sd_mode && !menu_open_flag) { sd_update(pr, npads, now); for (int i = 0; i < 2; i++) pad_fire_blocked[i] = 1; *joy = 0; return 1; }
    if (menu_open_flag) {
        pad_menu_navigation(pr, npads, now);
        for (int i = 0; i < 2; i++) pad_fire_blocked[i] = 1;     /* el boton con que se acepto no dispara hasta soltarlo */
        *joy = 0;
        return 1;
    }
    for (int i = 0; i < npads && i < 2; i++) {
        if (pad_fire_blocked[i] && (pr[i].st & J_FIRE)) pr[i].st &= ~J_FIRE; else pad_fire_blocked[i] = 0;
    }
    *joy = kbd_state | (npads > 0 ? pr[0].st : 0);
    { extern int host_jump_only; host_jump_only = npads > 0 && pad_jump_only[0] && !(kbd_state & J_UP) && (*joy & J_UP);          /* arriba solo del boton de salto: no sube escaleras */
      static int face = 1; int st31a = host_in_engine() ? ((ram[0x31A] << 8) | ram[0x31B]) : -1;          /* hacia donde mira el heroe: el ultimo lado empujado; parado, su estado ($31A: 0 = izquierda, 1 = derecha) */
      if (*joy & J_RIGHT) face = 1; else if (*joy & J_LEFT) face = -1; else if (st31a == 0) face = -1; else if (st31a == 1) face = 1;
      if (host_jump_only && !(*joy & (J_LEFT | J_RIGHT)) && st31a != 0x0E && st31a != 0x18 && st31a != 0x19 && !getenv("GODS_JUMPUPONLY")) *joy |= face > 0 ? J_RIGHT : J_LEFT; }          /* en Gods se salta con arriba y un lado (arriba solo es mirar o subir): el boton salta hacia donde mira; en la escalera no hace nada */
    return 0;
}

/* ================================================================================================ el bucle de la ventana */
static uint8_t rgb_img[SCR_W * SCR_H * 3 * MAXS * MAXS];
static uint32_t scaled_buf[SCR_W * SCR_H * MAXS * MAXS];
static int wide_was, wide_raw_ok;                           /* la imagen en pantalla viene de la GPU (area ampliada) */
static int render_S = 1;                                    /* cada pixel del juego se dibuja SxS: el movimiento suave se mueve por fracciones de pixel */
/* modo marcar tiles: el mapa del nivel con una camara libre, compuesto en la GPU (solo el mapa; con la opcion ampliada se ve al tamano de la ventana ampliada, sin ella a 320 x 192) */
static int mark_free_render(void)
{
    static WidePlan plan; int lw = host_wide_req ? host_vw : 320, lh = host_wide_req ? host_vh : 192;
    int Sx = render_S; { int mt = widegl_max_tex(); if (mt > 4096) mt = 4096; while (Sx > 1 && lw * Sx > mt - 64) Sx--; }
    if (!scene_free_view((int)floor(view_x), (int)floor(view_y), Sx, lw, &plan)) return 0;
    int tw = 0, th = 0; unsigned tx = widegl_render(&plan, lw, lh, &tw, &th);
    if (!tx) return 0;
    video_set_ext_source(tx, tw, th, lw, lh);
    return 1;
}
/* Envia a la pantalla un fotograma ARGB de (320 S) x (200 S) */
static void upload_argb(const uint32_t *buf, int S)
{
    video_set_source(SCR_W * S, SCR_H * S);
    if (video_upload_bgra(buf)) return;
    size_t n = (size_t)SCR_W * SCR_H * S * S;
    for (size_t i = 0; i < n; i++) {
        uint32_t c = buf[i];
        rgb_img[3 * i] = (uint8_t)(c >> 16); rgb_img[3 * i + 1] = (uint8_t)(c >> 8); rgb_img[3 * i + 2] = (uint8_t)c;
    }
    video_upload(rgb_img);
}
/* el fotograma tal como lo pinta el juego (320x200), ampliado a la escala de la imagen en curso */
static void upload_frame(void)
{
    int S = render_S;
    if (S == 1) { upload_argb(framebuf, 1); return; }
    for (int y = 0; y < SCR_H * S; y++) {
        const uint32_t *src = &framebuf[(y / S) * SCR_W];
        uint32_t *dst = &scaled_buf[(size_t)y * SCR_W * S];
        for (int x = 0; x < SCR_W * S; x++) dst[x] = src[x / S];
    }
    upload_argb(scaled_buf, S);
}

static void draw_menu_overlay(int menu_open)
{
    if (mark_mode && !menu_open_flag) { mark_draw_overlay(); return; }
    if (sd_mode && !menu_open_flag) { sd_draw_overlay(); return; }
    int rx, ry, rw, rh;
    video_rect(&rx, &ry, &rw, &rh);
    if (menu_open) {
        char sig[1600];
        if (menu_rebuild_pending) { menu_rebuild_pending = 0; if (menu_cur == menu_options) menu_rebuild(); }
        menu_badge(menu_cur, pf_cur_label());
        menu_canvas(&rw, &rh);
        menu_signature(menu_cur, rw, rh, sig, sizeof sig);
        if (strcmp(sig, menu_drawn_sig)) {
            snprintf(menu_drawn_sig, sizeof menu_drawn_sig, "%s", sig);
            uint8_t *overlay = menu_draw(menu_cur, rw, rh);
            video_overlay(overlay, rw, rh);
            free(overlay);
            overlay_on = 1;
        }
    } else if (now_s() * 1000.0 < toast_until) {
        if (!toast_shown) { uint8_t *o = toast_render(toast_text, rw, rh); video_overlay(o, rw, rh); free(o); toast_shown = 1; overlay_on = 1; }
    } else if (overlay_on) {
        overlay_on = 0; toast_shown = 0;
        menu_drawn_sig[0] = 0;
        video_overlay(NULL, 0, 0);
    }
}

/* --joy / --keys: entrada guionizada para pruebas con ventana (mismo formato que en modo headless) */
static void script_input(const char *joyscript, const char *keyscript, long f, int *joy)
{
    static int cur = -1;                                           /* el mando de la prueba se mantiene hasta la siguiente orden (como sin ventana) */
    if (joyscript) {
        const char *p = joyscript;
        while (*p) {
            int fr = atoi(p); const char *c = strchr(p, ':');
            if (!c) break;
            if (fr == f) cur = (int)strtol(c + 1, NULL, 0);
            p = strchr(c, ','); if (!p) break; p++;
        }
        if (cur >= 0) *joy = cur;
    }
    if (keyscript) {
        const char *p = keyscript;
        while (*p) {
            int fr = 0, sc = 0, dn = 0;
            if (sscanf(p, "%d:%i:%d", &fr, &sc, &dn) == 3 && fr == f) { if (sc >= 0xF8) machine_mouse((uint8_t)(sc & 3) * dn); else machine_key((uint8_t)sc, dn); }
            p = strchr(p, ','); if (!p) break; p++;
        }
    }
}

static const char *base_name(const char *p) { const char *a = strrchr(p, '/'), *b = strrchr(p, 92); if (b > a) a = b; return a ? a + 1 : p; }          /* 92 = barra invertida */
int gods_window_run(const char *go1, const char *go2, const char *joyscript, const char *keyscript)
{
    (void)go1; (void)go2;
    snprintf(app_dir_path, sizeof app_dir_path, "%s", app_dir());
    snprintf(options_path, sizeof options_path, "%s/options.json", user_dir());
    {
        char langs[800];
        snprintf(langs, sizeof langs, "%s/data/languages", app_dir_path);
        if (!dir_exists(langs)) snprintf(langs, sizeof langs, "%s/languages", app_dir_path);
        lang_init(langs);
    }
    load_options();
    char shaders_dir[700];
    snprintf(shaders_dir, sizeof shaders_dir, "%s/shaders", app_dir_path);
    int win_w = 960, win_h = 540; { const char *e = getenv("GODS_WINSIZE"); int a, b; if (e && sscanf(e, "%dx%d", &a, &b) == 2 && a >= 320 && b >= 200) { win_w = a; win_h = b; } }          /* prueba: GODS_WINSIZE=3840x2160 para capturas a resolucion real */
    int gl_ok = video_open(win_w, win_h, SCR_W, SCR_H, "");
    if (!gl_ok) { port_alert("Gods", "OpenGL is not available."); return 1; }
    video_close();
    gl_ok = video_open(win_w, win_h, SCR_W, SCR_H, shaders_dir);
    if (!gl_ok) return 1;
    apply_video_cfg();
    int test_run = getenv("GODS_TEST") != NULL;
    { int w = 0, h = 0, i = -1;          /* resolucion 16:9: la guardada o, la primera vez, la mayor a 60 Hz */
      if (video_res_count() > 0) { if (sscanf(cfg_str("resolution", ""), "%dx%d", &w, &h) == 2) i = video_res_find(w, h); if (i < 0) i = video_res_default(); video_res_select(i); video_res_size(i, &w, &h); host_log_file("resolution: %dx%d (%d 16:9 modes)", w, h, video_res_count()); } }
    { const char *rm = getenv("RECOMPLAUNCHER_MODE"); int bp = rm && !strcmp(rm, "bigpicture");          /* RecompLauncher en Big Picture (mando, sofa): siempre a pantalla completa */
      if (!getenv("GODS_WINDOWED") && (bp || cfg_bool("fullscreen", !test_run))) { fullscreen = 1; video_set_fullscreen(1); } }
    video_title("Gods");
    if (!go1) {          /* faltan los discos: pantalla propia (sin cuadro del sistema), como en Dogs of War */
        { char dir[900]; snprintf(dir, sizeof dir, "%s", originals_dir()); startup_missing_data(dir); }
        return 1;
    }
    startup_begin();
    {   /* la lista de lo encontrado: los discos del Atari, el de Amiga (si esta) */
        extern int amiga_available(void); extern const char *amiga_status(void);
        const char *b1 = base_name(go1), *b2 = base_name(go2);
        startup_line(SL_DISK1, tr("startup.l.disk1"), b1, 0);
        startup_line(SL_DISK2, tr("startup.l.disk2"), b2, 0);
        startup_line(SL_AMIGA, tr("startup.l.amiga"), "", 1);
        startup_line(SL_SKIN, tr("startup.l.skins"), "", 1);
        if (!startup_progress(0.05, tr("startup.d.audio"))) return 0;
    }
    if (sound_on && !(getenv("GODS_NOSOUND") && getenv("GODS_WAVOUT"))) audio_out = audio_open(AUDIO_FS, AUD_MS_NORMAL);          /* (con GODS_WAVOUT se graba sin abrir el dispositivo) */
    if (!audio_out && !getenv("GODS_WAVOUT")) sound_on = 0;
    apply_audio_mode();
    if (!startup_progress(0.12, tr("startup.d.video"))) return 0;
    menu_build(!video_is_software());
    menu_cur = menu_options;
#ifdef _WIN32
    timeBeginPeriod(1);
    {   /* como el hilo de emulacion del port de Dogs of War: prioridad mayor, sin el ahorro de energia de Windows (EcoQoS, que retrasa el hilo en ventana y da tirones de 30-60 ms) y registrado como tarea de juego */
        SetPriorityClass(GetCurrentProcess(), ABOVE_NORMAL_PRIORITY_CLASS);
        SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_ABOVE_NORMAL);
        typedef struct { ULONG Version; ULONG ControlMask; ULONG StateMask; } PWR_THROTTLE;
        typedef BOOL (WINAPI *PFN_SPI)(HANDLE, int, LPVOID, DWORD);
        HMODULE k32 = GetModuleHandleA("kernel32.dll"); PFN_SPI spi = k32 ? (PFN_SPI)GetProcAddress(k32, "SetProcessInformation") : NULL;
        if (spi) { PWR_THROTTLE pt = { 1, 1, 0 }; spi(GetCurrentProcess(), 4 /* ProcessPowerThrottling */, &pt, sizeof pt); }
        HMODULE av = LoadLibraryA("avrt.dll");
        typedef HANDLE (WINAPI *PFN_AV)(const char *, DWORD *);
        PFN_AV avset = av ? (PFN_AV)GetProcAddress(av, "AvSetMmThreadCharacteristicsA") : NULL;
        if (avset) { DWORD ti = 0; avset("Games", &ti); }
    }
#endif

    {   /* precarga: todo lo que se haria de forma perezosa durante el juego (compilar/crear recursos de la GPU del area ampliada, abrir el sonido de Amiga y la musica de la intro) se hace antes del primer fotograma, para que no cuesten fotogramas */
        double tw0 = now_s();
        if (!startup_progress(0.2, tr("startup.d.graphics"))) return 0;
        if (opt_wide && smooth_video && !video_is_software() && !getenv("GODS_NOWIDE") && widegl_init()) {
            int S = smooth_S, vw = (int)lrint(427.0 * opt_zoom), vh = (int)lrint(200.0 * opt_zoom) - 8, ow, oh;
            uint32_t *blk = (uint32_t *)calloc((size_t)320 * S * 200 * S, 4);
            if (blk) { widegl_render_raw(blk, S, vw, vh, &ow, &oh); free(blk); }
        }
        if (smooth_video) { memset(scaled_buf, 0, sizeof scaled_buf); upload_argb(scaled_buf, smooth_S); }          /* imagen suave a 1x (titulo, tienda): la textura y el bufer ya reservados y tocados */
        if (!getenv("GODS_NOPRELOAD")) { extern int amiga_available(void); extern const uint8_t *bg_owner_mask(int, int); 
            if (!startup_progress(0.4, tr("startup.d.amiga"))) return 0;
            int am = amiga_available(); amsnd_init();
            startup_line(SL_AMIGA, tr("startup.l.amiga"), am ? tr("startup.found") : tr("startup.none"), 0);
            if (!startup_progress(0.6, tr("startup.d.skins"))) return 0;
            skin_scan();
            { char nm[200]; trf(nm, sizeof nm, "startup.skins_n", skin_count() + 1); startup_line(SL_SKIN, tr("startup.l.skins"), nm, 0); }
            bg_owner_mask(1, 0); }          /* sonido de Amiga, lista de pieles y mascara de duenos de tiles: ficheros y desempaquetados que si no se harian al primer nivel */
        if (!getenv("GODS_NOPRELOAD")) {          /* menu predibujado entero (cada pestana y opcion, y el de las teclas) sobre el nivel (ampliado, si lo esta) y un pase corto sobre la pantalla 4:3: sin esto, la primera vez tardaba en abrirse y el sonido se cortaba */
            int rw, rh, ww, wh; double tm = now_s();
            video_rect_for(320, 192, &rw, &rh);
            ww = rw; wh = rh;
            if (opt_wide && smooth_video && !video_is_software()) video_rect_for((int)(427.0 * opt_zoom + 0.5), (int)(200.0 * opt_zoom + 0.5) - 8, &ww, &wh);          /* el de los niveles, con las mismas cuentas que hostfns.c */
            menu_canvas(&ww, &wh); menu_canvas(&rw, &rh);
            if (!startup_progress(0.75, tr("startup.d.menu"))) return 0;
            menu_badge(menu_options, pf_cur_label());
            menu_warmup(menu_options, ww, wh, 1);
            if (!startup_progress(0.88, tr("startup.d.menu"))) return 0;
            menu_badge(menu_controls, pf_cur_label());
            menu_warmup(menu_controls, ww, wh, 1);
            if (ww != rw || wh != rh) { menu_warmup(menu_options, rw, rh, 0); menu_warmup(menu_controls, rw, rh, 0); }
            if (getenv("GODS_HITCH")) fprintf(stderr, "menu predibujado (%dx%d y %dx%d): %.1f ms%c", ww, wh, rw, rh, (now_s() - tm) * 1000, 10);
        }
        startup_progress(0.95, tr("startup.d.game"));
        if (!startup_finish()) return 0;          /* dos segundos, o un boton de disparo */
        startup_end();
        if (getenv("GODS_HITCH")) fprintf(stderr, "PRECARGA: %.1f ms%c", (now_s() - tw0) * 1000, 10);
    }
    double t_prev = now_s(), acc = 0, t0 = t_prev, last_title = t_prev;
    long game_frames = 0; int shown = 0, joy = 0; double vtime = 0;
    const char *shotdir = getenv("GODS_SHOTS");
    double seconds = getenv("GODS_SECONDS") ? atof(getenv("GODS_SECONDS")) : 0;
    { void wav_open(const char *p); if (getenv("GODS_WAVOUT")) wav_open(getenv("GODS_WAVOUT")); }          /* prueba: el sonido a un WAV */
    while (app_running) {
        double now = now_s(), dt = now - t_prev;
        t_prev = now;
        {   /* reloj de presentacion sincronizado con el refresco real del monitor (con espera de sincronismo vertical cada vuelta dura un refresco, pero el instante medido tiembla 1-2 ms y un tiron del sistema
             * (guardar/cargar, arrastrar la ventana) se recuperaba corriendo fotogramas de golpe): se estima el periodo del refresco, el tiempo avanza en multiplos exactos de el, se acerca despacio al reloj
             * de pared y un paron largo se "reancla" en vez de recuperarse. GODS_RAWCLOCK=1 usa el reloj de pared como antes. */
            static double T, pt, pt_prev; static int init, raw = -1;
            if (raw < 0) raw = getenv("GODS_RAWCLOCK") != NULL;
            if (!init) { init = 1; int hz = video_refresh_hz(); T = 1.0 / (hz >= 30 && hz <= 300 ? hz : 60); pt = pt_prev = now - T; }
            if (!raw && dt >= 0.6 * T) {
                if (dt < 1.5 * T) T += (dt - T) * 0.02;
                int n = (int)(dt / T + 0.5); if (n < 1) n = 1;
                if (n > 6) { pt = now; dt = T; }                                  /* parada larga: reanclar, sin recuperar el tiempo perdido */
                else { pt += n * T; pt += (now - pt) * 0.05; dt = pt - pt_prev; if (dt < 0.2 * T) dt = 0.2 * T; }
                pt_prev = pt;
                pf_Test = T;
            } else { pt = pt_prev = now; }                                        /* sin sincronismo (vuelta mucho mas corta que el refresco) o reloj de pared */
        }
        static int perf_on = -1; static double pf_dtmax, pf_run, pf_pres, pf_draw, pf_last, pf_sub[3]; static int pf_n, pf_late; static double pf_t[4];
        if (perf_on < 0) perf_on = getenv("GODS_PERF2") != NULL || getenv("GODS_HITCH") != NULL;
        if (perf_on) { pf_t[0] = now; if (dt > pf_dtmax) pf_dtmax = dt; if (dt > 1.5 / (machine_hz60() ? 60.0 : 50.0)) pf_late++; pf_n++; }
        { static int opened; static double topen; if (getenv("GODS_OPENMENU") && !opened && now - t0 > atof(getenv("GODS_OPENMENU"))) { opened = 1; topen = now; open_menu(); kbd_state = 0;
              const char *mf = getenv("GODS_MENUFOCUS"); char tb[64], itm[96]; if (mf && sscanf(mf, "%63[^:]:%95s", tb, itm) == 2) { menu_focus(menu_options, tb, itm); menu_drawn_sig[0] = 0; } }          /* prueba: GODS_MENUFOCUS=pestana:fila */
          if (opened == 1 && getenv("GODS_MENUSHOT") && now - topen > 1.0) { opened = 2; video_screenshot(getenv("GODS_MENUSHOT")); } }          /* prueba: captura del menu 1 s despues de abrirlo */
        { static long ma = -2; if (ma == -2) ma = getenv("GODS_MARKAT") ? atol(getenv("GODS_MARKAT")) : -1; if (ma >= 0 && game_frames >= ma && !mark_mode) { ma = -1; mark_enter(); } }          /* prueba: entra en el modo marcar en ese fotograma */
        if (opt_fdelay && !getenv("GODS_FIXEDHZ")) {                                      /* retraso de fotograma */
            double Tp = pf_Test > 0.004 ? pf_Test : 1.0 / 60, want = fd_ms[opt_fdelay] < 0 ? Tp - fd_work * 1.6 - 0.0025 - fd_pen : fd_ms[opt_fdelay] / 1000.0;
            if (fd_t0 > 0 && dt > 1.4 * Tp && dt < 4 * Tp) fd_pen += 0.0015;                  /* se perdio un refresco: menos retraso */
            fd_pen *= 0.9995; if (want > 0.8 * Tp) want = 0.8 * Tp;
            if (want > 0.0005) { double el = now_s() - now; if (el < want) sleep_ms((want - el) * 1000.0); }
            fd_t0 = now_s();
        }
        int menu_open = input_frame(now, &joy);
        int ran = 0;
        { static long wo = -2; if (wo == -2) wo = getenv("GODS_WIDEOFFAT") ? atol(getenv("GODS_WIDEOFFAT")) : -1; if (wo >= 0 && game_frames >= wo) opt_wide = 0; static long won = -2; if (won == -2) won = getenv("GODS_WIDEONAT") ? atol(getenv("GODS_WIDEONAT")) : -1; if (won >= 0 && game_frames >= won) opt_wide = 1; }                    /* prueba: apaga la opcion en ese fotograma de juego */
        host_wide_req = opt_wide && smooth_video && !video_is_software() && !getenv("GODS_NOWIDE") && widegl_init();                        /* area ampliada pedida (la logica se ensancha segun el estado: host_wide_gate) */
        { static const char *za; static int zi; if (!za) za = getenv("GODS_ZOOMAT") ? getenv("GODS_ZOOMAT") : ""; int zf; double zz; const char *zp = za; for (int k = 0; k < zi && zp; k++) { zp = strchr(zp, ','); if (zp) zp++; } if (zp && sscanf(zp, "%d:%lf", &zf, &zz) == 2 && (long)game_frames >= zf) { opt_zoom = zz; zi++; } }          /* prueba: GODS_ZOOMAT=fotograma:zoom,... cambia el zoom a mitad de partida */
        { static long ed = -2; if (ed == -2) ed = getenv("GODS_ENDUMP") ? atol(getenv("GODS_ENDUMP")) : -1; if (ed >= 0 && game_frames == ed) { for (int i = 0; i < 0x400; i += 2) { if (i % 32 == 0) fprintf(stderr, "%c%06X:", 10, 0x44694 + i); fprintf(stderr, " %04X", (ram[0x44694 + i] << 8) | ram[0x44695 + i]); } fprintf(stderr, "%c", 10); } }          /* prueba: volcado de la zona de fichas de enemigos en ese fotograma */
        { static long et = -2; if (et == -2) et = getenv("GODS_ENDTEST") ? atol(getenv("GODS_ENDTEST")) : -1; if (et >= 0 && game_frames == et) { extern void amiga_end_music(void); amiga_end_music(); } }          /* prueba: la musica del cuadro final en ese fotograma de juego */
        { static const char *pk; static int pki; if (!pki) { pki = 1; pk = getenv("GODS_POKE"); } if (pk) { const char *q = pk; while (q && *q) { long f; unsigned ad, v; if (sscanf(q, "%ld:%x:%x", &f, &ad, &v) == 3 && game_frames == f && ad + 1 < 0x100000) { ram[ad] = (uint8_t)(v >> 8); ram[ad + 1] = (uint8_t)v; } q = strchr(q, ','); if (q) q++; } } }          /* prueba: GODS_POKE=fotograma:direccion:palabra,... escribe una palabra en la RAM (como en main.c) */
        { static const char *rd; static int rinit; if (!rinit) { rinit = 1; rd = getenv("GODS_RAMDUMP"); } if (rd) { const char *q = rd; while (q) { long f; char fn[600]; if (sscanf(q, "%ld:%599[^,]", &f, fn) == 2 && game_frames == f) { FILE *o = fopen(fn, "wb"); if (o) { fwrite(ram, 1, 0x100000, o); fwrite(ram + 0x3FFF00, 1, 0x100, o); fwrite(ram + 0x300000, 1, 0x4000, o); fclose(o); } } q = strchr(q, ','); if (q) q++; } } }          /* prueba: GODS_RAMDUMP=fotograma:fichero,... vuelca el primer MB de RAM */
        if (getenv("GODS_FLYALL")) { uint32_t fb = ((uint32_t)ram[0xF94] << 24) | ((uint32_t)ram[0xF95] << 16) | ((uint32_t)ram[0xF96] << 8) | ram[0xF97]; fb &= 0xFFFFFF; fprintf(stderr, "[F%ld]", game_frames);          /* prueba: grupos de voladores ($154A, 10 de $12) y sus enemigos ($F94 + grupo * $F0, 24 bytes) en cada fotograma */
          for (int g = 0; g < 10; g++) { uint32_t gs = 0x154A + g * 0x12; int st = (ram[gs] << 8) | ram[gs + 1]; if (!st) continue; fprintf(stderr, " G%d:%d", g, st); if (fb && fb < 0x100000) { uint32_t ds = ((uint32_t)ram[gs + 2] << 24) | ((uint32_t)ram[gs + 3] << 16) | ((uint32_t)ram[gs + 4] << 8) | ram[gs + 5]; int n = ds < 0x100000 ? ram[ds] : 0; for (int k = 0; k < n && k < 6; k++) { uint32_t e = fb + g * 0xF0 + k * 0x18; fprintf(stderr, " [%d,%d]", (int16_t)((ram[e] << 8) | ram[e + 1]), (int16_t)((ram[e + 2] << 8) | ram[e + 3])); } } }
          fprintf(stderr, "%c", 10); }
        if (getenv("GODS_ENALL")) { fprintf(stderr, "[f%ld] z=%.2f cam=%d,%d:", game_frames, opt_zoom, (int16_t)((ram[0x4D6] << 8) | ram[0x4D7]), (int16_t)((ram[0x4D8] << 8) | ram[0x4D9])); for (int k = 0; k < 16; k++) { const uint8_t *q = &ram[0x44694 + k * 24]; fprintf(stderr, " |"); for (int i = 0; i < 6; i++) fprintf(stderr, " %d", (int16_t)((q[i * 2] << 8) | q[i * 2 + 1])); } fprintf(stderr, "%c", 10); }          /* prueba: todas las fichas (x, y, ...) en cada fotograma */
        if (getenv("GODS_ENLOG") && (game_frames % (atoi(getenv("GODS_ENLOG")) > 0 ? atoi(getenv("GODS_ENLOG")) : 3)) == 0) { fprintf(stderr, "[f%ld] z=%.2f hero=%d,%d :", game_frames, opt_zoom, (int16_t)((ram[0x35E] << 8) | ram[0x35F]), (int16_t)((ram[0x360] << 8) | ram[0x361])); for (int i = 0; i < 24; i += 2) fprintf(stderr, " %d", (int16_t)((ram[0x44694 + i] << 8) | ram[0x44695 + i])); fprintf(stderr, "%c", 10); }          /* prueba: fichas de enemigos */
        if (host_wide_req) { host_vw = (int)lrint(427.0 * opt_zoom); host_vh = (int)lrint(200.0 * opt_zoom) - 8; }          /* alto: 200 * zoom con el rotulo inferior (8 filas sin escalar); con 192 * zoom, a zoom 3 faltaban 16 filas para 16:9 y salian franjas negras arriba y abajo */
        if (!menu_open) {
            double rate = machine_hz60() ? 60.0 : 50.0;
            { static double fh = -2; if (fh == -2) fh = getenv("GODS_FIXEDHZ") ? atof(getenv("GODS_FIXEDHZ")) : -1; if (fh > 0) dt = 1.0 / fh; }          /* prueba: cada vuelta dura exactamente 1 / Hz (independiente del tiempo real: capturas por vuelta deterministas) */
            acc += dt; if (acc > 0.25) acc = 0.25;
            extern int machine_fade_block(void); int held = machine_fade_block();          /* fundidos largos fuera del nivel: el juego espera a que termine el que se ensena; su sonido sigue */
            scene_frame_dur = 1.0 / rate;
            while (acc >= 1.0 / rate) {
                if (held) { machine_run_held_frame(); audio_frame_ex(master_volume, !sound_on || leave_mute()); acc -= 1.0 / rate; continue; }
                scene_vtime = vtime;
                int j = joy;
                { static int hr = -2; if (hr == -2) hr = getenv("GODS_HOSTREPLAY") ? atoi(getenv("GODS_HOSTREPLAY")) : -1; if (hr >= 0 && game_frames == hr) { load_test = 1; rec_play(); load_test = 0; } }          /* prueba: R3 (cargar la ranura 6 y reproducir) en ese fotograma, por el mismo camino que el juego */
                { static int hl = -2; if (hl == -2) hl = getenv("GODS_HOSTLOAD") ? atoi(getenv("GODS_HOSTLOAD")) : -1; if (hl >= 0 && game_frames == hl) { load_test = 1; int r = do_load(); load_test = 0; host_log("prueba: do_load = %d", r); } }          { static int hs = -2, hl2 = -2; if (hs == -2) { hs = getenv("GODS_HOSTSAVE") ? atoi(getenv("GODS_HOSTSAVE")) : -1; hl2 = getenv("GODS_HOSTLOAD2") ? atoi(getenv("GODS_HOSTLOAD2")) : -1; }
            if (hs >= 0 && game_frames == hs) { int r = do_save(); host_log("prueba: do_save = %d", r); } if (hl2 >= 0 && game_frames == hl2) { load_test = 1; int r = do_load(); load_test = 0; host_log("prueba: do_load2 = %d", r); } }          /* prueba: cargar la ranura actual en ese fotograma */
                script_input(joyscript, keyscript, game_frames, &j);
                inlog_gf = game_frames; if (getenv("GODS_INPUTFILE")) inf_apply(game_frames, &j);
                { static int lj = -1; if (j != lj) { lj = j; inlog_line("J %ld %d%.0d\n", j, 0); } }
                { static long rs = -2, re, rp; if (rs == -2) { rs = getenv("GODS_RECSTART") ? atol(getenv("GODS_RECSTART")) : -1; re = getenv("GODS_RECSTOP") ? atol(getenv("GODS_RECSTOP")) : -1; rp = getenv("GODS_REPLAY") ? atol(getenv("GODS_REPLAY")) : -1; }   /* pruebas: grabar, parar y reproducir en esos fotogramas */
                  if (rs >= 0 && game_frames == rs) rec_toggle(); if (re >= 0 && game_frames == re) rec_toggle(); if (rp >= 0 && game_frames == rp) rec_play(); }
                if (host_rec_filter(&j)) toast(tr("msg.rec_end"));
                { extern int host_pw_active, host_title_menu(void); static int prev, cnt;          /* contrasena y menu del titulo: con la CPU rapida el juego mueve el cursor una letra por fotograma mientras se mantiene la direccion; se le da un toque al pulsar y luego repeticion como un teclado (0,35 s y cada 0,1 s); el disparo, un toque */
                  if (host_pw_active || host_title_menu()) { int d = j & 0x0F, o = 0;
                      if (d != (prev & 0x0F)) { cnt = 0; o = d; } else if (d) { int dl = (int)(0.35 * rate), rp = (int)(0.10 * rate); cnt++; if (cnt >= dl && (cnt - dl) % rp == 0) o = d; }
                      if ((j & 0x80) && !(prev & 0x80)) o |= 0x80;
                      if (host_title_menu()) { extern int host_menu_pad; host_menu_pad |= o; }          /* selector de mundos: izquierda / derecha sobre su linea */
                      prev = j; j = o; }
                  else { prev = j; cnt = 0; } }
                machine_set_joy((uint8_t)j);
                { static int lastj; if ((j ^ lastj) & 0x80) machine_mouse((j & 0x80) ? 3 : 0); lastj = j; }
                machine_run_frame();
                { extern int host_pw_active; static int k, c, on;          /* contrasena: la estrella que gira sobre la letra ($0D4E, fotograma 0-3) avanza un paso por vuelta del bucle; con la CPU original una vuelta dura 0,1 s (6 VBL a 60 Hz) y con la rapida, un VBL: se deja avanzar solo cada 0,1 s */
                  if (host_pw_active) { int v = (ram[0xD4E] << 8) | ram[0xD4F];
                      if (!on) { on = 1; k = v; c = 0; } else if (++c >= (int)lrint(0.1 * rate)) { k = v; c = 0; } else { ram[0xD4E] = (uint8_t)(k >> 8); ram[0xD4F] = (uint8_t)k; } }
                  else on = 0; }
                scene_ticker_push(scene_vtime + 1.0 / rate);
                audio_frame_ex(master_volume, !sound_on || leave_mute());
                game_frames++; acc -= 1.0 / rate; ran = 1; vtime += 1.0 / rate;
            }
        } else {
            acc = 0;
            if (menu_open_flag || amiga_test_active || atari_test_frames > 0) {    /* menu abierto: musica, sonido del menu y pruebas de sonido, con la imagen congelada */
                static double mac; mac += dt; if (mac > 0.25) mac = 0.25;
                for (;;) {
                    double per = atari_test_frames > 0 ? 1.0 / (machine_hz60() ? 60.0 : 50.0) : 0.02;         /* un fotograma de la maquina a 60 Hz da 1/60 s de audio: a 50 por segundo se cortaba */
                    if (mac < per) break;
                    mac -= per;
                    if (atari_test_frames > 0) { machine_set_joy(0); machine_run_frame(); audio_frame_ex(master_volume, !sound_on); atari_test_frames--; }
                    else audio_frame_menu(master_volume, !sound_on, menu_music);
                }
            }
        }
        if (perf_on) { pf_t[1] = now_s(); if (pf_t[1] - pf_t[0] > pf_run) pf_run = pf_t[1] - pf_t[0]; }
        { extern int machine_fade_tick(double); if (machine_fade_tick(dt) && !ran) ran = 1; }          /* el fundido ensenado avanza con el reloj real */
        render_S = smooth_video ? smooth_S : 1;
        /* estado de la pantalla (host_wide_gate en hostfns.c): 0 juego ampliado, 1 el nivel se ve pero el bucle esta parado un rato (puntuacion, guardian): zoom suave hasta 1x y vuelta si se reanuda, 2 no es el nivel
         * (titulo, menu, intro, tienda): 1x al instante. wz = progreso del zoom (0 ampliado, 1 a 1x); el lienzo que se presenta encoge de host_vw x host_vh a 320 x 192 con aceleracion y deceleracion */
        static double wz, wz_t; static int wz_mode;
        { double tn = now_s(), wdt = wz_t ? tn - wz_t : 0; wz_t = tn; if (wdt > 0.1) wdt = 0.1;
          int mode = host_wide_req ? host_wide_mode : 0;
          if (mode == 2) wz = 1; else { if (wz_mode == 2) wz = 0; double tg = mode == 1 ? 1.0 : 0.0, st = wdt / 0.5; if (wz < tg) { wz += st; if (wz > tg) wz = tg; } else if (wz > tg) { wz -= st; if (wz < tg) wz = tg; } }
          { static double lt; if (getenv("GODS_WIDELOG") && tn - lt > 0.5) { lt = tn; fprintf(stderr, "[f%ld] estado ampliado: modo %d, zoom %.2f, logica ampliada %d%c", game_frames, mode, wz, host_wide, 10); } }
          wz_mode = mode; host_wide_zoomed = wz >= 1.0; }
        /* al desactivar la opcion el juego tarda un paso o dos en dibujar el fondo con la camara de 1x (la pagina tiene todavia la zona de la camara ampliada): unos fotogramas se mantiene la ultima imagen ampliada en vez de ensenar la zona equivocada */
        static unsigned last_tx; static int last_tw, last_th, last_pw, last_ph, was_req, hold;
        if (was_req && !host_wide_req && wide_was && last_tx && host_wide_mode != 2) { hold = 7; if (getenv("GODS_WIDELOG")) fprintf(stderr, "[f%ld] se mantiene la ultima imagen ampliada%c", game_frames, 10); }
        was_req = host_wide_req;
        if (mark_free_used && !mark_mode) { mark_free_used = 0; if (!host_wide_req) { video_set_ext_source(0, 0, 0, 320, 192); shown = 0; } }          /* al salir del modo marcar sin area ampliada se vuelve a la imagen normal */
        if (mark_mode && mark_free && mark_free_render()) { shown = 1; ran = 0; goto uploaded; }
        static uint32_t sdbuf[SD_EW * 200 * MAXS * MAXS];
#define SD_PRESENT(sds) do { int CW = sd_mode ? SD_EW : 427, Sx = render_S, tw = 0, th = 0;             { int mt = widegl_max_tex(); if (mt > 4096) mt = 4096; while (Sx > 1 && CW * Sx > mt - 64) Sx--; }             sd_compose(sds, sd_mode, CW, Sx, sdbuf);             unsigned tx = widegl_render_rawpw(sdbuf, CW, Sx, CW, 192, &tw, &th);             if (tx) { video_set_ext_source(tx, tw, th, CW, 192); last_tx = tx; last_tw = tw; last_th = th; last_pw = CW; last_ph = 192; wide_was = 1; shown = 1; ran = 0; goto uploaded; } } while (0)
        if (sd_mode) SD_PRESENT(sd_scr);                                   /* editor de laterales: la imagen limpia con los laterales enteros */
        if (menu_open && host_wide_req && wide_was && last_tx) { video_set_ext_source(last_tx, last_tw, last_th, last_pw, last_ph); shown = 1; ran = 0; goto uploaded; }          /* el menu se dibuja sobre la ultima imagen (el juego esta parado), no sobre la de 1x */
        if (hold > 0 && !host_wide_req && wide_was && last_tx && !menu_open) { video_set_ext_source(last_tx, last_tw, last_th, last_pw, last_ph); if (ran) hold--; shown = 1; ran = 0; goto uploaded; }
        hold = 0;
        { extern int host_wide_freeze; if (host_wide_freeze && host_wide_req && wide_was && last_tx && !menu_open) { video_set_ext_source(last_tx, last_tw, last_th, last_pw, last_ph); shown = 1; ran = 0; goto uploaded; } }          /* carga de la tienda tras la puntuacion: se mantiene la ultima imagen ampliada */
        if (host_wide_req && host_wide_mode == 2 && !mark_mode && !menu_open && !getenv("GODS_NOSIDES")) { int sds = sd_detect(); if (sds >= 0) SD_PRESENT(sds); }          /* pantallas fijas (fondo de piedras, tienda) con sus laterales */
        extern int host_post_score; double wzp = host_post_score ? 0.0 : wz;          /* presentacion: tras la puntuacion no hay zoom a 1x (la logica sigue su propio estado con wz) */
        if (host_wide_req && wzp < 1.0 && !menu_open) {               /* area ampliada: la imagen se compone en la GPU (widegl.c) y se pasa al dibujo final como textura */
            static WidePlan wplan; int tw = 0, th = 0; unsigned tx = 0; double rate = machine_hz60() ? 60.0 : 50.0;
            double ez = wzp * wzp * (3.0 - 2.0 * wzp);
            host_pvw = (int)lrint(host_vw + (320 - host_vw) * ez); host_pvh = (int)lrint(host_vh + (192 - host_vh) * ez);
            { static int lw, lh; if ((lw != host_pvw || lh != host_pvh) && getenv("GODS_PVLOG")) fprintf(stderr, "[f%ld] lienzo %d x %d (wz %.2f, wzp %.2f, modo %d)%c", game_frames, host_pvw, host_pvh, wz, wzp, host_wide_mode, 10); lw = host_pvw; lh = host_pvh; }
            int Sx = render_S; { int mt = widegl_max_tex(); if (mt > 4096) mt = 4096; while (Sx > 1 && host_vw * Sx > mt - 64) Sx--; }                        /* la textura de la GPU no pasa de ~2700 px de ancho: al alejar se baja la escala */
            static int nzero; double tpw = now_s(); int wr = scene_present_wide(vtime + acc - scene_present_delay(1.0 / rate), Sx, &wplan); if (wr) nzero = 0; if (perf_on) { double t = now_s(); pf_sub[0] = t - tpw; pf_sub[1] = 0; }
            { static int pl_ = -1; if (pl_ < 0) pl_ = getenv("GODS_PRESWR") != NULL; if (pl_) fprintf(stderr, "[f%ld] presentador: wr=%d modo=%d lgc=%d vw=%d%c", game_frames, wr, host_wide_mode, host_wide, host_vw, 10); }
            wplan.ovpx = NULL; wplan.hudpx = NULL; wplan.ov1x = 0;
            if (wr > 0 && wplan.ov) {                                             /* capa de texto (puntuacion, codigo de nivel): indices a 1x con transparencia -> ARGB con la paleta de la imagen, a escala Sx */
                static uint8_t ix[320 * 192]; static uint32_t ovb[SCR_W * SCR_H * MAXS * MAXS];
                if (scene_text_overlay(ix)) {
                    { static int ho = -1; if (ho < 0) ho = getenv("GODS_HUDOLD") != NULL; const Scene *hm = wplan.main;          /* marcador (vidas, inventario, energia, puntos): en las pantallas de texto la pagina lo trae en su sitio de 4:3 y la capa de texto se amplia y centra: salia desplazado y mas grande. Sus partes (las del ultimo paso) se quitan de la capa y van al marcador, con su posicion y tamano de juego y lo que hay ahora en la pagina (GODS_HUDOLD=1: como antes) */
                      extern int scene_overlay_score;
                      if (!ho && scene_overlay_score && hm && hm->hudn) {          /* solo la puntuacion: la capa del codigo de nivel son letras y nada del marcador ("FIRE TO CONTINUE": la F pisa la caja del arma y perdia la esquina) */ static uint8_t hcp[SC_W * SC_H]; memcpy(hcp, hm->hud, sizeof hcp);
                        for (int n = 0; n < hm->hudn; n++) for (int y = hm->hudc[n].y0; y < hm->hudc[n].y1 && y < 192; y++) for (int x = hm->hudc[n].x0; x < hm->hudc[n].x1 && x < 320; x++) { uint8_t v = ix[y * 320 + x]; if (v != 0xFF) { hcp[y * SC_W + x] = (uint8_t)(v & 15); ix[y * 320 + x] = 0xFF; } }
                        wplan.hudpx = hcp; wplan.nohud = 0; } }
                    /* Los colores se calculan a 1x y se amplia despues, solo las filas con letras: hacerlo todo a escala Sx (576.000 puntos) costaba 6 ms por fotograma y con "GAME OVER" en
                     * pantalla se perdian refrescos (el rotulo inferior avanzaba a saltos) */
                    static uint8_t oix[SCR_W * SCR_H]; static uint32_t oc[SCR_W * SCR_H];
                    for (int y = 0; y < SCR_H; y++) for (int x = 0; x < SCR_W; x++) { uint8_t v = y < 192 ? ix[y * 320 + x] : 0xFF; oix[y * SCR_W + x] = v == 0xFF ? 0 : (uint8_t)(v & 15); }
                    const uint32_t *rp = machine_rgb_plane; machine_rgb_plane = NULL; machine_resolve_indexed(oix, 1, oc); machine_rgb_plane = rp;
                    for (int y = 0; y < 192; y++) {
                        uint32_t *o = &ovb[(size_t)y * Sx * SCR_W * Sx]; const uint8_t *in = &ix[y * 320]; int x = 0;
                        while (x < 320 && in[x] == 0xFF) x++;
                        if (x == 320) { memset(o, 0, (size_t)SCR_W * Sx * Sx * 4); continue; }
                        for (x = 0; x < 320; x++) { uint32_t c = in[x] == 0xFF ? 0u : (oc[y * SCR_W + x] | 0xFF000000u); for (int k = 0; k < Sx; k++) o[x * Sx + k] = c; }
                        for (int k = 1; k < Sx; k++) memcpy(o + (size_t)k * SCR_W * Sx, o, (size_t)SCR_W * Sx * 4);
                    }
                    wplan.ovpx = ovb;
                    { extern int scene_gameover_text; wplan.ov1x = scene_gameover_text && !host_score_screen && !host_pass_screen; }          /* GAME OVER: centrado, al tamano de los sprites del nivel (como lo dibujaba el juego), no al de la pantalla de 4:3 */
                }
            }
            if (wr < 0) {                                                         /* aun no hay escenas con el tamano ampliado actual (recien activada la opcion o cambiado el zoom): se mantiene la imagen que habia */
                if (wide_was && last_tx) video_set_ext_source(last_tx, last_tw, last_th, last_pw, last_ph);
                shown = 1; ran = 0; goto uploaded;
            }
            if (wr == 2) {                                                        /* fuera del bucle de nivel pero con el nivel a la vista (fundidos, muerte, fin de area): mapa ampliado y, encima, la imagen del juego */
                { extern const void *machine_pal_forced; extern const uint16_t (*machine_pal_override)[16];
                  extern double machine_pal_gain; if (machine_pal_gain < 1.0) {          /* espera en negro / fundido propio del presentador: la imagen del juego va con esa paleta (si no, el centro se veia con el fundido del juego) */
                      static uint8_t rix[SCR_W * SCR_H * MAXS * MAXS]; for (int y = 0; y < SCR_H * Sx; y++) { const uint8_t *li = machine_line_indices(y / Sx); uint8_t *o = &rix[(size_t)y * SCR_W * Sx]; for (int x = 0; x < SCR_W * Sx; x++) o[x] = li[x / Sx]; }
                      const uint32_t *rp = machine_rgb_plane; machine_rgb_plane = NULL; machine_resolve_indexed(rix, Sx, scaled_buf); machine_rgb_plane = rp;
                  } else for (int y = 0; y < 192 * Sx; y++) { const uint32_t *src = &framebuf[(y / Sx) * SCR_W]; uint32_t *dst = &scaled_buf[(size_t)y * SCR_W * Sx]; for (int x = 0; x < SCR_W * Sx; x++) dst[x] = src[x / Sx]; } }
                wplan.rawpx = scaled_buf;
                tx = widegl_render(&wplan, host_pvw, host_pvh, &tw, &th);
            }
            else if (wr) tx = widegl_render(&wplan, host_pvw, host_pvh, &tw, &th);
            else if (host_wide_mode == 0 && wide_was && last_tx && nzero < 6) {          /* el presentador no tiene imagen de nivel solo un instante (efectos de la muerte, cambios de zona): se mantiene la ultima en vez de la imagen del juego de 4:3 con bordes */
                nzero++; video_set_ext_source(last_tx, last_tw, last_th, last_pw, last_ph); shown = 1; ran = 0; goto uploaded;
            }
            else {
                if (host_wide_mode == 0 && !(ram[0x508] | ram[0x509])) {          /* en juego (no en la tienda) sin imagen de nivel ampliada (vuelta de la tienda mientras el juego carga y dibuja el nivel): negro, no la imagen del juego en pequeno y centrada */
                    memset(scaled_buf, 0, (size_t)SCR_W * SCR_H * Sx * Sx * 4); wide_raw_ok = 1; tx = widegl_render_raw(scaled_buf, Sx, host_pvw, host_pvh, &tw, &th);
                    if (tx) { video_set_ext_source(tx, tw, th, host_pvw, host_pvh); last_tx = tx; last_tw = tw; last_th = th; last_pw = host_pvw; last_ph = host_pvh; wide_was = 1; shown = 1; ran = 0; goto uploaded; }
                }
                if (ran || !shown || !wide_was) { int S = Sx; for (int y = 0; y < SCR_H * S; y++) { const uint32_t *src = &framebuf[(y / S) * SCR_W]; uint32_t *dst = &scaled_buf[(size_t)y * SCR_W * S]; for (int x = 0; x < SCR_W * S; x++) dst[x] = src[x / S]; } wide_raw_ok = 1; }
                if (wide_raw_ok) tx = widegl_render_raw(scaled_buf, Sx, host_pvw, host_pvh, &tw, &th);
            }
            if (tx) { video_set_ext_source(tx, tw, th, host_pvw, host_pvh); last_tx = tx; last_tw = tw; last_th = th; last_pw = host_pvw; last_ph = host_pvh; wide_was = 1; shown = 1; ran = 0; goto uploaded; }
        }
        if (wide_was) { video_set_ext_source(0, 0, 0, 320, 192); wide_was = 0; shown = 0; }
        if (smooth_video && !menu_open) {                            /* movimiento suave: la imagen es la de un instante entre dos pasos de logica, a la frecuencia de la pantalla */
            static uint8_t sc_idx[SCR_W * SCR_H * MAXS * MAXS]; double rate = machine_hz60() ? 60.0 : 50.0;
            double tq = now_s();
            int pres_ok = scene_present(vtime + acc - scene_present_delay(1.0 / rate), render_S, sc_idx);
            if (perf_on) { double t = now_s(); if (t - tq > pf_sub[0]) pf_sub[0] = t - tq; tq = t; }
            if (pres_ok) {
                machine_resolve_indexed(sc_idx, render_S, scaled_buf);
                if (perf_on) { double t = now_s(); if (t - tq > pf_sub[1]) pf_sub[1] = t - tq; tq = t; }
                upload_argb(scaled_buf, render_S); shown = 1; ran = 0;
                if (perf_on) { double t = now_s(); if (t - tq > pf_sub[2]) pf_sub[2] = t - tq; tq = t; }
                if (getenv("GODS_PERF")) { static double sum; static int n; sum += now_s() - tq; if (++n == 300) { fprintf(stderr, "imagen suave: %.2f ms de media (%d imagenes)%c", sum * 1000.0 / n, n, 10); sum = 0; n = 0; } }
                goto uploaded;
            }
        }
        if (ran || !shown) { upload_frame(); shown = 1; }
        uploaded:
        if (perf_on) { pf_t[2] = now_s(); if (pf_t[2] - pf_t[1] > pf_pres) pf_pres = pf_t[2] - pf_t[1]; }
        draw_menu_overlay(menu_open);
        { static double fh = -2; if (fh == -2) fh = getenv("GODS_FIXEDHZ") ? atof(getenv("GODS_FIXEDHZ")) : -1; video_set_fade(leave_tick(fh > 0 ? 1.0 / fh : dt)); }
        if (shotdir && seconds > 0 && now - t0 > seconds - 0.2) { char pth[800]; snprintf(pth, sizeof pth, "%s/gods.png", shotdir); video_screenshot(pth); shotdir = NULL; }
        { static long lastshot = -1; const char *sf = getenv("GODS_SHOTFRAMES"), *sd = getenv("GODS_SHOTDIR");                    /* prueba: GODS_SHOTFRAMES=f1,f2,.. + GODS_SHOTDIR=dir: una captura de la ventana tras ese fotograma de juego */
          if (sf && sd) { long last = 0; for (const char *q = sf; q; q = strchr(q, ',') ? strchr(q, ',') + 1 : NULL) last = atol(q); if (game_frames > last + 2 || (game_frames >= last && lastshot >= last)) app_running = 0; }          /* tras la ultima captura de la lista (o pasado su fotograma aunque se haya saltado) la prueba termina sola: no dejar la ventana abierta */
          if (sf && sd && game_frames != lastshot) { char key[24]; snprintf(key, sizeof key, ",%ld,", game_frames); char all[1200]; snprintf(all, sizeof all, ",%s,", sf); if (strstr(all, key)) { char pth[900]; snprintf(pth, sizeof pth, "%s/f%ld.png", sd, game_frames); video_screenshot(pth); lastshot = game_frames; if (getenv("GODS_SHOTLOG")) fprintf(stderr, "SHOT game=%ld emu=%llu%c", game_frames, (unsigned long long)frame_count, 10); } } }
        { static long it = 0; static const char *sa = NULL; static int sinit; static long a0, a1; if (!sinit) { sinit = 1; sa = getenv("GODS_SHOTITER"); if (sa) sscanf(sa, "%ld:%ld", &a0, &a1); }          /* prueba: GODS_SHOTITER=desde:hasta captura CADA vuelta del bucle de presentacion en GODS_SHOTDIR (con GODS_FIXEDHZ) */
          it++; if (sa && getenv("GODS_SHOTDIR") && it >= a0 && it <= a1 && game_frames > 0) { char pth[900]; snprintf(pth, sizeof pth, "%s/i%05ld.png", getenv("GODS_SHOTDIR"), it); video_screenshot(pth); if (getenv("GODS_SHOTLOG")) fprintf(stderr, "SHOTITER %ld emu=%llu%c", it, (unsigned long long)frame_count, 10); } }
        if (opt_fdelay && fd_t0 > 0) { double w = now_s() - fd_t0; fd_work = w > fd_work ? w : fd_work * 0.99 + w * 0.01; }          /* tiempo de trabajo de la vuelta (maximo con caida lenta) */
        video_draw();
        if (perf_on) { double t3 = now_s(); if (t3 - pf_t[2] > pf_draw) pf_draw = t3 - pf_t[2]; { static int hl = -1; if (hl < 0) hl = getenv("GODS_HITCH") != NULL; if (hl && t3 - pf_t[0] > 0.022) fprintf(stderr, "HITCH f%llu juego %ld: total %.1f ms (maquina+audio %.1f, imagen %.1f, dibujo+espera %.1f; max escena %.1f, color %.1f, subida %.1f)%c", (unsigned long long)frame_count, game_frames, (t3 - pf_t[0]) * 1000, (pf_t[1] - pf_t[0]) * 1000, (pf_t[2] - pf_t[1]) * 1000, (t3 - pf_t[2]) * 1000, pf_sub[0] * 1000, pf_sub[1] * 1000, pf_sub[2] * 1000, 10); }
            if (t3 - pf_last > 5.0) { host_log("perf: refresco %.2f Hz, %d iteraciones, %d con dt > 1,5 refrescos (max dt %.1f ms); maximos: maquina+audio %.1f ms, imagen suave+subida %.1f ms (escena %.1f, color %.1f, subida %.1f), dibujo+espera %.1f ms", pf_Test > 0 ? 1.0 / pf_Test : 0.0, pf_n, pf_late, pf_dtmax * 1000, pf_run * 1000, pf_pres * 1000, pf_sub[0] * 1000, pf_sub[1] * 1000, pf_sub[2] * 1000, pf_draw * 1000); pf_sub[0] = pf_sub[1] = pf_sub[2] = 0; pf_last = t3; pf_n = pf_late = 0; pf_dtmax = pf_run = pf_pres = pf_draw = 0; } }
        const char *ve = video_take_error();
        if (ve) host_log("%s", ve);
        if (now - last_title > 1.0) { last_title = now; char t[120]; snprintf(t, sizeof t, "Gods  -  %ld", game_frames); video_title(t); }
        if (seconds > 0 && now - t0 > seconds) break;
    }
    save_options();
    if (audio_out) audio_close(audio_out);
    video_close();
    wav_close();
#ifdef _WIN32
    timeEndPeriod(1);
#endif
    return 0;
}
