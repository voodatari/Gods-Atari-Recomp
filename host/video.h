#include <stdint.h>
/*
 * video.h - Windows window + OpenGL: scaling, aspect, built-in or external CRT shaders (single-pass RetroArch) and an
 * overlay layer for the menu.
 */
#ifndef VIDEO_H
#define VIDEO_H
#include "host.h"

/* GODS_GLCORE: OpenGL "core" (3.3+) sin el perfil de compatibilidad, que macOS no tiene. Solo en Mac (y en la compilacion
 * de pruebas de Windows con SDL, tools/mk-sdl.sh, para probar esa ruta aqui); Windows y Linux siguen con la de siempre. */
#if defined(__APPLE__) && !defined(GODS_GLCORE)
#define GODS_GLCORE 1
#endif

#define NPARAM 6
typedef struct VidParams {
    float p_scan, p_mask, p_curv, p_bright, p_vig, p_bloom;
} VidParams;
typedef struct VidCfg {
    /* None, Scanlines, Soft CRT, Full CRT, Custom */
    char preset[24];
    int filter; /* 0 Sharp, 1 Smooth, 2 Sharp bilinear */
    /* 0 Original 4:3, 1 Square pixels 16:10, 2 Stretch, 3 Integer */
    int aspect;
    char external[64]; /* name of the external shader ("" = none) */
    VidParams p;
    /* TEST: what the shaders start from. 0 the image as composed (320S x 200S); 1 / 2: always 320x200 (1 box average of
     * the SxS blocks, 2 centre sample) and TextureSize = the output size */
    int src_mode;
} VidCfg;
extern VidCfg vcfg;
extern const char *VID_FILTERS[3], *VID_ASPECTS[4], *VID_PRESETS[4], *VID_SOURCES[3];

/* window + context; 0 on failure */
int video_open(int w, int h, int src_w, int src_h, const char *shaders_dir);
void video_close(void);
/* 1 = no OpenGL: scaling with GDI, no shaders */
int video_is_software(void);
void video_set_preset(const char *name);
void video_use_external(const char *name); /* "" = quitar */
int video_external_count(void);
const char *video_external_name(int i);
void video_set_ext_source(unsigned tex, int w, int h, int lw, int lh);   /* origen en una textura de la GPU (area ampliada); tex = 0: la subida por CPU de siempre */
void video_set_source(int sw, int sh);                 /* size of the image video_upload sends (320 S x 200 S) */
int video_upload_bgra(const uint32_t *px);          /* from 0xAARRGGBB pixels (faster); 0 = not available, use video_upload */
void video_upload(const uint8_t *rgb);                 /* (src_h, src_w, 3) */
void video_overlay(const uint8_t *rgba, int w, int h); /* NULL removes it */
void video_set_fade(float a);                          /* black over the whole window, menu included: 0 = none, 1 = black */
void video_rect(int *x, int *y, int *w, int *h);       /* rectangle of the image inside the window */
void video_draw(void);                                 /* draws and presents (with vsync) */
void video_size(int *w, int *h);
int video_mouse(int *x, int *y, int *left);          /* cursor in the client area + left button; 0 if the window is not active or the cursor is outside */
void video_show_cursor(int on);
void video_logical(int *lw, int *lh);                 /* logical size of the shown image (without the 8 caption rows) */
void video_set_fullscreen(int on);
int video_res_count(void);                             /* the 16:9 resolutions of the monitor (the only ones offered), largest first */
void video_res_size(int i, int *w, int *h);
int video_res_default(void);                           /* the largest one at 60 Hz (-1: none) */
int video_res_find(int w, int h);                      /* its index, or -1 */
int video_res_current(void);                           /* the chosen one (-1: none yet) */
void video_res_select(int i);                          /* remember it without applying it */
void video_res_set(int i);                             /* choose it: fullscreen switches the monitor, a window is resized (16:9) */
int video_is_fullscreen(void);
void video_title(const char *t);
/* PNG of what is in the window (call before video_draw's swap: it is read from the back buffer) */
int video_screenshot(const char *path);
const char *video_take_error(void);
int video_refresh_hz(void);
void *video_hwnd(void);
void video_rect_for(int lw, int lh, int *w, int *h);          /* el area de una imagen de ese tamano logico */
void *video_gl_proc(const char *name);                 /* direccion de una funcion de OpenGL (wgl / SDL) */
int video_key_down(int vk);                            /* esta pulsada la tecla (codigos VK_) */
int video_caps_lock(void);                             /* bloqueo de mayusculas puesto */
int video_mouse_right(void);                           /* boton derecho del raton */
/* Solo la ventana SDL (Linux): tras presentar cada fotograma, esperar a que la GPU lo termine (glFinish), para que el controlador no
 * acumule fotogramas en cola y retrase la respuesta a las teclas (aprendido en el port de Dogs of War) */
void video_set_glfinish(int on);
int video_get_glfinish(void);

/* window events */
enum { VE_QUIT, VE_KEY, VE_CHAR, VE_FOCUS, VE_RESIZE };
typedef struct VEvent {
    int type;
    int vk;
    int down;
    int mods;
    int rep;
} VEvent;
/* 1 if there is an event; pumps the Windows message queue */
int video_poll(VEvent *e);
#endif
