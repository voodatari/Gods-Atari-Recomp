/*
 * video.c - Window + OpenGL: RGB texture at scale S, scaling with aspect and filter, built-in CRT shaders (none,
 * scanlines, crt) and external RetroArch ones (single-pass .glsl), and an overlaid RGBA layer (menu) that is drawn AFTER
 * the shader. The drawing is the same everywhere; the window is Win32 (this file, with a GDI fallback) or SDL
 * (port/video_sdl.inc, Linux).
 */
#include "video.h"
#if defined(_WIN32) && !defined(GODS_SDL)          /* GODS_SDL: la ventana SDL tambien en Windows (pruebas del port) */
#define VIDEO_WIN 1
#include <windows.h>
#include <GL/gl.h>
#else
#define SDL_MAIN_HANDLED
#include <SDL.h>
#include <SDL_opengl.h>
#include <stddef.h>
#include "port.h"
#endif

VidCfg vcfg = {"Soft CRT", 1, 0, "", {0.35f, 0.25f, 0.10f, 1.10f, 0.35f, 0.15f}, 0};
const char *VID_FILTERS[3] = {"Sharp", "Smooth", "Extra smooth"};
const char *VID_SOURCES[3] = {"Scaled", "320x200 averaged", "320x200 exact"};
const char *VID_ASPECTS[4] = {"Original 4:3", "Square pixels 16:10", "Stretch", "Integer"};
const char *VID_PRESETS[4] = {"None", "Scanlines", "Soft CRT", "Full CRT"};

typedef char GLchar_;
#ifndef GL_RGB8
#define GL_RGB8 0x8051
#endif
#ifndef GL_BGRA
#define GL_BGRA 0x80E1
#endif
#ifndef GL_RGBA8
#define GL_RGBA8 0x8058
#endif
#ifndef GL_CLAMP_TO_EDGE
#define GL_CLAMP_TO_EDGE 0x812F
#endif
#ifndef GL_FRAGMENT_SHADER
#define GL_FRAGMENT_SHADER 0x8B30
#endif
#ifndef GL_VERTEX_SHADER
#define GL_VERTEX_SHADER 0x8B31
#endif
#ifndef GL_COMPILE_STATUS
#define GL_COMPILE_STATUS 0x8B81
#endif
#ifndef GL_LINK_STATUS
#define GL_LINK_STATUS 0x8B82
#endif
#ifndef GL_INFO_LOG_LENGTH
#define GL_INFO_LOG_LENGTH 0x8B84
#endif
#ifndef GL_ARRAY_BUFFER
#define GL_ARRAY_BUFFER 0x8892
#endif
#ifndef GL_STATIC_DRAW
#define GL_STATIC_DRAW 0x88E4
#endif
#ifndef GL_TEXTURE0
#define GL_TEXTURE0 0x84C0
#endif
#ifndef GL_FRAMEBUFFER
#define GL_FRAMEBUFFER 0x8D40
#endif
#ifndef GL_COLOR_ATTACHMENT0
#define GL_COLOR_ATTACHMENT0 0x8CE0
#endif
#ifndef GL_FRAMEBUFFER_COMPLETE
#define GL_FRAMEBUFFER_COMPLETE 0x8CD5
#endif
#define GLFN(ret, name, args)                                                                                          \
    typedef ret(APIENTRY *PFN_##name) args;                                                                            \
    static PFN_##name p_##name
GLFN(void, glGenFramebuffers, (GLsizei, GLuint *));
GLFN(void, glBindFramebuffer, (GLenum, GLuint));
GLFN(void, glFramebufferTexture2D, (GLenum, GLenum, GLenum, GLuint, GLint));
GLFN(GLenum, glCheckFramebufferStatus, (GLenum));
GLFN(void, glUniform1fv, (GLint, GLsizei, const GLfloat *));
GLFN(GLuint, glCreateShader, (GLenum));
GLFN(void, glShaderSource, (GLuint, GLsizei, const GLchar_ **, const GLint *));
GLFN(void, glCompileShader, (GLuint));
GLFN(void, glGetShaderiv, (GLuint, GLenum, GLint *));
GLFN(void, glGetShaderInfoLog, (GLuint, GLsizei, GLsizei *, GLchar_ *));
GLFN(GLuint, glCreateProgram, (void));
GLFN(void, glAttachShader, (GLuint, GLuint));
GLFN(void, glLinkProgram, (GLuint));
GLFN(void, glGetProgramiv, (GLuint, GLenum, GLint *));
GLFN(void, glGetProgramInfoLog, (GLuint, GLsizei, GLsizei *, GLchar_ *));
GLFN(void, glUseProgram, (GLuint));
GLFN(GLint, glGetUniformLocation, (GLuint, const GLchar_ *));
GLFN(GLint, glGetAttribLocation, (GLuint, const GLchar_ *));
GLFN(void, glUniform1i, (GLint, GLint));
GLFN(void, glUniform1f, (GLint, GLfloat));
GLFN(void, glUniform2f, (GLint, GLfloat, GLfloat));
GLFN(void, glUniformMatrix4fv, (GLint, GLsizei, GLboolean, const GLfloat *));
GLFN(void, glGenBuffers, (GLsizei, GLuint *));
GLFN(void, glBindBuffer, (GLenum, GLuint));
GLFN(void, glBufferData, (GLenum, ptrdiff_t, const void *, GLenum));
GLFN(void, glVertexAttribPointer, (GLuint, GLint, GLenum, GLboolean, GLsizei, const void *));
GLFN(void, glEnableVertexAttribArray, (GLuint));
GLFN(void, glDisableVertexAttribArray, (GLuint));
GLFN(void, glActiveTexture, (GLenum));
GLFN(void, glDeleteProgram, (GLuint));
GLFN(void, glDeleteShader, (GLuint));
GLFN(void, glGenVertexArrays, (GLsizei, GLuint *));
GLFN(void, glBindVertexArray, (GLuint));
#ifdef VIDEO_WIN
typedef BOOL(WINAPI *PFN_swapint)(int);
static PFN_swapint p_swapint;
static long(WINAPI *p_dwmflush)(void);
static int force_vsync = 0, use_dwm = 0;
/* ---- synchronisation with the screen ---- */
/* Windowed: interval 0 + DwmFlush (waits without using CPU). Fullscreen (DWM composition is skipped, DwmFlush does not
 * synchronize well): the driver's normal vsync. */
static void apply_sync(void) {
    use_dwm = p_dwmflush && !force_vsync && 1;
    if (p_swapint)
        p_swapint(getenv("DOW_SWAPINT") ? atoi(getenv("DOW_SWAPINT")) : (use_dwm ? 0 : 1));
}
#define LOADGL(n) p_##n = (PFN_##n)wglGetProcAddress(#n)
#else
#define LOADGL(n) p_##n = (PFN_##n)SDL_GL_GetProcAddress(#n)
#endif

/* size of the client area */
#ifdef VIDEO_WIN
static HWND hwnd;
static HDC hdc;
static HGLRC hrc;
#else
static SDL_Window *window;
static SDL_GLContext gl_context;
#endif
static int client_w = 0, client_h = 0;
static int source_w, source_h, texture_w, texture_h, texture_rgba;
static GLuint tex_main, tex_ov, vbo, vao;
static int cursor_shown;                                                          /* 1 = se ve el puntero del raton sobre el juego (modo marcar tiles) */
static GLuint ext_tex; static int ext_w, ext_h, vid_lw = 320, vid_lh = 192;   /* origen en una textura de la GPU (area ampliada): la textura, su tamano y el ancho logico del juego (320 normal) */
static int ov_w = 0, ov_h = 0, ov_on = 0;
static float fade_a = 0;                                     /* video_set_fade */
static int fullscreen = 0;
#ifdef VIDEO_WIN
static RECT win_rect;
static LONG win_style;
#define WIN_STYLE (WS_OVERLAPPEDWINDOW & ~WS_MAXIMIZEBOX)          /* sin maximizar: la ventana mantiene la proporcion 16:9 (WM_SIZING) */
#endif
static char shaders_dir_path[500];
static char ext_names[64][64];
static char ext_paths[64][520];
static int n_ext = 0;
static char error_text[400];
static int error_pending = 0;
static int frame_n = 0;
static char shot_path[600];
static char ext_cur[64];

#ifdef VIDEO_WIN
/* ---- window events ---- */
#define EVQ 512
static VEvent event_queue[EVQ];
static int event_head = 0, event_count = 0;
/* ---- window events ---- */
/* Queues an event of the window (key, resize, focus, quit) for video_poll. */
static void ev_push(int type, int vk, int down, int mods, int rep) {
    if (event_count < EVQ) {
        VEvent *e = &event_queue[(event_head + event_count) % EVQ];
        e->type = type;
        e->vk = vk;
        e->down = down;
        e->mods = mods;
        e->rep = rep;
        event_count++;
    }
}
/* The window procedure: turns the messages of the window into events (keys with the right Ctrl and the keypad Enter
 * told apart, Alt+F4, focus, size) and hides the mouse pointer over the game. */
static LRESULT CALLBACK wndproc(HWND h, UINT m, WPARAM w, LPARAM l) {
    switch (m) {
        case WM_CLOSE:
            ev_push(VE_QUIT, 0, 0, 0, 0);
            return 0;
        case WM_DESTROY:
            return 0;
        case WM_ERASEBKGND:
            return 1;
        /* the mouse pointer is never shown over the game */
        case WM_SETCURSOR:
            if (LOWORD(l) == HTCLIENT) {
                SetCursor(cursor_shown ? LoadCursor(NULL, IDC_CROSS) : NULL);
                return TRUE;
            }
            break;
        case WM_SIZING:          /* en ventana, el area del juego siempre 16:9 */
            if (!fullscreen) {
                RECT *r = (RECT *)l, nc = {0, 0, 0, 0};
                AdjustWindowRect(&nc, (DWORD)GetWindowLongA(h, GWL_STYLE), FALSE);
                int ncw = nc.right - nc.left - 0, nch = nc.bottom - nc.top;
                int cw = (r->right - r->left) - ncw, ch = (r->bottom - r->top) - nch;
                if (w == WMSZ_TOP || w == WMSZ_BOTTOM) {
                    r->right = r->left + ch * 16 / 9 + ncw;
                } else {
                    int nh = cw * 9 / 16 + nch;
                    if (w == WMSZ_TOP || w == WMSZ_TOPLEFT || w == WMSZ_TOPRIGHT)
                        r->top = r->bottom - nh;
                    else
                        r->bottom = r->top + nh;
                }
                return TRUE;
            }
            break;
        case WM_SIZE:
            client_w = LOWORD(l);
            client_h = HIWORD(l);
            ev_push(VE_RESIZE, 0, 0, 0, 0);
            return 0;
        case WM_SETFOCUS:
            ev_push(VE_FOCUS, 0, 1, 0, 0);
            return 0;
        case WM_KILLFOCUS:
            ev_push(VE_FOCUS, 0, 0, 0, 0);
            return 0;
        case WM_KEYDOWN:
        case WM_SYSKEYDOWN:
        case WM_KEYUP:
        case WM_SYSKEYUP: {
            int down = (m == WM_KEYDOWN || m == WM_SYSKEYDOWN), rep = down && (l & (1 << 30));
            int vk = (int)w;
            /* tell right Ctrl/Alt and numeric-keypad Enter apart */
            int ext = (l >> 24) & 1;
            if (vk == VK_CONTROL)
                vk = ext ? VK_RCONTROL : VK_LCONTROL;
            /* numeric-keypad Enter */
            if (vk == VK_RETURN && ext)
                vk = 0x10D;
            int mods = (GetKeyState(VK_SHIFT) & 0x8000 ? 1 : 0) | (GetKeyState(VK_CONTROL) & 0x8000 ? 2 : 0) |
                       (GetKeyState(VK_MENU) & 0x8000 ? 4 : 0);
            /* Alt+F4 closes the window */
            if (m == WM_SYSKEYDOWN && vk == VK_F4 && ((l >> 29) & 1)) {
                ev_push(VE_QUIT, 0, 0, 0, 0);
                return 0;
            }
            if (vk == VK_F10 || vk == VK_MENU) {
                ev_push(VE_KEY, vk, down, mods, rep);
                return 0;
            }
            ev_push(VE_KEY, vk, down, mods, rep);
            return 0;
        }
        case WM_SYSCOMMAND:
            if ((w & 0xFFF0) == SC_KEYMENU)
                return 0;
            break;
    }
    return DefWindowProcA(h, m, w, l);
}
/* Processes the window's messages and returns the next queued event; 0 when there are none. */
int video_poll(VEvent *e) {
    MSG msg;
    while (PeekMessageA(&msg, NULL, 0, 0, PM_REMOVE)) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    if (!event_count)
        return 0;
    *e = event_queue[event_head];
    event_head = (event_head + 1) % EVQ;
    event_count--;
    return 1;
}

#endif
/* ---- shaders ---- */
static const char *VERT_SRC = "#version 330\nin vec2 in_pos; in vec2 in_uv; out vec2 uv;\nvoid main() { gl_Position = "
                              "vec4(in_pos, 0.0, 1.0); uv = in_uv; }\n";
static const char *COMMON_SRC =
    "#version 330\n"
    "uniform sampler2D tex;\n"
    "uniform vec2 srcSize;\n"
    "uniform vec2 texSize;\n"
    "uniform vec2 outSize;\n"
    "uniform float frame;\n"
    "uniform int smooth_mode;\n"
    "uniform float p_scan;\n"
    "uniform float p_mask;\n"
    "uniform float p_curv;\n"
    "uniform float p_bright;\n"
    "uniform float p_vig;\n"
    "uniform float p_bloom;\n"
    "in vec2 uv; out vec4 fragColor;\n"
    "\n"
    "vec3 fetch(vec2 c) {\n"
    "    if (smooth_mode == 0) return texture(tex, (floor(c * texSize) + 0.5) / texSize).rgb;\n"
    "    return texture(tex, c).rgb;\n"   /* 1 suave; 2 muy suave: la imagen ya viene desenfocada (blur_pass, en video_draw) y se lee igual que con suave */
    "}\n"
    "vec2 curve(vec2 c, float k) {\n"
    "    c = c * 2.0 - 1.0; vec2 o = abs(c.yx) * k * 0.25; c = c + c * o * o * 2.0; return c * 0.5 + 0.5;\n"
    "}\n";
static const char *FRAG_NONE = "void main() { fragColor = vec4(fetch(uv) * p_bright, 1.0); }\n";
static const char *FRAG_SCAN = "void main() {\n"
                               "    vec3 c = fetch(uv);\n"
                               "    float y = uv.y * srcSize.y; float d = fract(y) - 0.5;\n"
                               "    float w = 1.0 - p_scan * smoothstep(0.0, 0.5, abs(d)) * (0.35 + 0.65 * (1.0 - "
                               "dot(c, vec3(0.299, 0.587, 0.114))));\n"
                               "    fragColor = vec4(c * w * p_bright, 1.0);\n"
                               "}\n";
static const char *FRAG_CRT =
    "void main() {\n"
    "    vec2 q = curve(uv, p_curv * 2.0);\n"
    "    if (q.x < 0.0 || q.x > 1.0 || q.y < 0.0 || q.y > 1.0) { fragColor = vec4(0.0, 0.0, 0.0, 1.0); return; }\n"
    "    vec3 c = fetch(q);\n"
    "    if (p_bloom > 0.0) {\n"
    "        vec2 o = 1.5 / srcSize;\n"
    "        vec3 b = (fetch(q + vec2(o.x, 0.0)) + fetch(q - vec2(o.x, 0.0)) + fetch(q + vec2(0.0, o.y)) + fetch(q - "
    "vec2(0.0, o.y))) * 0.25;\n"
    "        c = mix(c, max(c, b), p_bloom * 0.6) + b * p_bloom * 0.15;\n"
    "    }\n"
    "    float y = q.y * srcSize.y; float d = fract(y) - 0.5;\n"
    "    float lum = dot(c, vec3(0.299, 0.587, 0.114));\n"
    "    float beam = mix(0.55, 1.0, lum);\n"
    "    float sl = 1.0 - p_scan * pow(clamp(abs(d) * 2.0, 0.0, 1.0), 2.0) * (1.6 - beam);\n"
    "    float mkz = max(1.0, outSize.y / 1080.0);\n"
    "    float a0 = (gl_FragCoord.x - 0.5) / mkz, b0 = (gl_FragCoord.x + 0.5) / mkz;\n"
    "    vec3 ch = vec3(0.0, 1.0, 2.0);\n"
    "    vec3 ia = floor(a0 / 3.0) + clamp(a0 - 3.0 * floor(a0 / 3.0) - ch, 0.0, 1.0);\n"
    "    vec3 ib = floor(b0 / 3.0) + clamp(b0 - 3.0 * floor(b0 / 3.0) - ch, 0.0, 1.0);\n"
    "    vec3 mk = mix(vec3(0.35), vec3(1.0), (ib - ia) * mkz);\n"
    "    vec3 m = mix(vec3(1.0), mk * 1.35, p_mask);\n"
    "    c = c * sl * m * p_bright;\n"
    "    vec2 v = q * 2.0 - 1.0; c *= 1.0 - p_vig * dot(v, v) * 0.35;\n"
    "    fragColor = vec4(c, 1.0);\n"
    "}\n";
static const char *OV_FRAG = "#version 330\nuniform sampler2D tex; in vec2 uv; out vec4 fragColor;\nvoid main() { "
                             "fragColor = texture(tex, uv); }\n";

/* Compiles a shader; on error the log goes to error_text (reported once by video_take_error). */
static GLuint compile(GLenum type, const char *src) {
    GLuint s = p_glCreateShader(type);
    p_glShaderSource(s, 1, &src, NULL);
    p_glCompileShader(s);
    GLint ok = 0;
    p_glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        GLchar_ log[400];
        GLsizei n = 0;
        p_glGetShaderInfoLog(s, sizeof log - 1, &n, log);
        log[n] = 0;
        snprintf(error_text, sizeof error_text, "shader: %s", log);
        error_pending = 1;
        p_glDeleteShader(s);
        return 0;
    }
    return s;
}
/* Compiles and links a vertex + fragment shader into a program; 0 on error. */
static GLuint make_program(const char *vs, const char *fs) {
    GLuint v = compile(GL_VERTEX_SHADER, vs), f = v ? compile(GL_FRAGMENT_SHADER, fs) : 0;
    if (!v || !f)
        return 0;
    GLuint p = p_glCreateProgram();
    p_glAttachShader(p, v);
    p_glAttachShader(p, f);
    p_glLinkProgram(p);
    GLint ok = 0;
    p_glGetProgramiv(p, GL_LINK_STATUS, &ok);
    if (!ok) {
        GLchar_ log[400];
        GLsizei n = 0;
        p_glGetProgramInfoLog(p, sizeof log - 1, &n, log);
        log[n] = 0;
        snprintf(error_text, sizeof error_text, "shader: %s", log);
        error_pending = 1;
        p_glDeleteProgram(p);
        return 0;
    }
    p_glDeleteShader(v);
    p_glDeleteShader(f);
    return p;
}
static GLuint prog_builtin[3], prog_ov, prog_ext;
static GLuint prog_blur, fbo_blur, tex_blur;                                      /* filtro muy suave (blur_pass) */
static int blur_w, blur_h, blur_bad;
static char prog_ext_name[64];
static float ext_par[64];
static char ext_par_name[64][48];
static int n_ext_par = 0;

/* The built-in shader program (0 none, 1 scanlines, 2 CRT), compiled the first time it is needed. */
static GLuint builtin(int which) {
    if (prog_builtin[which])
        return prog_builtin[which];
    const char *body = which == 0 ? FRAG_NONE : which == 1 ? FRAG_SCAN : FRAG_CRT;
    size_t n = strlen(COMMON_SRC) + strlen(body) + 1;
    char *fs = (char *)malloc(n);
    snprintf(fs, n, "%s%s", COMMON_SRC, body);
    prog_builtin[which] = make_program(VERT_SRC, fs);
    free(fs);
    return prog_builtin[which];
}

#ifdef GODS_GLCORE
/* OpenGL core (Mac): no hay perfil de compatibilidad. Los shaders de RetroArch con las macros COMPAT_ (#if __VERSION__ >= 130)
 * ya valen tal cual; los escritos a la antigua (crt-pi: attribute, varying, texture2D, gl_FragColor) se traducen aqui palabra por
 * palabra: attribute -> in, varying -> out (vertices) / in (fragmentos), texture2D -> texture, gl_FragColor -> una salida propia.
 * Las lineas de preprocesador se traducen igual (las ramas inactivas no importan) y la salida propia solo se declara si se usa
 * fuera de ellas (si no, habria dos salidas de color). Devuelve un texto nuevo (malloc). */
static int core_word(const char *s, size_t i, const char *w) {
    size_t n = strlen(w);
    if (strncmp(s + i, w, n))
        return 0;
    char a = i ? s[i - 1] : ' ', b = s[i + n];
    return !(a == '_' || (a >= '0' && a <= '9') || (a >= 'a' && a <= 'z') || (a >= 'A' && a <= 'Z')) &&
           !(b == '_' || (b >= '0' && b <= '9') || (b >= 'a' && b <= 'z') || (b >= 'A' && b <= 'Z'));
}
static char *core_fix(const char *body, int vertex) {
    size_t n = strlen(body), k = 0;
    char *o = (char *)malloc(n * 2 + 64);
    int line_pp = 0, at_start = 1, need_out = 0;
    for (size_t i = 0; i < n;) {
        char c = body[i];
        if (c == '\n') { at_start = 1; line_pp = 0; o[k++] = c; i++; continue; }
        if (at_start && c != ' ' && c != '\t') { line_pp = c == '#'; at_start = 0; }
        const char *w = NULL, *r = NULL;
        if (core_word(body, i, "attribute")) w = "attribute", r = vertex ? "in" : "attribute";
        else if (core_word(body, i, "varying")) w = "varying", r = vertex ? "out" : "in";
        else if (core_word(body, i, "texture2D")) w = "texture2D", r = "texture";
        else if (core_word(body, i, "gl_FragColor")) { w = "gl_FragColor", r = "gods_FragColor"; if (!vertex && !line_pp) need_out = 1; }
        if (w) { memcpy(o + k, r, strlen(r)); k += strlen(r); i += strlen(w); continue; }
        o[k++] = c; i++;
    }
    o[k] = 0;
    if (!need_out)
        return o;
    char *t = (char *)malloc(k + 64);
    snprintf(t, k + 64, "out vec4 gods_FragColor;\n%s", o);
    free(o);
    return t;
}
#endif
/* Loads an external RetroArch .glsl shader: reads its #pragma parameters (with their defaults) and compiles it as
 * vertex and fragment shader from the same file. Returns 0 on error. */
static GLuint load_external(const char *path) {
    size_t n;
    uint8_t *d = read_file(path, &n);
    if (!d)
        return 0;
    char *src = (char *)malloc(n + 1);
    size_t k = 0;
    for (size_t i = 0; i < n; i++)
        if (d[i] != '\r')
            src[k++] = (char)d[i];
    src[k] = 0;
    free(d);
    char *body = src;
    if (!strncmp(body, "#version", 8)) {
        while (*body && *body != '\n')
            body++;
        if (*body)
            body++;
    }
    n_ext_par = 0;
    /* parameters with their default value */
    for (char *p = body; (p = strstr(p, "#pragma parameter")) != NULL;) {
        char name[48];
        float def;
        if (sscanf(p, "#pragma parameter %47s \"%*[^\"]\" %f", name, &def) == 2 && n_ext_par < 64) {
            snprintf(ext_par_name[n_ext_par], 48, "%s", name);
            ext_par[n_ext_par++] = def;
        }
        p += 10;
    }
    size_t m = strlen(body) + 200;
    char *vs = (char *)malloc(m), *fs = (char *)malloc(m);
#ifdef GODS_GLCORE
    char *bv = core_fix(body, 1), *bf = core_fix(body, 0);
    m = (strlen(bv) > strlen(bf) ? strlen(bv) : strlen(bf)) + 200;
    free(vs), free(fs), vs = (char *)malloc(m), fs = (char *)malloc(m);
    snprintf(vs, m, "#version 330 core\n#define VERTEX\n#define PARAMETER_UNIFORM\n%s", bv);
    snprintf(fs, m, "#version 330 core\n#define FRAGMENT\n#define PARAMETER_UNIFORM\n%s", bf);
    free(bv), free(bf);
#else
    snprintf(vs, m, "#version 330 compatibility\n#define VERTEX\n#define PARAMETER_UNIFORM\n%s", body);
    snprintf(fs, m, "#version 330 compatibility\n#define FRAGMENT\n#define PARAMETER_UNIFORM\n%s", body);
#endif
    GLuint p = make_program(vs, fs);
    free(vs);
    free(fs);
    free(src);
    return p;
}

/* ---- external shaders and presets ---- */
#ifdef VIDEO_WIN
/* Lists the .glsl files of the shader folder. */
static void scan_external(void) {
    n_ext = 0;
    if (!shaders_dir_path[0])
        return;
    char pat[600];
    snprintf(pat, sizeof pat, "%s\\*.glsl", shaders_dir_path);
    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pat, &fd);
    if (h == INVALID_HANDLE_VALUE)
        return;
    do {
        if (n_ext < 64) {
            snprintf(ext_paths[n_ext], sizeof ext_paths[0], "%s/%s", shaders_dir_path, fd.cFileName);
            snprintf(ext_names[n_ext], sizeof ext_names[0], "%s", fd.cFileName);
            char *dot = strrchr(ext_names[n_ext], '.');
            if (dot)
                *dot = 0;
            n_ext++;
        }
    } while (FindNextFileA(h, &fd));
    FindClose(h);
}
#else
static int ext_entry(const char *name, void *ctx) {
    (void)ctx;
    if (n_ext >= 64)
        return 0;
    snprintf(ext_names[n_ext], sizeof ext_names[0], "%.63s", name);
    char *dot = strrchr(ext_names[n_ext], '.');
    if (dot)
        *dot = 0;
    n_ext++;
    return 1;
}
static int ext_cmp(const void *a, const void *b) { return _stricmp((const char *)a, (const char *)b); }
/* Lists the .glsl files of the shader folder, in alphabetical order like Windows gives them. */
static void scan_external(void) {
    n_ext = 0;
    if (!shaders_dir_path[0])
        return;
    port_list_files(shaders_dir_path, ".glsl", ext_entry, NULL);
    qsort(ext_names, (size_t)n_ext, sizeof ext_names[0], ext_cmp);
    for (int i = 0; i < n_ext; i++)
        snprintf(ext_paths[i], sizeof ext_paths[0], "%.450s/%.63s.glsl", shaders_dir_path, ext_names[i]);
}
#endif
/* How many external shaders were found. */
int video_external_count(void) {
    return n_ext;
}
/* Name of external shader i (the file name without .glsl). */
const char *video_external_name(int i) {
    return i >= 0 && i < n_ext ? ext_names[i] : "";
}

/* Selects one of the built-in effects (None, Scanlines, Soft CRT, Full CRT) with its factory parameters. */
void video_set_preset(const char *name) {
    static const struct {
        const char *n;
        int sh, flt;
        VidParams p;
    } P[4] = {{"None", 0, 0, {0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f}},
              {"Scanlines", 1, 1, {0.45f, 0.0f, 0.0f, 1.08f, 0.0f, 0.0f}},
              {"Soft CRT", 2, 1, {0.35f, 0.25f, 0.10f, 1.10f, 0.35f, 0.15f}},
              {"Full CRT", 2, 1, {0.65f, 0.55f, 0.22f, 1.25f, 0.60f, 0.50f}}};
    for (int i = 0; i < 4; i++)
        if (!strcmp(P[i].n, name)) {
            snprintf(vcfg.preset, sizeof vcfg.preset, "%s", name);
            vcfg.filter = P[i].flt;
            vcfg.p = P[i].p;
            vcfg.external[0] = 0;
            return;
        }
}
/* Selects an external shader by name ("" = use the built-in effect). */
void video_use_external(const char *name) {
    snprintf(vcfg.external, sizeof vcfg.external, "%s", name);
    if (prog_ext) {
        p_glDeleteProgram(prog_ext);
        prog_ext = 0;
    }
    prog_ext_name[0] = 0;
}
/* Which built-in shader program the current preset uses. */
static int preset_shader(void) {
    if (!strcmp(vcfg.preset, "None"))
        return 0;
    if (!strcmp(vcfg.preset, "Scanlines"))
        return 1;
    return 2;
}

/* ---- window and context ---- */
#ifdef VIDEO_WIN
int video_refresh_hz(void) {
    DEVMODEA dm;
    memset(&dm, 0, sizeof dm);
    dm.dmSize = sizeof dm;
    if (EnumDisplaySettingsA(NULL, ENUM_CURRENT_SETTINGS, &dm) && dm.dmDisplayFrequency > 1)
        return (int)dm.dmDisplayFrequency;
    return 60;
}
/* The window handle (used by the fast-input thread to know if the window is in the foreground). */
void *video_hwnd(void) {
    return hwnd;
}
/* Size of the window's client area. */
void video_size(int *w, int *h) {
    *w = client_w;
    *h = client_h;
}
/* A shader error to report, once; NULL if there is none. */
const char *video_take_error(void) {
    if (!error_pending)
        return NULL;
    error_pending = 0;
    return error_text;
}
/* Sets the window title. */
void video_title(const char *t) {
    SetWindowTextA(hwnd, t);
}
#else
/* A shader error to report, once; NULL if there is none. */
const char *video_take_error(void) {
    if (!error_pending)
        return NULL;
    error_pending = 0;
    return error_text;
}
void video_size(int *w, int *h) {
    *w = client_w;
    *h = client_h;
}
#endif

static int soft_mode = 0;
static uint8_t *soft_src = NULL;                       /* modo sin OpenGL (solo Windows, GDI) */
static uint8_t *soft_ovl = NULL;
static int soft_ow = 0, soft_oh = 0;
/* The OpenGL functions beyond 1.1 (the context must be current). */
static void load_gl(void) {
    LOADGL(glCreateShader);
    LOADGL(glShaderSource);
    LOADGL(glCompileShader);
    LOADGL(glGetShaderiv);
    LOADGL(glGetShaderInfoLog);
    LOADGL(glCreateProgram);
    LOADGL(glAttachShader);
    LOADGL(glLinkProgram);
    LOADGL(glGetProgramiv);
    LOADGL(glGetProgramInfoLog);
    LOADGL(glUseProgram);
    LOADGL(glGetUniformLocation);
    LOADGL(glGetAttribLocation);
    LOADGL(glUniform1i);
    LOADGL(glUniform1f);
    LOADGL(glUniform2f);
    LOADGL(glUniformMatrix4fv);
    LOADGL(glGenBuffers);
    LOADGL(glBindBuffer);
    LOADGL(glBufferData);
    LOADGL(glVertexAttribPointer);
    LOADGL(glEnableVertexAttribArray);
    LOADGL(glDisableVertexAttribArray);
    LOADGL(glActiveTexture);
    LOADGL(glDeleteProgram);
    LOADGL(glDeleteShader);
    LOADGL(glGenVertexArrays);
    LOADGL(glBindVertexArray);
    LOADGL(glGenFramebuffers);
    LOADGL(glBindFramebuffer);
    LOADGL(glFramebufferTexture2D);
    LOADGL(glCheckFramebufferStatus);
    LOADGL(glUniform1fv);
}
/* Textures, buffers and shader programs (0 if the built-in shaders do not compile: no OpenGL 3.3). */
static int gl_objects(void) {
    if (!p_glCreateShader || !p_glGenVertexArrays)
        return 0;
    glGenTextures(1, &tex_main);
    glBindTexture(GL_TEXTURE_2D, tex_main);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    texture_rgba = 0, glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB8, source_w, source_h, 0, GL_RGB, GL_UNSIGNED_BYTE, NULL);
    texture_w = source_w;
    texture_h = source_h;
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glGenTextures(1, &tex_ov);
    glBindTexture(GL_TEXTURE_2D, tex_ov);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    static const float Q[16] = {-1, -1, 0, 1, 1, -1, 1, 1, -1, 1, 0, 0, 1, 1, 1, 0};
    p_glGenVertexArrays(1, &vao);
    p_glBindVertexArray(vao);
    p_glGenBuffers(1, &vbo);
    p_glBindBuffer(GL_ARRAY_BUFFER, vbo);
    p_glBufferData(GL_ARRAY_BUFFER, sizeof Q, Q, GL_STATIC_DRAW);
    /* the program's shaders do not compile: the no-shader mode is used */
    if (!builtin(0))
        return 0;
    builtin(1); builtin(2);                                           /* los otros programas integrados (scanlines, CRT) se compilan ahora y no al primer dibujo / al cambiar de preajuste (65 ms de parada) */
    scan_external();
    return 1;
}

#ifdef VIDEO_WIN
/* Opens the window and an OpenGL context, loads the extension functions, makes the buffers and the overlay program.
 * Returns 0 if OpenGL 3.3 is not available (then the software mode is used). Also declares the process DPI-aware:
 * without it Windows stretches the window by hand on scaled screens, which made fullscreen run at 12 fps on a 4K
 * monitor. */
static int open_gl(int w, int h, int sw, int sh, const char *shaders_dir) {
    /* Without this Windows treats the program as "unscaled" and on a 4K screen with scaling it stretches the window by
     * hand: fullscreen ran at 12 fps */
    {
        typedef BOOL(WINAPI * PFN_dpictx)(HANDLE);
        HMODULE u = GetModuleHandleA("user32.dll");
        PFN_dpictx f = u ? (PFN_dpictx)GetProcAddress(u, "SetProcessDpiAwarenessContext") : NULL;
        if (!f || !f((HANDLE)-4 /* PER_MONITOR_AWARE_V2 */)) {
            BOOL(WINAPI * g)(void) = u ? (BOOL(WINAPI *)(void))GetProcAddress(u, "SetProcessDPIAware") : NULL;
            if (g)
                g();
        }
    }
    source_w = sw;
    source_h = sh;
    snprintf(shaders_dir_path, sizeof shaders_dir_path, "%s", shaders_dir ? shaders_dir : "");
    for (char *c = shaders_dir_path; *c; c++)
        if (*c == '/')
            *c = 0x5C;
    HINSTANCE hi = GetModuleHandleA(NULL);
    WNDCLASSA wc;
    memset(&wc, 0, sizeof wc);
    wc.style = CS_OWNDC | CS_HREDRAW | CS_VREDRAW;
    wc.lpfnWndProc = wndproc;
    wc.hInstance = hi;
    wc.hCursor = NULL;
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);          /* sin esto la ventana se ve con basura/blanco hasta el primer fotograma */
    wc.lpszClassName = "DowPortWnd";
    wc.hIcon = LoadIconA(hi, MAKEINTRESOURCEA(1));
    RegisterClassA(&wc);
    RECT r = {0, 0, w, h};
    AdjustWindowRect(&r, WIN_STYLE, FALSE);
    { int hid = getenv("GODS_HIDDEN") != NULL;          /* pruebas sin molestar: la ventana fuera de la pantalla, sin boton en la barra de tareas y sin quitar el foco */
    hwnd = CreateWindowExA(hid ? WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE : 0, "DowPortWnd", "Dogs of War - port 60 fps", WIN_STYLE, hid ? -32000 : CW_USEDEFAULT,
                           hid ? -32000 : CW_USEDEFAULT, r.right - r.left, r.bottom - r.top, NULL, NULL, hi, NULL); }
    if (!hwnd)
        return 0;
    hdc = GetDC(hwnd);
    PIXELFORMATDESCRIPTOR pfd;
    memset(&pfd, 0, sizeof pfd);
    pfd.nSize = sizeof pfd;
    pfd.nVersion = 1;
    pfd.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
    pfd.iPixelType = PFD_TYPE_RGBA;
    pfd.cColorBits = 32;
    pfd.iLayerType = PFD_MAIN_PLANE;
    int pf = ChoosePixelFormat(hdc, &pfd);
    if (!pf || !SetPixelFormat(hdc, pf, &pfd))
        return 0;
    hrc = wglCreateContext(hdc);
    if (!hrc || !wglMakeCurrent(hdc, hrc))
        return 0;
    load_gl();
    p_swapint = (PFN_swapint)wglGetProcAddress("wglSwapIntervalEXT");
    /* With swap interval 1 the driver waits for the VBL SPINNING (one core at 100 %). Interval 0 is preferred, waiting
       for the DWM composition (DwmFlush, blocks without using CPU); DOW_VSYNC=1 goes back to the classic vsync. */
    {
        HMODULE dwm = LoadLibraryA("dwmapi.dll");
        if (dwm)
            p_dwmflush = (long(WINAPI *)(void))GetProcAddress(dwm, "DwmFlush");
    }
    if (!p_dwmflush)
        force_vsync = 1;
    if (getenv("DOW_VSYNC"))
        force_vsync = 1;
    apply_sync();
    if (!gl_objects())
        return 0;
    { RECT r0; GetClientRect(hwnd, &r0); glViewport(0, 0, r0.right, r0.bottom); glClearColor(0, 0, 0, 1); for (int k = 0; k < 2; k++) { glClear(GL_COLOR_BUFFER_BIT); SwapBuffers(hdc); } }          /* los dos buffers en negro antes de mostrar la ventana */
    if (getenv("GODS_HIDDEN")) ShowWindow(hwnd, SW_SHOWNOACTIVATE); else { ShowWindow(hwnd, SW_SHOW); SetForegroundWindow(hwnd); }
    RECT cr;
    GetClientRect(hwnd, &cr);
    client_w = cr.right;
    client_h = cr.bottom;
    return 1;
}

/* ------------------------------------------------------------------------------------------------ software mode (GDI,
 * no OpenGL or shaders) If there is no OpenGL 3.3 (missing driver, remote desktop, virtual machine...) or the shaders
 * do not compile, the image is scaled with GDI: same aspect, filter and menu, without CRT effects. */
static HBITMAP soft_bm = NULL;
static HDC soft_dc = NULL;
static void *soft_bits = NULL;
static int soft_bw = 0, soft_bh = 0;

/* Opens the window in software mode (see above). */
static int open_soft(int w, int h, int sw, int sh) {
    soft_mode = 1;
    source_w = sw;
    source_h = sh;
    soft_src = (uint8_t *)calloc((size_t)sw * sh, 4);
    HINSTANCE hi = GetModuleHandleA(NULL);
    WNDCLASSA wc;
    memset(&wc, 0, sizeof wc);
    wc.style = CS_OWNDC | CS_HREDRAW | CS_VREDRAW;
    wc.lpfnWndProc = wndproc;
    wc.hInstance = hi;
    wc.hCursor = NULL;
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);          /* sin esto la ventana se ve con basura/blanco hasta el primer fotograma */
    wc.lpszClassName = "DowPortWnd";
    wc.hIcon = LoadIconA(hi, MAKEINTRESOURCEA(1));
    RegisterClassA(&wc);
    RECT r = {0, 0, w, h};
    AdjustWindowRect(&r, WIN_STYLE, FALSE);
    hwnd = CreateWindowExA(0, "DowPortWnd", "Dogs of War - port 60 fps", WIN_STYLE, CW_USEDEFAULT,
                           CW_USEDEFAULT, r.right - r.left, r.bottom - r.top, NULL, NULL, hi, NULL);
    if (!hwnd)
        return 0;
    hdc = GetDC(hwnd);
    ShowWindow(hwnd, SW_SHOW);
    SetForegroundWindow(hwnd);
    RECT cr;
    GetClientRect(hwnd, &cr);
    client_w = cr.right;
    client_h = cr.bottom;
    host_log("OpenGL 3.3 not available: software mode (no shaders)");
    return 1;
}
/* Software mode: scales the image with GDI to the window (same aspect and filter as the OpenGL path), then alpha-
 * blends the menu on it. */
static void soft_draw(void) {
    int ww = client_w, wh = client_h;
    if (ww < 1 || wh < 1)
        return;
    /* no menu: straight to the window (faster); nearest-neighbor adjustment if the magnification is an integer */
    if (!(ov_on && soft_ovl) && !shot_path[0] && fade_a <= 0) {
        int x, y, w, h;
        video_rect(&x, &y, &w, &h);
        if (x > 0 || y > 0 || w < ww || h < wh) {
            RECT r = {0, 0, ww, wh};
            FillRect(hdc, &r, (HBRUSH)GetStockObject(BLACK_BRUSH));
        }
        BITMAPINFO sb;
        memset(&sb, 0, sizeof sb);
        sb.bmiHeader.biSize = sizeof sb.bmiHeader;
        sb.bmiHeader.biWidth = source_w;
        sb.bmiHeader.biHeight = -source_h;
        sb.bmiHeader.biPlanes = 1;
        sb.bmiHeader.biBitCount = 32;
        sb.bmiHeader.biCompression = BI_RGB;
        SetStretchBltMode(hdc,
                          (vcfg.filter == 0 || (w % source_w == 0 && h % source_h == 0)) ? COLORONCOLOR : HALFTONE);
        SetBrushOrgEx(hdc, 0, 0, NULL);
        StretchDIBits(hdc, x, y, w, h, 0, 0, source_w, source_h, soft_src, &sb, DIB_RGB_COLORS, SRCCOPY);
        return;
    }
    if (!soft_bm || soft_bw != ww || soft_bh != wh) {
        if (soft_bm)
            DeleteObject(soft_bm);
        if (soft_dc)
            DeleteDC(soft_dc);
        BITMAPINFO bi;
        memset(&bi, 0, sizeof bi);
        bi.bmiHeader.biSize = sizeof bi.bmiHeader;
        bi.bmiHeader.biWidth = ww;
        bi.bmiHeader.biHeight = -wh;
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        bi.bmiHeader.biCompression = BI_RGB;
        soft_dc = CreateCompatibleDC(hdc);
        soft_bm = CreateDIBSection(hdc, &bi, DIB_RGB_COLORS, &soft_bits, NULL, 0);
        SelectObject(soft_dc, soft_bm);
        soft_bw = ww;
        soft_bh = wh;
    }
    int x, y, w, h;
    video_rect(&x, &y, &w, &h);
    memset(soft_bits, 0, (size_t)ww * wh * 4);
    BITMAPINFO sb;
    memset(&sb, 0, sizeof sb);
    sb.bmiHeader.biSize = sizeof sb.bmiHeader;
    sb.bmiHeader.biWidth = source_w;
    sb.bmiHeader.biHeight = -source_h;
    sb.bmiHeader.biPlanes = 1;
    sb.bmiHeader.biBitCount = 32;
    sb.bmiHeader.biCompression = BI_RGB;
    SetStretchBltMode(soft_dc, vcfg.filter == 0 ? COLORONCOLOR : HALFTONE);
    SetBrushOrgEx(soft_dc, 0, 0, NULL);
    StretchDIBits(soft_dc, x, y, w, h, 0, 0, source_w, source_h, soft_src, &sb, DIB_RGB_COLORS, SRCCOPY);
    /* menu: alpha blending over the image */
    if (ov_on && soft_ovl && soft_ow == w && soft_oh == h) {
        uint8_t *dst = (uint8_t *)soft_bits;
        for (int j = 0; j < h; j++) {
            uint8_t *d = dst + ((size_t)(y + j) * ww + x) * 4;
            const uint8_t *o = soft_ovl + (size_t)j * w * 4;
            for (int i = 0; i < w; i++, d += 4, o += 4) {
                int a = o[3];
                if (!a)
                    continue;
                d[0] = (uint8_t)(d[0] + ((o[2] - d[0]) * a) / 255);
                d[1] = (uint8_t)(d[1] + ((o[1] - d[1]) * a) / 255);
                d[2] = (uint8_t)(d[2] + ((o[0] - d[0 + 2]) * a) / 255);
            }
        }
    }
    if (fade_a > 0) {
        int k = (int)((1.0f - fade_a) * 256.0f + 0.5f);
        uint8_t *d = (uint8_t *)soft_bits;
        for (size_t i = 0, n = (size_t)ww * wh * 4; i < n; i++)
            d[i] = (uint8_t)((d[i] * k) >> 8);
    }
    if (shot_path[0]) {
        uint8_t *px = (uint8_t *)malloc((size_t)ww * wh * 3);
        const uint8_t *b = (const uint8_t *)soft_bits;
        for (int i = 0; i < ww * wh; i++) {
            px[i * 3] = b[i * 4 + 2];
            px[i * 3 + 1] = b[i * 4 + 1];
            px[i * 3 + 2] = b[i * 4];
        }
        png_write(shot_path, px, ww, wh, 3);
        free(px);
        shot_path[0] = 0;
    }
    BitBlt(hdc, 0, 0, ww, wh, soft_dc, 0, 0, SRCCOPY);
}
#endif

/* ---- opening and closing ---- */
/* Is the window in software mode (no shaders)? */
int video_is_software(void) {
    return soft_mode;
}
/* forgets the shader programs and textures (the context goes away) */
static void gl_forget(void) {
    for (int i = 0; i < 3; i++)
        prog_builtin[i] = 0;
    prog_ov = 0;
    prog_ext = 0;
    prog_ext_name[0] = 0;
    prog_blur = fbo_blur = tex_blur = 0;
    blur_w = blur_h = blur_bad = 0;
}
#ifdef VIDEO_WIN
void video_close(void);
/* Opens the window: OpenGL if possible, else the software mode. w x h = the size of the client area, sw x sh = the
 * size of the game image that video_upload will send. */
int video_open(int w, int h, int sw, int sh, const char *shaders_dir) {
    if (!getenv("DOW_SOFTWARE") && open_gl(w, h, sw, sh, shaders_dir))
        return 1;
    video_close();
    return open_soft(w, h, sw, sh);
}

#ifdef VIDEO_WIN
static void res_restore_mode(void);
#endif
/* Closes the window and frees everything. */
void video_close(void) {
#ifdef VIDEO_WIN
    res_restore_mode();
#endif
    gl_forget();
    if (soft_mode) {
        soft_mode = 0;
        free(soft_src);
        soft_src = NULL;
        free(soft_ovl);
        soft_ovl = NULL;
        if (soft_bm) {
            DeleteObject(soft_bm);
            soft_bm = NULL;
        }
        if (soft_dc) {
            DeleteDC(soft_dc);
            soft_dc = NULL;
        }
    }
    if (hrc) {
        wglMakeCurrent(NULL, NULL);
        wglDeleteContext(hrc);
        hrc = NULL;
    }
    if (hwnd && hdc) {
        ReleaseDC(hwnd, hdc);
    }
    if (hwnd) {
        DestroyWindow(hwnd);
        hwnd = NULL;
    }
}
#endif

/* ---- what is shown ---- */
/* Changes the size of the game image that video_upload sends (320 S x 200 S: the same image drawn S times bigger, to move things by fractions of a pixel). */
/* Usa una textura de la GPU (ya compuesta, ancho logico lw) como imagen de origen en lugar de la subida por CPU; tex = 0 vuelve a lo de siempre. */
void video_set_ext_source(unsigned tex, int w, int h, int lw, int lh) {
    ext_tex = tex;
    ext_w = w;
    ext_h = h;
    vid_lw = tex ? lw : 320;
    vid_lh = tex ? lh : 192;
}

void video_set_source(int sw, int sh) {
    if (sw == source_w && sh == source_h)
        return;
    source_w = sw;
    source_h = sh;
    if (soft_mode) {
        free(soft_src);
        soft_src = (uint8_t *)calloc((size_t)sw * sh, 4);
    }
}

/* Same as video_upload but from 0xAARRGGBB pixels: the texture is RGBA8 and the data goes in as BGRA, which is what the driver stores (no conversion on the CPU or in the driver, and a third
 * less data than RGB). Returns 0 when this path is not available (software mode, "shader source" 320x200): then use video_upload. */
int video_upload_bgra(const uint32_t *px) {
    if (soft_mode || vcfg.src_mode)
        return 0;
    glBindTexture(GL_TEXTURE_2D, tex_main);
    if (texture_w != source_w || texture_h != source_h || !texture_rgba) {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, source_w, source_h, 0, GL_BGRA, GL_UNSIGNED_BYTE, NULL);
        texture_w = source_w;
        texture_h = source_h;
        texture_rgba = 1;
    }
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, source_w, source_h, GL_BGRA, GL_UNSIGNED_BYTE, px);
    return 1;
}

/* Sends the next game image (RGB, source_w x source_h) to the graphics card. With "shader source" 320x200 the image
 * is first reduced to 320x200 (averaged or sampled) because some shaders want the original resolution. */
void video_upload(const uint8_t *rgb) {
    if (soft_mode) {
        size_t n = (size_t)source_w * source_h;
        for (size_t i = 0; i < n; i++) {
            soft_src[i * 4] = rgb[i * 3 + 2];
            soft_src[i * 4 + 1] = rgb[i * 3 + 1];
            soft_src[i * 4 + 2] = rgb[i * 3];
        }
        return;
    }
    glBindTexture(GL_TEXTURE_2D, tex_main);
    int S = source_w / 320;
    static uint8_t *small_ = NULL;
    /* TEST: the shaders always start from 320x200 */
    if (vcfg.src_mode && S >= 1) {
        if (S > 1) {
            if (!small_)
                small_ = (uint8_t *)malloc(320 * 200 * 3);
            for (int y = 0; y < 200; y++)
                for (int x = 0; x < 320; x++) {
                    uint8_t *d = small_ + ((size_t)y * 320 + x) * 3;
                    if (vcfg.src_mode == 2) {
                        const uint8_t *s =
                            rgb + (((size_t)y * S + S / 2) * (size_t)source_w + (size_t)x * S + S / 2) * 3;
                        d[0] = s[0];
                        d[1] = s[1];
                        d[2] = s[2];
                    } else {
                        unsigned a[3] = {0, 0, 0};
                        for (int j = 0; j < S; j++)
                            for (int i = 0; i < S; i++) {
                                const uint8_t *s =
                                    rgb + (((size_t)y * S + j) * (size_t)source_w + (size_t)x * S + i) * 3;
                                a[0] += s[0];
                                a[1] += s[1];
                                a[2] += s[2];
                            }
                        unsigned n = (unsigned)(S * S);
                        d[0] = (uint8_t)((a[0] + n / 2) / n);
                        d[1] = (uint8_t)((a[1] + n / 2) / n);
                        d[2] = (uint8_t)((a[2] + n / 2) / n);
                    }
                }
        }
        if (texture_w != 320 || texture_h != 200) {
            texture_rgba = 0, glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB8, 320, 200, 0, GL_RGB, GL_UNSIGNED_BYTE, NULL);
            texture_w = 320;
            texture_h = 200;
        }
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 320, 200, GL_RGB, GL_UNSIGNED_BYTE, S > 1 ? small_ : rgb);
        return;
    }
    if (texture_w != source_w || texture_h != source_h) {
        texture_rgba = 0, glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB8, source_w, source_h, 0, GL_RGB, GL_UNSIGNED_BYTE, NULL);
        texture_w = source_w;
        texture_h = source_h;
    }
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, source_w, source_h, GL_RGB, GL_UNSIGNED_BYTE, rgb);
}

void video_set_fade(float a) { fade_a = a < 0 ? 0 : a > 1 ? 1 : a; }

/* Sends the image of the menu (RGBA the size of the picture area), drawn AFTER the shader so the CRT effect does not
 * touch it. NULL hides it. */
void video_overlay(const uint8_t *rgba, int w, int h) {
    if (!rgba) {
        ov_on = 0;
        return;
    }
    if (soft_mode) {
        free(soft_ovl);
        soft_ovl = (uint8_t *)malloc((size_t)w * h * 4);
        memcpy(soft_ovl, rgba, (size_t)w * h * 4);
        soft_ow = w;
        soft_oh = h;
        ov_on = 1;
        return;
    }
    glBindTexture(GL_TEXTURE_2D, tex_ov);
    if (w != ov_w || h != ov_h) {
        ov_w = w;
        ov_h = h;
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, rgba);
    } else
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, rgba);
    ov_on = 1;
}

/* The rectangle of the window the game image occupies, from the window size and the aspect option (original 4:3,
 * square pixels 16:10, stretched, or whole multiples of 320x200). */
void video_rect(int *x, int *y, int *w, int *h) {
    int ww = client_w, wh = client_h, a = vcfg.aspect;
    if (a == 2) {
        *x = 0;
        *y = 0;
        *w = ww;
        *h = wh;
        return;
    }
    if (a == 3) {
        int k = ww / vid_lw < wh / (vid_lh + 8) ? ww / vid_lw : wh / (vid_lh + 8);
        if (k < 1)
            k = 1;
        *w = vid_lw * k;
        *h = (vid_lh + 8) * k;
        *x = (ww - *w) / 2;
        *y = (wh - *h) / 2;
        return;
    }
    double ratio = a == 0 ? vid_lw / ((vid_lh + 8) * 1.2) : vid_lw / (double)(vid_lh + 8);                       /* 320: 4:3 y 16:10; ancho ampliado: con pixeles del Atari (1,2 de alto) 427 da 16:9 */
    int w2 = ww, h2 = (int)lrint(w2 / ratio);
    if (h2 > wh) {
        h2 = wh;
        w2 = (int)lrint(h2 * ratio);
    }
    *w = w2;
    *h = h2;
    *x = (ww - w2) / 2;
    *y = (wh - h2) / 2;
}

/* El rectangulo que ocuparia una imagen de tamano logico lw x lh (para preparar el menu antes de que aparezca). */
void video_rect_for(int lw, int lh, int *w, int *h) {
    int sw = vid_lw, sh = vid_lh, x, y;
    vid_lw = lw; vid_lh = lh;
    video_rect(&x, &y, w, h);
    vid_lw = sw; vid_lh = sh;
}

#ifdef VIDEO_WIN
/* Raton: posicion en el area cliente y boton izquierdo; devuelve 0 si la ventana no esta activa o el puntero queda fuera. */
int video_mouse(int *x, int *y, int *left) {
    POINT pt;
    if (!hwnd || GetForegroundWindow() != hwnd || !GetCursorPos(&pt) || !ScreenToClient(hwnd, &pt)) return 0;
    *x = pt.x; *y = pt.y; *left = (GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0;
    return pt.x >= 0 && pt.y >= 0 && pt.x < client_w && pt.y < client_h;
}
void video_show_cursor(int on) { cursor_shown = on; }
#endif
void video_logical(int *lw, int *lh) { *lw = vid_lw; *lh = vid_lh; }     /* tamano logico de la imagen presentada (sin las 8 filas del rotulo) */

/* ---- drawing a frame ---- */
/* Sets a float uniform of a program (if it has it). */
static void u1f(GLuint p, const char *n, float v) {
    GLint l = p_glGetUniformLocation(p, n);
    if (l >= 0)
        p_glUniform1f(l, v);
}
/* Sets a vec2 uniform. */
static void u2f(GLuint p, const char *n, float a, float b) {
    GLint l = p_glGetUniformLocation(p, n);
    if (l >= 0)
        p_glUniform2f(l, a, b);
}
/* Sets an int uniform. */
static void u1i(GLuint p, const char *n, int v) {
    GLint l = p_glGetUniformLocation(p, n);
    if (l >= 0)
        p_glUniform1i(l, v);
}

/* Draws the full-screen rectangle for the built-in shaders (their own vertex layout: position and texture
 * coordinate). */
static void draw_quad_builtin(GLuint p) {
    p_glBindVertexArray(vao);
    p_glBindBuffer(GL_ARRAY_BUFFER, vbo);
    GLint a0 = p_glGetAttribLocation(p, "in_pos"), a1 = p_glGetAttribLocation(p, "in_uv");
    if (a0 >= 0) {
        p_glEnableVertexAttribArray((GLuint)a0);
        p_glVertexAttribPointer((GLuint)a0, 2, GL_FLOAT, GL_FALSE, 16, (void *)0);
    }
    if (a1 >= 0) {
        p_glEnableVertexAttribArray((GLuint)a1);
        p_glVertexAttribPointer((GLuint)a1, 2, GL_FLOAT, GL_FALSE, 16, (void *)8);
    }
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    if (a0 >= 0)
        p_glDisableVertexAttribArray((GLuint)a0);
    if (a1 >= 0)
        p_glDisableVertexAttribArray((GLuint)a1);
}
/* Draws it for the external shaders, which expect the RetroArch attribute names (VertexCoord, TexCoord) and a MVP
 * matrix. */
static void draw_quad_external(GLuint p) {
    static GLuint ebo = 0;
    static const float Q[16] = {-1, -1, 0, 1, 1, -1, 1, 1, -1, 1, 0, 0, 1, 1, 1, 0};
    if (!ebo) {
        float d[32];
        for (int i = 0; i < 4; i++) {
            d[i * 8 + 0] = Q[i * 4];
            d[i * 8 + 1] = Q[i * 4 + 1];
            d[i * 8 + 2] = 0;
            d[i * 8 + 3] = 1;
            d[i * 8 + 4] = Q[i * 4 + 2];
            d[i * 8 + 5] = Q[i * 4 + 3];
            d[i * 8 + 6] = 0;
            d[i * 8 + 7] = 1;
        }
        p_glGenBuffers(1, &ebo);
        p_glBindBuffer(GL_ARRAY_BUFFER, ebo);
        p_glBufferData(GL_ARRAY_BUFFER, sizeof d, d, GL_STATIC_DRAW);
    }
    p_glBindVertexArray(vao);
    p_glBindBuffer(GL_ARRAY_BUFFER, ebo);
    GLint a0 = p_glGetAttribLocation(p, "VertexCoord"), a1 = p_glGetAttribLocation(p, "TexCoord");
    if (a0 >= 0) {
        p_glEnableVertexAttribArray((GLuint)a0);
        p_glVertexAttribPointer((GLuint)a0, 4, GL_FLOAT, GL_FALSE, 32, (void *)0);
    }
    if (a1 >= 0) {
        p_glEnableVertexAttribArray((GLuint)a1);
        p_glVertexAttribPointer((GLuint)a1, 4, GL_FLOAT, GL_FALSE, 32, (void *)16);
    }
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    if (a0 >= 0)
        p_glDisableVertexAttribArray((GLuint)a0);
    if (a1 >= 0)
        p_glDisableVertexAttribArray((GLuint)a1);
}

/* Draws the menu image over the game (alpha blended) if there is one. */
static void draw_overlay(void) {
    if (!ov_on)
        return;
    if (!prog_ov)
        prog_ov = make_program(VERT_SRC, OV_FRAG);
    if (!prog_ov)
        return;
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    p_glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, tex_ov);
    p_glUseProgram(prog_ov);
    u1i(prog_ov, "tex", 0);
    draw_quad_builtin(prog_ov);
    glDisable(GL_BLEND);
}

/* Black over the whole window with opacity fade_a (a one-pixel texture drawn with the menu's program). */
static void draw_fade(int ww, int wh) {
    static GLuint tex;
    if (fade_a <= 0)
        return;
    if (!prog_ov)
        prog_ov = make_program(VERT_SRC, OV_FRAG);
    if (!prog_ov)
        return;
    uint8_t px[4] = {0, 0, 0, (uint8_t)(fade_a * 255.0f + 0.5f)};
    p_glActiveTexture(GL_TEXTURE0);
    if (!tex) {
        glGenTextures(1, &tex);
        glBindTexture(GL_TEXTURE_2D, tex);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, px);
    } else {
        glBindTexture(GL_TEXTURE_2D, tex);
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
    }
    glViewport(0, 0, ww, wh);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    p_glUseProgram(prog_ov);
    u1i(prog_ov, "tex", 0);
    draw_quad_builtin(prog_ov);
    glDisable(GL_BLEND);
}

/* Filtros suave y muy suave (vcfg.filter 1 y 2): antes del shader (integrado o externo) la imagen de origen se desenfoca en la GPU con una gaussiana que, sumada a la
 * bilineal con que el shader la lee (un texel: texel^2 / 6 de varianza), da el desenfoque pedido en pixeles del juego, el mismo con cualquier precision o zoom
 * (si la bilineal ya desenfoca mas, como con la imagen a 1x, no se hace nada). Mismo tamano que el origen; la salida pixel a pixel (gl_FragCoord), sin coordenadas de textura (el cuadrilatero va invertido en v). */
static const char *BLUR_SRC =
    "#version 330\n"
    "uniform sampler2D src; uniform float kx[9]; uniform float ky[9]; uniform int rx; uniform int ry;\n"
    "in vec2 uv; out vec4 fragColor;\n"
    "void main() {\n"
    "    ivec2 p = ivec2(gl_FragCoord.xy), m = textureSize(src, 0) - 1; vec3 a = vec3(0.0);\n"
    "    for (int j = -ry; j <= ry; j++) for (int i = -rx; i <= rx; i++)\n"
    "        a += kx[i + 4] * ky[j + 4] * texelFetch(src, clamp(p + ivec2(i, j), ivec2(0), m), 0).rgb;\n"
    "    fragColor = vec4(a, 1.0);\n"
    "}\n";
/* nucleo de 1 dimension (9 pesos, centro en 4) con varianza v (en texels^2): pequena = 3 pesos a, 1 - 2a, a; si no, gaussiana muestreada */
static int blur_kernel(double v, float *k) {
    for (int i = 0; i < 9; i++)
        k[i] = 0;
    if (v <= 0.001) {
        k[4] = 1;
        return 0;
    }
    if (v < 0.5) {
        k[3] = k[5] = (float)(v / 2);
        k[4] = (float)(1 - v);
        return 1;
    }
    int r = (int)ceil(2.5 * sqrt(v));
    if (r > 4)
        r = 4;
    double s = 0;
    for (int i = -r; i <= r; i++)
        s += exp(-(double)(i * i) / (2 * v));
    for (int i = -r; i <= r; i++)
        k[i + 4] = (float)(exp(-(double)(i * i) / (2 * v)) / s);
    return r;
}
/* devuelve la textura desenfocada (0 si no se puede: se usa el origen tal cual) */
static GLuint blur_pass(GLuint src, int sw, int sh, double var) {
    /* tamano de un texel en pixeles del juego, por eje; var = varianza total buscada en pixeles del juego^2 */
    double tx = (double)vid_lw / sw, ty = (double)(vid_lh + 8) / sh;
    float kx[9], ky[9];
    int rx = blur_kernel(var / (tx * tx) - 1.0 / 6.0, kx), ry = blur_kernel(var / (ty * ty) - 1.0 / 6.0, ky);
    if (!rx && !ry)
        return 0;                                                                 /* la bilineal ya desenfoca eso (o mas): sin pasada */
    if (blur_bad || sw < 1 || sh < 1 || !p_glGenFramebuffers || !p_glUniform1fv)
        return 0;
    if (!prog_blur) {
        prog_blur = make_program(VERT_SRC, BLUR_SRC);
        if (!prog_blur) {
            blur_bad = 1;
            return 0;
        }
        p_glGenFramebuffers(1, &fbo_blur);
        glGenTextures(1, &tex_blur);
        glBindTexture(GL_TEXTURE_2D, tex_blur);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        blur_w = blur_h = 0;
    }
    if (blur_w != sw || blur_h != sh) {
        glBindTexture(GL_TEXTURE_2D, tex_blur);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, sw, sh, 0, GL_BGRA, GL_UNSIGNED_BYTE, NULL);
        p_glBindFramebuffer(GL_FRAMEBUFFER, fbo_blur);
        p_glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, tex_blur, 0);
        if (p_glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) {
            p_glBindFramebuffer(GL_FRAMEBUFFER, 0);
            blur_bad = 1;
            return 0;
        }
        blur_w = sw;
        blur_h = sh;
    }
    p_glBindFramebuffer(GL_FRAMEBUFFER, fbo_blur);
    glViewport(0, 0, sw, sh);
    p_glUseProgram(prog_blur);
    p_glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, src);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);          /* sin esto la textura de 4:3 (filtro por defecto con mipmaps, que no tiene) esta incompleta y se lee negra */
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    u1i(prog_blur, "src", 0);
    p_glUniform1fv(p_glGetUniformLocation(prog_blur, "kx"), 9, kx);
    p_glUniform1fv(p_glGetUniformLocation(prog_blur, "ky"), 9, ky);
    u1i(prog_blur, "rx", rx);
    u1i(prog_blur, "ry", ry);
    draw_quad_builtin(prog_blur);
    p_glBindFramebuffer(GL_FRAMEBUFFER, 0);
    return tex_blur;
}

#ifdef VIDEO_WIN
static void frame_begin(void) {}
static void frame_swap(void) { SwapBuffers(hdc); }
static void frame_wait(void) { if (use_dwm) p_dwmflush(); }
static void frame_soft(void) { soft_draw(); }
#else
static void frame_begin(void);
static void frame_swap(void);
static void frame_wait(void);
static void frame_soft(void) {}
#endif

/* Draws one frame: clears the window, picks the shader (external, or built-in by preset) and sets its uniforms, draws
 * the game image in its rectangle and then the menu, takes the screenshot if one was requested, swaps buffers and
 * waits for the screen. The uniforms follow the RetroArch convention (OutputSize, TextureSize, InputSize...). */
void video_draw(void) {
    if (soft_mode) {
        frame_n++;
        frame_soft();
        return;
    }
    frame_n++;
    frame_begin();
    int ww = client_w, wh = client_h;
    if (ww < 1 || wh < 1) {
        frame_swap();
        return;
    }
    GLuint src = ext_tex ? ext_tex : tex_main;
    if (vcfg.filter >= 1 && !getenv("GODS_NOBLUR")) {                         /* suave: el desenfoque de la bilineal a 3x (0,136 pixeles del juego), con cualquier precision o zoom; muy suave: 0,25 (con 0,163, un 20 % mas, no se notaba; 0,55 era demasiado) */
        double sg = vcfg.filter == 2 ? (getenv("GODS_XSMOOTH") ? atof(getenv("GODS_XSMOOTH")) : 0.25) : sqrt(1.0 / 54.0);
        GLuint b = blur_pass(src, ext_tex ? ext_w : texture_w, ext_tex ? ext_h : texture_h, sg * sg);
        if (b)
            src = b;
    }
    glViewport(0, 0, ww, wh);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    int x, y, w, h;
    video_rect(&x, &y, &w, &h);
    glViewport(x, y, w, h);
    p_glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, src);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, vcfg.filter == 0 ? GL_NEAREST : GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, vcfg.filter == 0 ? GL_NEAREST : GL_LINEAR);
    /* test: pretend the picture is that tall (checks the resolution-independent phosphor mask) */
    int done = 0;
    float out_h = (float)h;
    {
        const char *mh = getenv("DOW_MASKH");
        if (mh && getenv("DOW_TEST"))
            out_h = (float)atof(mh);
    }
    if (vcfg.external[0]) {
        for (int i = 0; i < n_ext && !done; i++)
            if (!strcmp(ext_names[i], vcfg.external)) {
                if (!prog_ext || strcmp(prog_ext_name, vcfg.external)) {
                    if (prog_ext)
                        p_glDeleteProgram(prog_ext);
                    double t_compile = now_s();
                    prog_ext = load_external(ext_paths[i]);
                    if (now_s() - t_compile > 0.1)
                        host_log_file("shader %s: loading and compiling took %.0f ms", ext_names[i],
                                      (now_s() - t_compile) * 1000.0);
                    snprintf(prog_ext_name, sizeof prog_ext_name, "%s", vcfg.external);
                }
                if (!prog_ext) {
                    snprintf(error_text, sizeof error_text, "External shader %s failed", vcfg.external);
                    error_pending = 1;
                    vcfg.external[0] = 0;
                    break;
                }
                GLuint p = prog_ext;
                p_glUseProgram(p);
                static const float I[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
                GLint l = p_glGetUniformLocation(p, "MVPMatrix");
                if (l >= 0)
                    p_glUniformMatrix4fv(l, 1, GL_FALSE, I);
                u1i(p, "Texture", 0);
                u2f(p, "InputSize", (float)vid_lw, (float)(vid_lh + 8));
                u2f(p, "TextureSize", (float)vid_lw, (float)(vid_lh + 8));
                u2f(p, "OutputSize", (float)w, out_h);
                u1i(p, "FrameCount", frame_n);
                u1i(p, "FrameDirection", 1);
                for (int k = 0; k < n_ext_par; k++)
                    u1f(p, ext_par_name[k], ext_par[k]);
                draw_quad_external(p);
                done = 1;
            }
    }
    if (!done) {
        GLuint p = builtin(preset_shader());
        if (p) {
            p_glUseProgram(p);
            u1i(p, "tex", 0);
            u2f(p, "srcSize", (float)vid_lw, (float)(vid_lh + 8));
            u2f(p, "texSize", (float)(ext_tex ? ext_w : texture_w), (float)(ext_tex ? ext_h : texture_h));
            u2f(p, "outSize", (float)w, out_h);
            u1f(p, "frame", (float)frame_n);
            u1i(p, "smooth_mode", vcfg.filter);
            u1f(p, "p_scan", vcfg.p.p_scan);
            u1f(p, "p_mask", vcfg.p.p_mask);
            u1f(p, "p_curv", vcfg.p.p_curv);
            u1f(p, "p_bright", vcfg.p.p_bright);
            u1f(p, "p_vig", vcfg.p.p_vig);
            u1f(p, "p_bloom", vcfg.p.p_bloom);
            draw_quad_builtin(p);
        }
    }
    glViewport(x, y, w, h);
    draw_overlay();
    draw_fade(ww, wh);
    if (shot_path[0]) {
        uint8_t *px = (uint8_t *)malloc((size_t)ww * wh * 3), *fl = (uint8_t *)malloc((size_t)ww * wh * 3);
        glReadBuffer(GL_BACK);
        glPixelStorei(GL_PACK_ALIGNMENT, 1);
        glReadPixels(0, 0, ww, wh, GL_RGB, GL_UNSIGNED_BYTE, px);
        for (int yy = 0; yy < wh; yy++)
            memcpy(fl + (size_t)yy * ww * 3, px + (size_t)(wh - 1 - yy) * ww * 3, (size_t)ww * 3);
        png_write(shot_path, fl, ww, wh, 3);
        free(px);
        free(fl);
        shot_path[0] = 0;
    }
    frame_swap();
    frame_wait();
}
/* ---- screenshots and fullscreen ---- */
/* Asks for a PNG of the window's contents to be written at the end of the next frame. */
int video_screenshot(const char *path) {
    snprintf(shot_path, sizeof shot_path, "%s", path);
    return 1;
}

#ifdef VIDEO_WIN
/* ---- the 16:9 resolutions of the monitor: the only ones offered ---- */
typedef struct { int w, h, hz; } ResMode;          /* hz: the mode of that size closest to 60 Hz */
static ResMode res_list[64];
static int res_n, res_done, res_sel = -1, res_changed;
static char res_dev[40];
static int res_near60(int hz) { return hz >= 59 && hz <= 61; }
static void res_enum(void) {
    if (res_done || !hwnd)
        return;
    res_done = 1;
    MONITORINFOEXA mi;
    memset(&mi, 0, sizeof mi);
    mi.cbSize = sizeof mi;
    if (GetMonitorInfoA(MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST), (MONITORINFO *)&mi))
        snprintf(res_dev, sizeof res_dev, "%s", mi.szDevice);
    for (int i = 0; i < 4000; i++) {
        DEVMODEA dm;
        memset(&dm, 0, sizeof dm);
        dm.dmSize = sizeof dm;
        if (!EnumDisplaySettingsExA(res_dev[0] ? res_dev : NULL, i, &dm, 0))
            break;
        if (dm.dmBitsPerPel < 24 || (dm.dmDisplayFlags & DM_INTERLACED) || dm.dmPelsWidth * 9 != dm.dmPelsHeight * 16)
            continue;          /* only exactly 16:9 */
        int w = (int)dm.dmPelsWidth, h = (int)dm.dmPelsHeight, hz = (int)dm.dmDisplayFrequency, k;
        for (k = 0; k < res_n; k++)
            if (res_list[k].w == w)
                break;
        if (k == res_n) {
            if (res_n >= 64)
                continue;
            res_list[res_n++] = (ResMode){w, h, hz};
        } else {
            int d_old = abs(res_list[k].hz - 60), d_new = abs(hz - 60);
            if (res_near60(res_list[k].hz) ? 0 : (res_near60(hz) || d_new < d_old))
                res_list[k].hz = hz;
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
/* Switches the monitor to the chosen resolution (nothing if it already is in it). */
static void res_apply_mode(void) {
    if (res_sel < 0 || res_sel >= res_n || getenv("GODS_HIDDEN") || getenv("GODS_NORESMODE"))          /* the tests do not touch the monitor */
        return;
    ResMode *m = &res_list[res_sel];
    DEVMODEA cur;
    memset(&cur, 0, sizeof cur);
    cur.dmSize = sizeof cur;
    if (!EnumDisplaySettingsExA(res_dev[0] ? res_dev : NULL, ENUM_CURRENT_SETTINGS, &cur, 0))
        return;
    if ((int)cur.dmPelsWidth == m->w && (int)cur.dmPelsHeight == m->h && (int)cur.dmDisplayFrequency == m->hz)
        return;
    DEVMODEA dm = cur;
    dm.dmPelsWidth = (DWORD)m->w;
    dm.dmPelsHeight = (DWORD)m->h;
    dm.dmDisplayFrequency = (DWORD)m->hz;
    dm.dmFields = DM_PELSWIDTH | DM_PELSHEIGHT | DM_DISPLAYFREQUENCY | DM_BITSPERPEL;
    LONG r = ChangeDisplaySettingsExA(res_dev[0] ? res_dev : NULL, &dm, NULL, CDS_FULLSCREEN, NULL);
    if (r == DISP_CHANGE_SUCCESSFUL)
        res_changed = 1;
    else
        host_log("Could not switch the monitor to %dx%d at %d Hz (code %ld)", m->w, m->h, m->hz, (long)r);
}
static void res_restore_mode(void) {
    if (res_changed) {
        ChangeDisplaySettingsExA(res_dev[0] ? res_dev : NULL, NULL, NULL, 0, NULL);
        res_changed = 0;
    }
}
/* The window covering the whole monitor. */
static void fs_place(void) {
    MONITORINFO mi;
    mi.cbSize = sizeof mi;
    GetMonitorInfoA(MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST), &mi);
    /* 1 px TALLER (it sticks out at the bottom): it covers the whole monitor, so the taskbar hides, but since it is
     * not exactly the same size Windows does not take it out of composition (independent flip, where DwmFlush does
     * not synchronize) */
    SetWindowLongA(hwnd, GWL_STYLE, WS_POPUP | WS_VISIBLE);
    SetWindowPos(hwnd, HWND_TOP, mi.rcMonitor.left, mi.rcMonitor.top, mi.rcMonitor.right - mi.rcMonitor.left,
                 mi.rcMonitor.bottom - mi.rcMonitor.top - (getenv("DOW_FSFULL") ? 0 : -1), SWP_FRAMECHANGED | SWP_SHOWWINDOW);
}
static void client_refresh(void) {
    RECT cr;
    GetClientRect(hwnd, &cr);
    client_w = cr.right;
    client_h = cr.bottom;
}
/* Chooses the resolution: in fullscreen the monitor switches to it; in a window the window gets that size (smaller if it does
 * not fit on the screen, always 16:9). */
void video_res_set(int i) {
    res_enum();
    if (i < 0 || i >= res_n || !hwnd)
        return;
    res_sel = i;
    if (fullscreen) {
        res_apply_mode();
        fs_place();
        client_refresh();
        apply_sync();
    } else {
        RECT wa;
        SystemParametersInfoA(SPI_GETWORKAREA, 0, &wa, 0);
        RECT nc = {0, 0, 0, 0};
        AdjustWindowRect(&nc, WIN_STYLE, FALSE);
        int cw = res_list[i].w, ch = res_list[i].h;
        int maxw = wa.right - wa.left - (nc.right - nc.left), maxh = wa.bottom - wa.top - (nc.bottom - nc.top);
        if (cw > maxw) {
            cw = maxw;
            ch = cw * 9 / 16;
        }
        if (ch > maxh) {
            ch = maxh;
            cw = ch * 16 / 9;
        }
        if (IsZoomed(hwnd))
            ShowWindow(hwnd, SW_RESTORE);
        SetWindowPos(hwnd, NULL, 0, 0, cw + (nc.right - nc.left), ch + (nc.bottom - nc.top), SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
        client_refresh();
    }
}
/* Switches between a window and fullscreen. Fullscreen is a borderless window one pixel taller than the monitor: it
 * covers the taskbar, and because it is not exactly the size of the screen Windows keeps it in composition instead of
 * "independent flip", where DwmFlush would not synchronise. */
void video_set_fullscreen(int on) {
    if (on == fullscreen)
        return;
    if (on) {
        GetWindowRect(hwnd, &win_rect);
        win_style = GetWindowLongA(hwnd, GWL_STYLE);
        res_enum();
        res_apply_mode();
        fs_place();
    } else {
        res_restore_mode();
        SetWindowLongA(hwnd, GWL_STYLE, win_style | WS_VISIBLE);
        SetWindowPos(hwnd, HWND_NOTOPMOST, win_rect.left, win_rect.top, win_rect.right - win_rect.left,
                     win_rect.bottom - win_rect.top, SWP_FRAMECHANGED | SWP_SHOWWINDOW);
    }
    fullscreen = on;
    client_refresh();
    apply_sync();
    if (getenv("DOW_TEST"))
        host_log("screen %s: client %dx%d, GL %s", on ? "fullscreen" : "windowed", client_w, client_h,
                 (const char *)glGetString(GL_RENDERER));
}
/* Is the window in fullscreen? */
int video_is_fullscreen(void) {
    return fullscreen;
}
void *video_gl_proc(const char *name) { return (void *)wglGetProcAddress(name); }
int video_key_down(int vk) { return (GetKeyState(vk) & 0x8000) != 0; }
int video_caps_lock(void) { return GetKeyState(VK_CAPITAL) & 1; }
int video_mouse_right(void) { return (GetAsyncKeyState(VK_RBUTTON) & 0x8000) != 0; }
void video_set_glfinish(int on) { (void)on; }          /* solo la ventana SDL */
int video_get_glfinish(void) { return 0; }
#else
#include "../port/video_sdl.inc"
#endif
