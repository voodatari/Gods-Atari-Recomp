/*
 * video_sdl.inc - The window of the SDL build (Linux), included at the end of host/video.c: the OpenGL drawing is the same
 * as on Windows. Window, events, keys, mouse and fullscreen come from the SDL video backend of the Dogs of War fork (also
 * its WSLg setup and the "wait for the GPU" option).
 */
#include "vk.h"
#include <errno.h>

static int gl_finish_after_swap;
static SDL_Cursor *cross_cursor, *arrow_cursor;

static void frame_begin(void) {
    if (window)
        SDL_GL_GetDrawableSize(window, &client_w, &client_h);
}
static void frame_swap(void) {
    SDL_GL_SwapWindow(window);
}
static void frame_wait(void) {
    if (gl_finish_after_swap)
        glFinish();
}
void video_set_glfinish(int on) {
    gl_finish_after_swap = on != 0;
}
int video_get_glfinish(void) {
    return gl_finish_after_swap;
}

/* WSLg: its X11 path can fall back to software rendering (llvmpipe); Wayland with D3D12 uses the host GPU. */
static int configure_wslg(void) {
#ifndef _WIN32
    if (!getenv("WSL2_GUI_APPS_ENABLED") || !getenv("WAYLAND_DISPLAY") || !getenv("XDG_RUNTIME_DIR"))
        return 1;
    if (!getenv("SDL_VIDEODRIVER") && setenv("SDL_VIDEODRIVER", "wayland", 0) != 0)
        return 0;
    if (!getenv("GALLIUM_DRIVER") && setenv("GALLIUM_DRIVER", "d3d12", 0) != 0)
        return 0;
#endif
    return 1;
}

static void close_window(void) {
    if (gl_context) {
        SDL_GL_DeleteContext(gl_context);
        gl_context = NULL;
    }
    if (window) {
        SDL_DestroyWindow(window);
        window = NULL;
    }
}
void video_close(void) {
    gl_forget();
    close_window();
}

int video_open(int w, int h, int sw, int sh, const char *shaders_dir) {
    if (!configure_wslg())
        return 0;
    SDL_SetMainReady();
    int hidden = getenv("GODS_HIDDEN") != NULL; /* pruebas: la ventana fuera de la pantalla, sin quitar el foco */
    if (hidden)
        SDL_SetHint("SDL_WINDOW_NO_ACTIVATION_WHEN_SHOWN", "1");
    SDL_SetHint("SDL_WINDOWS_DPI_AWARENESS", "permonitorv2"); /* solo tiene efecto en las pruebas en Windows */
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS | SDL_INIT_GAMECONTROLLER) != 0) {
        host_log("SDL initialization failed: %s", SDL_GetError());
        return 0;
    }
    source_w = sw;
    source_h = sh;
    snprintf(shaders_dir_path, sizeof shaders_dir_path, "%s", shaders_dir ? shaders_dir : "");
#ifdef GODS_GLCORE
    /* macOS: solo hay OpenGL core (en Mac, 3.3 core da el 4.1); el area ampliada y los shaders externos van por su ruta core */
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_FLAGS, SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG);
#else
    /* perfil de compatibilidad: el area ampliada (widegl.c) y los shaders de RetroArch usan OpenGL clasico */
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_COMPATIBILITY);
#endif
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
    window = SDL_CreateWindow("Gods", hidden ? -32000 : SDL_WINDOWPOS_CENTERED, hidden ? -32000 : SDL_WINDOWPOS_CENTERED, w, h,
                              SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI | SDL_WINDOW_OPENGL);
    if (!window) {
        host_log("SDL OpenGL window creation failed: %s", SDL_GetError());
        return 0;
    }
    gl_context = SDL_GL_CreateContext(window);
    if (!gl_context || SDL_GL_MakeCurrent(window, gl_context) != 0) {
        host_log("OpenGL 3.3 (compatibility) context creation failed: %s", SDL_GetError());
        close_window();
        return 0;
    }
    SDL_GL_SetSwapInterval(getenv("DOW_SWAPINT") ? atoi(getenv("DOW_SWAPINT")) : 1);
    load_gl();
    if (!gl_objects()) {
        host_log("OpenGL 3.3 is required: %s", error_text);
        close_window();
        return 0;
    }
    host_log_file("OpenGL %s: %s, video driver %s", (const char *)glGetString(GL_VERSION), (const char *)glGetString(GL_RENDERER),
                  SDL_GetCurrentVideoDriver() ? SDL_GetCurrentVideoDriver() : "unknown");
    SDL_GL_GetDrawableSize(window, &client_w, &client_h);
    glViewport(0, 0, client_w, client_h);
    glClearColor(0, 0, 0, 1);
    for (int k = 0; k < 2; k++) { /* los dos buffers en negro antes del primer fotograma */
        glClear(GL_COLOR_BUFFER_BIT);
        SDL_GL_SwapWindow(window);
    }
    SDL_ShowCursor(SDL_DISABLE); /* el puntero no se ve sobre el juego */
    fullscreen = 0;
    return 1;
}

int video_refresh_hz(void) {
    SDL_DisplayMode mode;
    int display = window ? SDL_GetWindowDisplayIndex(window) : 0;
    return window && SDL_GetCurrentDisplayMode(display, &mode) == 0 && mode.refresh_rate > 1 ? mode.refresh_rate : 60;
}
void *video_hwnd(void) {
    return window;
}
void video_title(const char *t) {
    if (window)
        SDL_SetWindowTitle(window, t);
}
void *video_gl_proc(const char *name) {
    return SDL_GL_GetProcAddress(name);
}
/* ---- the 16:9 resolutions of the monitor: the only ones offered ---- */
typedef struct { int w, h, hz; SDL_DisplayMode mode; } ResMode;          /* hz: the mode of that size closest to 60 Hz */
static ResMode res_list[64];
static int res_n, res_done, res_sel = -1;
static int res_near60(int hz) { return hz >= 59 && hz <= 61; }
static void res_enum(void) {
    if (res_done || !window)
        return;
    res_done = 1;
    int display = SDL_GetWindowDisplayIndex(window), n = SDL_GetNumDisplayModes(display);
    for (int i = 0; i < n; i++) {
        SDL_DisplayMode m;
        if (SDL_GetDisplayMode(display, i, &m) != 0 || m.w * 9 != m.h * 16)          /* only exactly 16:9 */
            continue;
        int k;
        for (k = 0; k < res_n; k++)
            if (res_list[k].w == m.w)
                break;
        if (k == res_n) {
            if (res_n >= 64)
                continue;
            res_list[res_n].w = m.w;
            res_list[res_n].h = m.h;
            res_list[res_n].hz = m.refresh_rate;
            res_list[res_n++].mode = m;
        } else {
            int d_old = abs(res_list[k].hz - 60), d_new = abs(m.refresh_rate - 60);
            if (res_near60(res_list[k].hz) ? 0 : (res_near60(m.refresh_rate) || d_new < d_old)) {
                res_list[k].hz = m.refresh_rate;
                res_list[k].mode = m;
            }
        }
    }
    for (int i = 1; i < res_n; i++)          /* largest first */
        for (int j = i; j > 0 && res_list[j].w > res_list[j - 1].w; j--) {
            ResMode t = res_list[j];
            res_list[j] = res_list[j - 1];
            res_list[j - 1] = t;
        }
}
int video_res_count(void) {
    res_enum();
    return res_n;
}
void video_res_size(int i, int *w, int *h) {
    res_enum();
    *w = i >= 0 && i < res_n ? res_list[i].w : 0;
    *h = i >= 0 && i < res_n ? res_list[i].h : 0;
}
int video_res_default(void) {          /* the largest one at 60 Hz (if none has it, the largest) */
    res_enum();
    for (int i = 0; i < res_n; i++)
        if (res_near60(res_list[i].hz))
            return i;
    return res_n ? 0 : -1;
}
int video_res_find(int w, int h) {
    res_enum();
    for (int i = 0; i < res_n; i++)
        if (res_list[i].w == w && res_list[i].h == h)
            return i;
    return -1;
}
int video_res_current(void) {
    return res_sel;
}
/* Remembers the choice without applying it (the next fullscreen uses it; the tests never switch the monitor). */
void video_res_select(int i) {
    res_enum();
    if (i >= 0 && i < res_n)
        res_sel = i;
}
/* Fullscreen with the chosen mode of the monitor (without a choice: the desktop one). */
static int fs_enter(void) {
    res_enum();
    if (!getenv("GODS_HIDDEN") && !getenv("GODS_NORESMODE") && res_sel >= 0 && res_sel < res_n && SDL_SetWindowDisplayMode(window, &res_list[res_sel].mode) == 0)
        return SDL_SetWindowFullscreen(window, SDL_WINDOW_FULLSCREEN);
    return SDL_SetWindowFullscreen(window, SDL_WINDOW_FULLSCREEN_DESKTOP);
}
void video_res_set(int i) {
    res_enum();
    if (!window || i < 0 || i >= res_n)
        return;
    res_sel = i;
    if (fullscreen) {
        if (fs_enter() != 0)
            host_log("Could not switch the monitor to %dx%d: %s", res_list[i].w, res_list[i].h, SDL_GetError());
    } else {
        SDL_Rect ub;
        int cw = res_list[i].w, ch = res_list[i].h;
        if (SDL_GetDisplayUsableBounds(SDL_GetWindowDisplayIndex(window), &ub) == 0) {          /* smaller if it does not fit on the screen, always 16:9 */
            if (cw > ub.w) {
                cw = ub.w;
                ch = cw * 9 / 16;
            }
            if (ch > ub.h) {
                ch = ub.h;
                cw = ch * 16 / 9;
            }
        }
        SDL_SetWindowSize(window, cw, ch);
    }
    SDL_GL_GetDrawableSize(window, &client_w, &client_h);
}
void video_set_fullscreen(int on) {
    if (!window || on == fullscreen)
        return;
    if ((on ? fs_enter() : SDL_SetWindowFullscreen(window, 0)) != 0) {
        host_log("Could not change fullscreen mode: %s", SDL_GetError());
        return;
    }
    fullscreen = on;
    SDL_GL_GetDrawableSize(window, &client_w, &client_h);
}
int video_is_fullscreen(void) {
    return fullscreen;
}

/* ---- raton ---- */
/* posicion en pixeles de la ventana dibujable (con escalado de pantalla no coincide con las coordenadas de SDL) */
int video_mouse(int *x, int *y, int *left) {
    if (!window || !(SDL_GetWindowFlags(window) & SDL_WINDOW_INPUT_FOCUS))
        return 0;
    int mx, my, ww, wh, dw, dh;
    Uint32 b = SDL_GetMouseState(&mx, &my);
    SDL_GetWindowSize(window, &ww, &wh);
    SDL_GL_GetDrawableSize(window, &dw, &dh);
    if (ww < 1 || wh < 1)
        return 0;
    *x = mx * dw / ww;
    *y = my * dh / wh;
    *left = (b & SDL_BUTTON_LMASK) != 0;
    return SDL_GetMouseFocus() == window && *x >= 0 && *y >= 0 && *x < client_w && *y < client_h;
}
int video_mouse_right(void) {
    return (SDL_GetMouseState(NULL, NULL) & SDL_BUTTON_RMASK) != 0;
}
void video_show_cursor(int on) {
    cursor_shown = on;
    if (on) {
        if (!cross_cursor) {
            cross_cursor = SDL_CreateSystemCursor(SDL_SYSTEM_CURSOR_CROSSHAIR);
            arrow_cursor = SDL_GetDefaultCursor();
        }
        if (cross_cursor)
            SDL_SetCursor(cross_cursor);
    } else if (arrow_cursor)
        SDL_SetCursor(arrow_cursor);
    SDL_ShowCursor(on ? SDL_ENABLE : SDL_DISABLE);
}

/* ---- teclado y eventos ---- */
static const struct {
    SDL_Scancode sc;
    int vk;
} KEYS[] = {
    {SDL_SCANCODE_UP, VK_UP},           {SDL_SCANCODE_DOWN, VK_DOWN},       {SDL_SCANCODE_LEFT, VK_LEFT},
    {SDL_SCANCODE_RIGHT, VK_RIGHT},     {SDL_SCANCODE_LCTRL, VK_LCONTROL},  {SDL_SCANCODE_RCTRL, VK_RCONTROL},
    {SDL_SCANCODE_LSHIFT, VK_LSHIFT},   {SDL_SCANCODE_RSHIFT, VK_RSHIFT},   {SDL_SCANCODE_LALT, VK_LMENU},
    {SDL_SCANCODE_RALT, VK_RMENU},      {SDL_SCANCODE_SPACE, VK_SPACE},     {SDL_SCANCODE_RETURN, VK_RETURN},
    {SDL_SCANCODE_KP_ENTER, 0x10D},     {SDL_SCANCODE_ESCAPE, VK_ESCAPE},   {SDL_SCANCODE_BACKSPACE, VK_BACK},
    {SDL_SCANCODE_TAB, VK_TAB},         {SDL_SCANCODE_DELETE, VK_DELETE},   {SDL_SCANCODE_INSERT, VK_INSERT},
    {SDL_SCANCODE_HOME, VK_HOME},       {SDL_SCANCODE_END, VK_END},         {SDL_SCANCODE_PAGEUP, VK_PRIOR},
    {SDL_SCANCODE_PAGEDOWN, VK_NEXT},   {SDL_SCANCODE_KP_0, VK_NUMPAD0},    {SDL_SCANCODE_MINUS, VK_OEM_MINUS},
    {SDL_SCANCODE_EQUALS, 0xBB},        {SDL_SCANCODE_LEFTBRACKET, 0xDB},   {SDL_SCANCODE_RIGHTBRACKET, 0xDD},
    {SDL_SCANCODE_BACKSLASH, 0xDC},     {SDL_SCANCODE_SEMICOLON, 0xBA},     {SDL_SCANCODE_APOSTROPHE, 0xDE},
    {SDL_SCANCODE_GRAVE, 0xC0},         {SDL_SCANCODE_COMMA, 0xBC},         {SDL_SCANCODE_PERIOD, 0xBE},
    {SDL_SCANCODE_SLASH, 0xBF},         {SDL_SCANCODE_KP_PLUS, VK_ADD},     {SDL_SCANCODE_KP_MINUS, VK_SUBTRACT},
    {SDL_SCANCODE_KP_MULTIPLY, VK_MULTIPLY}, {SDL_SCANCODE_KP_DIVIDE, VK_DIVIDE}, {SDL_SCANCODE_KP_PERIOD, VK_DECIMAL},
    {SDL_SCANCODE_CAPSLOCK, VK_CAPITAL},     {SDL_SCANCODE_NUMLOCKCLEAR, VK_NUMLOCK}, {SDL_SCANCODE_SCROLLLOCK, VK_SCROLL},
    {SDL_SCANCODE_PAUSE, VK_PAUSE},     {SDL_SCANCODE_PRINTSCREEN, VK_SNAPSHOT},     {SDL_SCANCODE_APPLICATION, VK_APPS},
};
#define NKEYS ((int)(sizeof KEYS / sizeof *KEYS))

static int vk_from_scancode(SDL_Scancode sc) {
    if (sc >= SDL_SCANCODE_A && sc <= SDL_SCANCODE_Z)
        return 'A' + sc - SDL_SCANCODE_A;
    if (sc >= SDL_SCANCODE_1 && sc <= SDL_SCANCODE_9)
        return '1' + sc - SDL_SCANCODE_1;
    if (sc == SDL_SCANCODE_0)
        return '0';
    if (sc >= SDL_SCANCODE_KP_1 && sc <= SDL_SCANCODE_KP_9)
        return VK_NUMPAD1 + sc - SDL_SCANCODE_KP_1;
    if (sc >= SDL_SCANCODE_F1 && sc <= SDL_SCANCODE_F12)
        return VK_F1 + sc - SDL_SCANCODE_F1;
    if (sc >= SDL_SCANCODE_F13 && sc <= SDL_SCANCODE_F24)
        return VK_F13 + sc - SDL_SCANCODE_F13;
    for (int i = 0; i < NKEYS; i++)
        if (KEYS[i].sc == sc)
            return KEYS[i].vk;
    return 0;
}
int video_key_down(int vk) {
    const Uint8 *st = SDL_GetKeyboardState(NULL);
    if (vk == VK_CONTROL)
        return st[SDL_SCANCODE_LCTRL] || st[SDL_SCANCODE_RCTRL];
    if (vk == VK_SHIFT)
        return st[SDL_SCANCODE_LSHIFT] || st[SDL_SCANCODE_RSHIFT];
    if (vk == VK_MENU)
        return st[SDL_SCANCODE_LALT] || st[SDL_SCANCODE_RALT];
    for (int sc = 0; sc < SDL_NUM_SCANCODES; sc++)
        if (vk_from_scancode((SDL_Scancode)sc) == vk)
            return st[sc] != 0;
    return 0;
}
int video_caps_lock(void) {
    return (SDL_GetModState() & KMOD_CAPS) != 0;
}

int video_poll(VEvent *out) {
    SDL_Event ev;
    while (SDL_PollEvent(&ev)) {
        memset(out, 0, sizeof *out);
        if (ev.type == SDL_QUIT) {
            out->type = VE_QUIT;
            return 1;
        }
        if (ev.type == SDL_WINDOWEVENT) {
            if (ev.window.event == SDL_WINDOWEVENT_SIZE_CHANGED) {
                SDL_GL_GetDrawableSize(window, &client_w, &client_h);
                out->type = VE_RESIZE;
                return 1;
            }
            if (ev.window.event == SDL_WINDOWEVENT_FOCUS_GAINED || ev.window.event == SDL_WINDOWEVENT_FOCUS_LOST) {
                out->type = VE_FOCUS;
                out->down = ev.window.event == SDL_WINDOWEVENT_FOCUS_GAINED;
                return 1;
            }
        }
        if (ev.type == SDL_KEYDOWN || ev.type == SDL_KEYUP) {
            SDL_Keymod m = (SDL_Keymod)ev.key.keysym.mod;
            out->type = VE_KEY;
            out->vk = vk_from_scancode(ev.key.keysym.scancode);
            out->down = ev.type == SDL_KEYDOWN;
            out->mods = ((m & KMOD_SHIFT) ? 1 : 0) | ((m & KMOD_CTRL) ? 2 : 0) | ((m & KMOD_ALT) ? 4 : 0);
            out->rep = ev.key.repeat;
            if (out->vk)
                return 1;
        }
    }
    return 0;
}
