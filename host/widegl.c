/*
 * widegl.c - composicion en GPU del area de juego ampliada (16:9, y mas adelante el zoom). Ruta aparte del presentador por CPU (scene.c, scene_interp2): solo se usa con la opcion de area ampliada.
 *
 * scene_present_wide() (scene.c) hace el calculo de la interpolacion (que escena, desplazamiento del mapa, posicion de cada sprite) y aqui solo se pinta, en una textura RGBA de (ancho S) x (200 S) que
 * el dibujo final (video.c) usa como imagen de origen en lugar de la subida por CPU:
 *   1. mapa: un cuadrilatero de 32 x 16 por casilla con el tile de la tabla del juego ($F1A) en un atlas de indices (R8);
 *   2. sprites: cada escena decodifica sus graficos planares a indices (R8, 32 px de ancho, una banda por sprite); un cuadrilatero por sprite, el indice 0 es transparente (salvo el bloque opaco);
 *   3. marcador (capa de indices de 320 x 200, 0xFF = nada) en dos mitades: la izquierda pegada al borde izquierdo y la derecha al derecho;
 *   4. rotulo inferior (8 filas) centrado, con sus bordes extendidos a los lados.
 * El color sale de la paleta de CADA LINEA (tabla de 16 x 200 que da scene_wide_palette), que es lo que hace el raster de colores de las ventanas: el fragmento sabe su linea de juego.
 */
#if defined(_WIN32) && !defined(GODS_SDL)
#include <windows.h>
#include <GL/gl.h>
#else
#ifdef _WIN32
#include <windows.h>
#endif
#include <SDL_opengl.h>          /* contexto de compatibilidad (glBegin, gl_Vertex) */
#include <stddef.h>
#endif
#ifndef APIENTRY
#define APIENTRY
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "scene.h"
#include "host.h"
#include "bgrender.h"
#include "skin.h"
#include "video.h"

typedef char GLchar_;
typedef ptrdiff_t GLsizeiptr_;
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
#ifndef GL_FRAMEBUFFER
#define GL_FRAMEBUFFER 0x8D40
#endif
#ifndef GL_COLOR_ATTACHMENT0
#define GL_COLOR_ATTACHMENT0 0x8CE0
#endif
#ifndef GL_FRAMEBUFFER_COMPLETE
#define GL_FRAMEBUFFER_COMPLETE 0x8CD5
#endif
#ifndef GL_TEXTURE0
#define GL_TEXTURE0 0x84C0
#endif
#ifndef GL_TEXTURE1
#define GL_TEXTURE1 0x84C1
#endif
#ifndef GL_R8
#define GL_R8 0x8229
#endif
#ifndef GL_RED
#define GL_RED 0x1903
#endif
#ifndef GL_CLAMP_TO_EDGE
#define GL_CLAMP_TO_EDGE 0x812F
#endif
#ifndef GL_RGBA8
#define GL_RGBA8 0x8058
#endif
#ifndef GL_BGRA
#define GL_BGRA 0x80E1
#endif
#define GLFN(ret, name, args) typedef ret(APIENTRY *PFN_##name) args; static PFN_##name p_##name
#ifdef GODS_GLCORE
#define WG_VER "#version 330 core\n"          /* OpenGL core (Mac): sin gl_Vertex ni glBegin; los cuadros van en un bufer de vertices (quad) */
#ifndef GL_ARRAY_BUFFER
#define GL_ARRAY_BUFFER 0x8892
#endif
#ifndef GL_STREAM_DRAW
#define GL_STREAM_DRAW 0x88E0
#endif
GLFN(void, glGenVertexArrays, (GLsizei, GLuint *));
GLFN(void, glGenBuffers, (GLsizei, GLuint *));
GLFN(void, glBindBuffer, (GLenum, GLuint));
GLFN(void, glBufferData, (GLenum, GLsizeiptr_, const void *, GLenum));
GLFN(void, glVertexAttribPointer, (GLuint, GLint, GLenum, GLboolean, GLsizei, const void *));
GLFN(void, glEnableVertexAttribArray, (GLuint));
static GLuint wg_vao, wg_vbo;
#else
#define WG_VER "#version 330 compatibility\n"
#endif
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
GLFN(void, glUniform1i, (GLint, GLint));
GLFN(void, glUniform1f, (GLint, GLfloat));
GLFN(void, glUniform2f, (GLint, GLfloat, GLfloat));
GLFN(void, glActiveTexture, (GLenum));
GLFN(void, glGenFramebuffers, (GLsizei, GLuint *));
GLFN(void, glBindFramebuffer, (GLenum, GLuint));
GLFN(void, glFramebufferTexture2D, (GLenum, GLenum, GLenum, GLuint, GLint));
GLFN(GLenum, glCheckFramebufferStatus, (GLenum));
GLFN(void, glBindVertexArray, (GLuint));
GLFN(void, glGenRenderbuffers, (GLsizei, GLuint *));
GLFN(void, glBindRenderbuffer, (GLenum, GLuint));
GLFN(void, glRenderbufferStorage, (GLenum, GLenum, GLsizei, GLsizei));
GLFN(void, glFramebufferRenderbuffer, (GLenum, GLenum, GLenum, GLuint));
#ifndef GL_RENDERBUFFER
#define GL_RENDERBUFFER 0x8D41
#endif
#ifndef GL_DEPTH24_STENCIL8
#define GL_DEPTH24_STENCIL8 0x88F0
#endif
#ifndef GL_DEPTH_STENCIL_ATTACHMENT
#define GL_DEPTH_STENCIL_ATTACHMENT 0x821A
#endif

static const char *VS =
#ifdef GODS_GLCORE
    WG_VER
    "layout(location = 0) in vec2 aPos; layout(location = 1) in vec2 aUV; layout(location = 2) in float aOp;\n"
    "uniform vec2 uView;\n"
    "out vec2 vuv; out float vop;\n"
    "void main() { vec2 p = aPos / uView * 2.0 - 1.0; gl_Position = vec4(p, 0.0, 1.0); vuv = aUV; vop = aOp; }\n";
#else
    "#version 330 compatibility\n"
    "uniform vec2 uView;\n"
    "out vec2 vuv; out float vop;\n"
    "void main() { vec2 p = gl_Vertex.xy / uView * 2.0 - 1.0; gl_Position = vec4(p, 0.0, 1.0); vuv = gl_MultiTexCoord0.xy; vop = gl_Color.r; }\n";
#endif
/* uMode: 0 indices (el 0 es transparente salvo vop > 0.5), 1 capa del marcador (0xFF transparente), 2 indice constante uConst, 3 color directo (imagen del propio juego) */
static const char *FS =
    WG_VER
    "uniform sampler2D uTex; uniform sampler2D uPal; uniform int uMode; uniform int uConst; uniform float uS; uniform float uVH; uniform float uOff; uniform float uL191; uniform float uShA;\n"
    "in vec2 vuv; in float vop; out vec4 fragColor;\n"
    "void main() {\n"
    "  if (uMode == 5) { if (int(texture(uTex, vuv).r * 255.0 + 0.5) == 0) discard; fragColor = vec4(0.0, 0.0, 0.0, 1.0 - uShA); return; }\n"
    "  if (uMode == 6) { fragColor = vec4(0.0, 0.0, 0.0, 1.0); return; }\n"
    "  if (uMode == 7) { if ((int(texture(uTex, vuv).r * 255.0 + 0.5) & 15) != 1) discard; fragColor = vec4(0.0, 0.0, 0.0, 1.0); return; }\n"
    "  if (uMode == 8) { if (texture(uTex, vuv).a < 0.5) discard; fragColor = vec4(0.0, 0.0, 0.0, uShA); return; }\n"
    "  if (uMode == 3) { fragColor = vec4(texture(uTex, vuv).rgb, 1.0); return; }\n"
    "  if (uMode == 4) { vec4 c = texture(uTex, vuv); if (c.a < 0.5) discard; fragColor = vec4(c.rgb, 1.0); return; }\n"
    "  int idx = uConst;\n"
    "  if (uMode < 2) { idx = int(texture(uTex, vuv).r * 255.0 + 0.5);\n"
    "    if (uMode == 0 && idx == 0 && vop < 0.5) discard;\n"
    "    if (uMode == 1 && idx >= 255) discard; }\n"
    "  float yg = gl_FragCoord.y / uS;\n"
    "  float ly = uOff < 0.0 ? floor(yg * 192.0 / uVH) : floor(yg - uOff);\n  int line = yg >= uVH ? int(yg - uVH + 192.0) : (ly < 0.0 || ly > 191.0) ? 0 : int(min(ly, uL191));\n"   /* paleta por linea del juego: uOff < 0 = la linea es la de la pantalla de 1x a la misma altura relativa (el degradado del raster abarca toda la ventana); si no, la fila menos uOff (el marcador, el suyo propio); el rotulo inferior usa las lineas 192-199 */
    "  fragColor = vec4(texelFetch(uPal, ivec2(idx & 15, line), 0).rgb, 1.0);\n"
    "}\n";

/* opcion "Aspecto CRT original con alta precision" (vcfg.src_mode, como en video_upload para la imagen de 4:3): la imagen compuesta (S x) se reduce a 1x antes de los filtros CRT; 1 media de cada bloque S x S, 2 su pixel central */
static const char *FSA =
    WG_VER
    "uniform sampler2D uSrc; uniform int uS; uniform int uAM; out vec4 fragColor;\n"
    "void main() { ivec2 o = ivec2(gl_FragCoord.xy) * uS;\n"
    "  if (uAM == 2) { fragColor = vec4(texelFetch(uSrc, o + ivec2(uS / 2), 0).rgb, 1.0); return; }\n"
    "  vec3 a = vec3(0.0); for (int j = 0; j < uS; j++) for (int i = 0; i < uS; i++) a += texelFetch(uSrc, o + ivec2(i, j), 0).rgb;\n"
    "  fragColor = vec4(a / float(uS * uS), 1.0); }\n";

extern int host_att_dy, host_wide_mode;                                                       /* camara original - camara actual (hostfns.c) */
static GLuint prog, u_view, u_tex, u_pal, u_mode, u_const, u_s, u_vh, u_off, u_l191, u_sha;
/* Sombras en tiempo real (opcion): silueta negra de los sprites con shadow, desplazada, sobre el fondo y debajo de los sprites */
int widegl_shadow_on = 1, widegl_shadow_x = 4, widegl_shadow_y = 4; float widegl_shadow_alpha = 0.7f;
/* Sombras de logotipo y textos (opcion aparte, misma opacidad): pantallas fijas en gods_host.c (sd_compose) y la capa de texto del nivel aqui */
int widegl_tsha_on = 1, widegl_tsha_x = 2, widegl_tsha_y = 2;
int widegl_hsha_x = 1, widegl_hsha_y = 1;          /* la historia de la intro (letra pequena) tiene su posicion */
static int sky_raster;                                              /* el color 1 cambia por lineas (el degradado del cielo): la sombra no cae sobre el */
static GLuint fbo, fbo_tex; static int fbo_w, fbo_h;
static GLuint fbo_rb; static int fbo_stencil;          /* plantilla (stencil) del fbo: la sombra de un objeto sobre los que tiene detras; 0 si el driver no la da */
static GLuint prog_avg, ua_view, ua_src, ua_s, ua_am, fbo_avg, avg_tex; static int avg_w, avg_h;
static GLuint tex_tiles, tex_pal, tex_hud, tex_tick, tex_raw, tex_sk_idx, tex_sk_rgb; static unsigned sk_gen = 0xFFFFFFFFu;
#define NSLOT 8
static struct { GLuint tex; const void *key; uint64_t frame; int h; int y0[SC_MAXSPR]; } slot[NSLOT]; static int slot_next;
static uint8_t tile_cache[256][512]; static uint8_t tile_have[256];
static int ready = -1;

static GLuint compile(GLenum type, const char *src)
{
    GLuint s = p_glCreateShader(type); p_glShaderSource(s, 1, &src, NULL); p_glCompileShader(s);
    GLint ok = 0; p_glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) { char log[1024]; p_glGetShaderInfoLog(s, sizeof log, NULL, log); host_log("widegl: shader: %s", log); return 0; }
    return s;
}
static GLuint tex_new(int filter)
{
    GLuint t; glGenTextures(1, &t); glBindTexture(GL_TEXTURE_2D, t);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, filter); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, filter);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    return t;
}

static int max_tex = 2048;
int widegl_max_tex(void) { return max_tex; }
int widegl_init(void)
{
    if (ready >= 0) return ready;
    ready = 0;
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
#define LOAD(n) do { p_##n = (PFN_##n)video_gl_proc(#n); if (!p_##n) { host_log("widegl: missing GL function %s", #n); return 0; } } while (0)
    LOAD(glCreateShader); LOAD(glShaderSource); LOAD(glCompileShader); LOAD(glGetShaderiv); LOAD(glGetShaderInfoLog); LOAD(glCreateProgram); LOAD(glAttachShader); LOAD(glLinkProgram);
    LOAD(glGetProgramiv); LOAD(glGetProgramInfoLog); LOAD(glUseProgram); LOAD(glGetUniformLocation); LOAD(glUniform1i); LOAD(glUniform1f); LOAD(glUniform2f); LOAD(glActiveTexture);
    LOAD(glGenFramebuffers); LOAD(glBindFramebuffer); LOAD(glFramebufferTexture2D); LOAD(glCheckFramebufferStatus); LOAD(glBindVertexArray);
#ifdef GODS_GLCORE
    LOAD(glGenVertexArrays); LOAD(glGenBuffers); LOAD(glBindBuffer); LOAD(glBufferData); LOAD(glVertexAttribPointer); LOAD(glEnableVertexAttribArray);
    p_glGenVertexArrays(1, &wg_vao); p_glBindVertexArray(wg_vao); p_glGenBuffers(1, &wg_vbo); p_glBindBuffer(GL_ARRAY_BUFFER, wg_vbo);          /* por vertice: posicion, coordenada de textura y "opaco" (vop) */
    p_glBufferData(GL_ARRAY_BUFFER, 20 * sizeof(float), NULL, GL_STREAM_DRAW);
    p_glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 5 * sizeof(float), (const void *)0); p_glEnableVertexAttribArray(0);
    p_glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 5 * sizeof(float), (const void *)(2 * sizeof(float))); p_glEnableVertexAttribArray(1);
    p_glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, 5 * sizeof(float), (const void *)(4 * sizeof(float))); p_glEnableVertexAttribArray(2);
    p_glBindVertexArray(0);
#endif
    p_glGenRenderbuffers = (PFN_glGenRenderbuffers)video_gl_proc("glGenRenderbuffers"); p_glBindRenderbuffer = (PFN_glBindRenderbuffer)video_gl_proc("glBindRenderbuffer");          /* opcionales: sin ellas no hay sombra de objeto sobre objeto */
    p_glRenderbufferStorage = (PFN_glRenderbufferStorage)video_gl_proc("glRenderbufferStorage"); p_glFramebufferRenderbuffer = (PFN_glFramebufferRenderbuffer)video_gl_proc("glFramebufferRenderbuffer");
    GLuint v = compile(GL_VERTEX_SHADER, VS), f = compile(GL_FRAGMENT_SHADER, FS);
    if (!v || !f) { host_log("widegl: not available (shader did not compile): GL %s, %s", (const char *)glGetString(GL_VERSION), (const char *)glGetString(GL_RENDERER)); return 0; }
    prog = p_glCreateProgram(); p_glAttachShader(prog, v); p_glAttachShader(prog, f); p_glLinkProgram(prog);
    GLint ok = 0; p_glGetProgramiv(prog, GL_LINK_STATUS, &ok);
    if (!ok) { char log[1024]; p_glGetProgramInfoLog(prog, sizeof log, NULL, log); host_log("widegl: link: %s", log); return 0; }
    u_view = (GLuint)p_glGetUniformLocation(prog, "uView"); u_tex = (GLuint)p_glGetUniformLocation(prog, "uTex"); u_pal = (GLuint)p_glGetUniformLocation(prog, "uPal");
    u_mode = (GLuint)p_glGetUniformLocation(prog, "uMode"); u_const = (GLuint)p_glGetUniformLocation(prog, "uConst"); u_s = (GLuint)p_glGetUniformLocation(prog, "uS"); u_vh = (GLuint)p_glGetUniformLocation(prog, "uVH"); u_l191 = (GLuint)p_glGetUniformLocation(prog, "uL191"); u_sha = (GLuint)p_glGetUniformLocation(prog, "uShA"); u_off = (GLuint)p_glGetUniformLocation(prog, "uOff");
    tex_tiles = tex_new(GL_NEAREST); glTexImage2D(GL_TEXTURE_2D, 0, GL_R8, 32, 16 * 256, 0, GL_RED, GL_UNSIGNED_BYTE, NULL);
    tex_pal = tex_new(GL_NEAREST); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 16, 200, 0, GL_BGRA, GL_UNSIGNED_BYTE, NULL);
    tex_hud = tex_new(GL_NEAREST); glTexImage2D(GL_TEXTURE_2D, 0, GL_R8, 320, 200, 0, GL_RED, GL_UNSIGNED_BYTE, NULL);
    tex_tick = tex_new(GL_NEAREST); tex_raw = tex_new(GL_NEAREST);
    tex_sk_idx = tex_new(GL_NEAREST); glTexImage2D(GL_TEXTURE_2D, 0, GL_R8, 32, 16 * 256, 0, GL_RED, GL_UNSIGNED_BYTE, NULL);
    tex_sk_rgb = tex_new(GL_NEAREST); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 32, 16 * 256, 0, GL_BGRA, GL_UNSIGNED_BYTE, NULL);
    for (int i = 0; i < NSLOT; i++) { slot[i].tex = tex_new(GL_NEAREST); glTexImage2D(GL_TEXTURE_2D, 0, GL_R8, 32, 8192, 0, GL_RED, GL_UNSIGNED_BYTE, NULL); }
    p_glGenFramebuffers(1, &fbo);
    { GLuint fa = compile(GL_FRAGMENT_SHADER, FSA);                                                     /* el paso de reduccion a 1x (si falla, la imagen va sin reducir) */
      if (fa) { GLuint pa = p_glCreateProgram(); p_glAttachShader(pa, v); p_glAttachShader(pa, fa); p_glLinkProgram(pa); GLint lk = 0; p_glGetProgramiv(pa, GL_LINK_STATUS, &lk);
        if (lk) { prog_avg = pa; ua_view = (GLuint)p_glGetUniformLocation(pa, "uView"); ua_src = (GLuint)p_glGetUniformLocation(pa, "uSrc"); ua_s = (GLuint)p_glGetUniformLocation(pa, "uS"); ua_am = (GLuint)p_glGetUniformLocation(pa, "uAM"); p_glGenFramebuffers(1, &fbo_avg); } } }
    { GLint mt = 0; glGetIntegerv(GL_MAX_TEXTURE_SIZE, &mt); max_tex = mt > 0 ? mt : 2048; }
    ready = 1;
    host_log_file("widegl: ready (GL %s, %s, %s; max texture %d; stencil renderbuffer functions %s)", (const char *)glGetString(GL_VERSION), (const char *)glGetString(GL_VENDOR), (const char *)glGetString(GL_RENDERER), max_tex, p_glRenderbufferStorage ? "yes" : "no");
    return 1;
}

static void fbo_size(int w, int h)
{
    if (fbo_w == w && fbo_h == h) return;
    if (!fbo_tex) fbo_tex = tex_new(GL_NEAREST);
    glBindTexture(GL_TEXTURE_2D, fbo_tex);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, w, h, 0, GL_BGRA, GL_UNSIGNED_BYTE, NULL);
    p_glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    p_glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, fbo_tex, 0);
    fbo_stencil = 0;
    if (p_glGenRenderbuffers && p_glBindRenderbuffer && p_glRenderbufferStorage && p_glFramebufferRenderbuffer && !getenv("GODS_NOITEMSHADOW")) {
        if (!fbo_rb) p_glGenRenderbuffers(1, &fbo_rb);
        p_glBindRenderbuffer(GL_RENDERBUFFER, fbo_rb); p_glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH24_STENCIL8, w, h); p_glBindRenderbuffer(GL_RENDERBUFFER, 0);
        p_glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_RENDERBUFFER, fbo_rb);
        fbo_stencil = p_glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE;
        if (!fbo_stencil) p_glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_RENDERBUFFER, 0);
    }
    if (p_glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) { static int n_; if (n_++ < 8) host_log("widegl: framebuffer incomplete (%dx%d)", w, h); }
    fbo_w = w; fbo_h = h;
}

static void quad(float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1, float op)
{
#ifdef GODS_GLCORE
    const float v[20] = { x0, y0, u0, v0, op, x1, y0, u1, v0, op, x1, y1, u1, v1, op, x0, y1, u0, v1, op };          /* los cuatro vertices en el orden de GL_QUADS: el abanico da los mismos dos triangulos */
    p_glBufferData(GL_ARRAY_BUFFER, sizeof v, v, GL_STREAM_DRAW);
    glDrawArrays(GL_TRIANGLE_FAN, 0, 4);
    return;
#endif
    glColor3f(op, 0, 0);
    glBegin(GL_QUADS);
    glTexCoord2f(u0, v0); glVertex2f(x0, y0);
    glTexCoord2f(u1, v0); glVertex2f(x1, y0);
    glTexCoord2f(u1, v1); glVertex2f(x1, y1);
    glTexCoord2f(u0, v1); glVertex2f(x0, y1);
    glEnd();
}
static void tbind(int unit, GLuint t) { p_glActiveTexture(GL_TEXTURE0 + unit); glBindTexture(GL_TEXTURE_2D, t); }

/* la banda de graficos de la escena: todos sus sprites decodificados a indices (32 de ancho) uno debajo de otro */
static int sprite_slot(const Scene *sc)
{
    for (int i = 0; i < NSLOT; i++) if (slot[i].key == sc && slot[i].frame == sc->frame) return i;
    int s = slot_next; slot_next = (slot_next + 1) % NSLOT;
    static uint8_t buf[32 * 8192];
    int y = 0;
    for (int n = 0; n < sc->nspr; n++) {
        const SprRec *r = &sc->spr[n];
        slot[s].y0[n] = -1;
        if (r->kind == 3 || y + (int)r->rows > 8192) continue;
        const uint8_t *g = sc->pool + r->goff;
        int bpr = r->kind == 2 ? 8 : 16, w = r->kind == 2 ? 16 : 32;
        for (int row = 0; row < (int)r->rows; row++) {
            const uint8_t *p = g + row * bpr; unsigned wd[8];
            for (int k = 0; k < bpr / 2; k++) wd[k] = (unsigned)((p[2 * k] << 8) | p[2 * k + 1]);
            uint8_t *o = buf + (size_t)(y + row) * 32;
            for (int i = 0; i < w; i++) {
                int half = i >> 4, b = 15 - (i & 15), base = half * 4;
                o[i] = (uint8_t)(((wd[base] >> b) & 1) | (((wd[base + 1] >> b) & 1) << 1) | (((wd[base + 2] >> b) & 1) << 2) | (((wd[base + 3] >> b) & 1) << 3));
            }
        }
        slot[s].y0[n] = y; y += r->rows;
    }
    slot[s].key = sc; slot[s].frame = sc->frame; slot[s].h = y;
    glBindTexture(GL_TEXTURE_2D, slot[s].tex);
    if (y) glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 32, y, GL_RED, GL_UNSIGNED_BYTE, buf);
    return s;
}

static void begin(int W, int H, int S, int vh)
{
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1); glPixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    fbo_size(W, H);
    p_glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glViewport(0, 0, W, H);
    glDisable(GL_BLEND); glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE); glDisable(GL_SCISSOR_TEST); glDisable(GL_STENCIL_TEST);
#ifdef GODS_GLCORE
    p_glBindVertexArray(wg_vao); p_glBindBuffer(GL_ARRAY_BUFFER, wg_vbo);
#else
    p_glBindVertexArray(0);
#endif
    p_glUseProgram(prog);
    p_glUniform2f((GLint)u_view, (float)W, (float)H); p_glUniform1i((GLint)u_tex, 0); p_glUniform1i((GLint)u_pal, 1); p_glUniform1f((GLint)u_s, (float)S); p_glUniform1f((GLint)u_vh, (float)vh); p_glUniform1f((GLint)u_off, 0.0f);
    { static int o = -1; if (o < 0) o = getenv("GODS_L191OLD") != NULL; if (u_l191 != (GLuint)-1) p_glUniform1f((GLint)u_l191, o ? 191.0f : 190.0f); }          /* la linea 191 del juego ya lleva la paleta del rotulo (el color 4 pasa a su verde): con el area ampliada la ultima fila de la vista (las dos ultimas segun el zoom) caia en ella y salian pixeles verdes oscuros sobre el rotulo; se usa la 190 (GODS_L191OLD=1: como antes) */
    uint32_t pal[200 * 16]; scene_wide_palette(pal);
    { static int pl_ = -1, cnt; if (pl_ < 0) pl_ = getenv("GODS_PALLOG") != NULL; if (pl_ && (cnt++ % 120) == 0) fprintf(stderr, "paleta color 1 por linea: 0=%06X 60=%06X 90=%06X 120=%06X 150=%06X 191=%06X (att_dy %d vh %d)\n", pal[1] & 0xFFFFFF, pal[60 * 16 + 1] & 0xFFFFFF, pal[90 * 16 + 1] & 0xFFFFFF, pal[120 * 16 + 1] & 0xFFFFFF, pal[150 * 16 + 1] & 0xFFFFFF, pal[191 * 16 + 1] & 0xFFFFFF, host_att_dy, vh); }
    { int ch = 0; for (int y = 1; y < 190; y++) ch += pal[y * 16 + 1] != pal[(y - 1) * 16 + 1]; sky_raster = ch > 3; }
    tbind(1, tex_pal); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 16, 200, GL_BGRA, GL_UNSIGNED_BYTE, pal);
    p_glActiveTexture(GL_TEXTURE0);
}

/* final de la composicion: con la opcion de aspecto CRT original la imagen (W x H, escala S) se reduce a 1x (W / S x H / S), como la de 4:3 en video_upload; si no, la textura tal cual */
static unsigned finish(int W, int H, int S, int *outw, int *outh)
{
    *outw = W; *outh = H;
    int am = vcfg.src_mode;
    if (S <= 1 || (am != 1 && am != 2) || !prog_avg || getenv("GODS_NOWIDEAVG")) return fbo_tex;
    int w = W / S, h = H / S;
    if (avg_w != w || avg_h != h) {
        if (!avg_tex) avg_tex = tex_new(GL_NEAREST);
        glBindTexture(GL_TEXTURE_2D, avg_tex);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, w, h, 0, GL_BGRA, GL_UNSIGNED_BYTE, NULL);
        p_glBindFramebuffer(GL_FRAMEBUFFER, fbo_avg);
        p_glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, avg_tex, 0);
        if (p_glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) { static int lw_, lh_; if (lw_ != w || lh_ != h) { lw_ = w; lh_ = h; host_log("widegl: 1x framebuffer incomplete (%dx%d)", w, h); } p_glBindFramebuffer(GL_FRAMEBUFFER, 0); return fbo_tex; }
        avg_w = w; avg_h = h;
    }
    p_glBindFramebuffer(GL_FRAMEBUFFER, fbo_avg);
    glViewport(0, 0, w, h); glDisable(GL_SCISSOR_TEST); glDisable(GL_BLEND);
    p_glUseProgram(prog_avg);
    p_glUniform2f((GLint)ua_view, (float)w, (float)h); p_glUniform1i((GLint)ua_src, 0); p_glUniform1i((GLint)ua_s, S); p_glUniform1i((GLint)ua_am, am);
    tbind(0, fbo_tex);
    quad(0, 0, (float)w, (float)h, 0, 0, 1, 1, 0);
    p_glBindFramebuffer(GL_FRAMEBUFFER, 0);
    p_glUseProgram(0);
    *outw = w; *outh = h;
    return avg_tex;
}

/* Fotogramas en los que el presentador mantiene la ultima imagen: se redibuja solo el rotulo inferior sobre la composicion, que el fbo conserva (con la paleta con la que se compuso), para que no se pare */
static int held_ok, held_w, held_h;          /* el fbo tiene una composicion con rotulo (widegl_render) de este tamano */
unsigned widegl_retick(const uint8_t *tick, int tickw, int vw, int vh, int S, int *outw, int *outh)
{
    int W = vw * S, H = (vh + 8) * S;
    if (!held_ok || held_w != W || held_h != H || fbo_w != W || fbo_h != H) return 0;
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1); glPixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    p_glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glViewport(0, 0, W, H);
    glDisable(GL_BLEND); glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE); glDisable(GL_SCISSOR_TEST); glDisable(GL_STENCIL_TEST);
#ifdef GODS_GLCORE
    p_glBindVertexArray(wg_vao); p_glBindBuffer(GL_ARRAY_BUFFER, wg_vbo);
#else
    p_glBindVertexArray(0);
#endif
    p_glUseProgram(prog);
    p_glUniform1i((GLint)u_mode, 1);
    tbind(1, tex_pal); tbind(0, tex_tick);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_R8, tickw * S, 8 * S, 0, GL_RED, GL_UNSIGNED_BYTE, tick);
    quad(0, (float)(vh * S), (float)W, (float)H, 0, 0, 1, 1, 0);
    p_glBindFramebuffer(GL_FRAMEBUFFER, 0);
    p_glUseProgram(0);
    return finish(W, H, S, outw, outh);
}

/* pinta la imagen del plan (area ampliada, ancho logico vw) y devuelve la textura y su tamano */
unsigned widegl_render(const WidePlan *pl, int vw, int vh, int *outw, int *outh)
{
    if (!widegl_init()) return 0;
    int S = pl->S, W = vw * S, H = (vh + 8) * S;
    begin(W, H, S, vh);
    held_ok = 1; held_w = W; held_h = H;
    { static int old = -1; if (old < 0) old = getenv("GODS_OLDRASTER") != NULL; p_glUniform1f((GLint)u_off, old ? (pl->raw && !pl->score ? (float)pl->roy : (float)host_att_dy) : -1.0f); }          /* el degradado del raster (el color 1 cambia con la linea de pantalla: el cielo) abarca TODA la altura de la ventana, como en la pantalla de 1x; GODS_OLDRASTER=1: anclado a la ventana original, que dejaba plano casi todo y mostraba los tiles bajo ella con la ultima banda */
    p_glUniform1i((GLint)u_mode, 2); p_glUniform1i((GLint)u_const, 0);
    quad(0, 0, (float)W, (float)H, 0, 0, 1, 1, 0);                                   /* color 0 de la paleta de cada linea (lo que queda sin mapa) */
    /* mapa */
    const Scene *bg = pl->bg;
    tbind(0, tex_tiles);
    for (int r = 0; r < bg->ids_rows; r++) for (int c = 0; c < bg->ids_cols; c++) {
        int id = bg->ids[r * WG_MAXCOLS + c];
        if (!id) continue;
        if (!tile_have[id] || (1)) {
            uint8_t t[512]; bg_tile_indices((uint32_t)id, t);
            if (!tile_have[id] || memcmp(t, tile_cache[id], 512)) { memcpy(tile_cache[id], t, 512); tile_have[id] = 1; glTexSubImage2D(GL_TEXTURE_2D, 0, 0, id * 16, 32, 16, GL_RED, GL_UNSIGNED_BYTE, t); }
        }
    }
    glEnable(GL_SCISSOR_TEST); glScissor(0, 0, W, vh * S);
    if (bg->skin_on && bg->skin_gen != sk_gen) {                                   /* la piel de tiles: sus tiles a la GPU (indices y color real) */
        sk_gen = bg->skin_gen;
        static uint8_t idxbuf[32 * 16 * 256]; static uint32_t rgbbuf[32 * 16 * 256];                       /* las dos tablas enteras en una sola subida cada una (510 subidas pequenas costaban ~13 ms al empezar cada nivel) */
        memset(idxbuf, 0, 32 * 16); memset(rgbbuf, 0, sizeof(uint32_t) * 32 * 16);
        for (int id = 1; id < 256; id++) { memcpy(idxbuf + (size_t)id * 32 * 16, skin_wide_idx(id), 32 * 16); memcpy(rgbbuf + (size_t)id * 32 * 16, skin_wide_rgb(id), sizeof(uint32_t) * 32 * 16); }
        tbind(0, tex_sk_idx); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 32, 16 * 256, GL_RED, GL_UNSIGNED_BYTE, idxbuf);
        tbind(0, tex_sk_rgb); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 32, 16 * 256, GL_BGRA, GL_UNSIGNED_BYTE, rgbbuf);
    }
    for (int pass = 0; pass < 3; pass++) {                                           /* 0 tiles del juego, 1 tiles de la piel (indices), 2 tiles de la piel (color real) */
        tbind(0, pass == 0 ? tex_tiles : pass == 1 ? tex_sk_idx : tex_sk_rgb);
        p_glUniform1i((GLint)u_mode, pass == 2 ? 3 : 0);
        for (int r = 0; r < bg->ids_rows; r++) for (int c = 0; c < bg->ids_cols; c++) {
            int id = bg->ids[r * WG_MAXCOLS + c], kd = bg->skin_on ? bg->skin_kind[r * WG_MAXCOLS + c] : 0;
            if (!id || (kd == 0) != (pass == 0) || (kd && kd != pass)) continue;
            if (kd) id = bg->skin_tile[r * WG_MAXCOLS + c];
            float x = (float)(pl->bgx + c * 32 * S), y = (float)(pl->bgy + r * 16 * S);
            if (x >= W || y >= vh * S || x + 32 * S <= 0 || y + 16 * S <= 0) continue;
            quad(x, y, x + 32 * S, y + 16 * S, 0, (float)(id * 16) / 4096.0f, 1, (float)(id * 16 + 16) / 4096.0f, 1);      /* los tiles son opacos (el indice 0 tambien se pinta) */
        }
    }
    if (pl->raw && pl->rawpx && !pl->score) {                                         /* fuera del bucle de nivel: la imagen del propio juego (320 x 192) sobre el mapa, sin las partes del marcador que se colocan en las esquinas */
        static uint32_t rb[320 * 192];          /* a 1x: la tarjeta amplia al vecino mas cercano (componer y subir a escala S costaba milisegundos por fotograma) */
        const Scene *hm = pl->main;
        for (int y = 0; y < 192; y++) {
            const uint8_t *h = hm->hud + (size_t)y * SC_W, *g = pl->fg ? pl->fg + (size_t)y * 320 : NULL; const uint32_t *src = pl->rawpx + (size_t)y * 320; uint32_t *dst = rb + (size_t)y * 320;
            for (int x = 0; x < 320; x++) dst[x] = g ? (g[x] ? src[x] | 0xFF000000u : 0u) : (hm->hudn && h[x] != 0xFF) ? 0u : (src[x] | 0xFF000000u);
        }
        tbind(0, tex_raw); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 320, 192, 0, GL_BGRA, GL_UNSIGNED_BYTE, rb);
        p_glUniform1i((GLint)u_mode, 4);
        if (pl->score) {                                                              /* pantalla de puntuacion: solo lo que dibuja el juego sobre el nivel (texto, iconos, marcador), con el tamano y el sitio que tendria a 1x: de alto, toda la ventana, y centrado */
            float z = (float)vh / 192.0f, x0 = ((float)vw - 320.0f * z) * 0.5f * S;
            quad(x0, 0, x0 + 320.0f * z * S, (float)vh * S, 0, 0, 1, 1, 0);
        } else quad((float)(pl->rox * S), (float)(pl->roy * S), (float)((pl->rox + 320) * S), (float)((pl->roy + 192) * S), 0, 0, 1, 1, 0);
    }
    p_glUniform1i((GLint)u_mode, 0);
    /* sprites */
    const Scene *m = pl->main; int s0 = sprite_slot(m);
    int nd = 0; while (nd < pl->items.n && pl->items.it[nd].spr->ret == 0x01A6F4) nd++;
    /* objetos amontonados (shadow == 2: los del suelo, con las sombras pintadas quitadas): la sombra de cada uno cae tambien sobre los que se pintaron antes (detras).
     * Plantilla: 0x80 = fondo y demas sprites; 1-127 = orden del objeto; bit 0x80 en un objeto = ya oscurecido (cada pixel una sola vez, como la sombra del fondo) */
    int item_sh = 0, item_n = 0;
    /* y entre ellos se pintan de derecha a izquierda: el de mas a la izquierda queda delante (la sombra cae hacia la derecha, sobre los de detras) */
    static int ord[SC_MAXSPR]; for (int k = 0; k < pl->items.n; k++) ord[k] = k;
    { static int pos[SC_MAXSPR], sel[SC_MAXSPR]; int np = 0;
      for (int k = nd; k < pl->items.n; k++) if (pl->items.it[k].spr->shadow == 2 && pl->items.it[k].spr->kind != 1) pos[np++] = k;
      for (int k = 0; k < np; k++) sel[k] = pos[k];
      for (int a = 1; a < np; a++) { int v = sel[a], b = a - 1; while (b >= 0 && pl->items.it[sel[b]].xs < pl->items.it[v].xs) { sel[b + 1] = sel[b]; b--; } sel[b + 1] = v; }          /* estable: a igual x, el orden del juego */
      for (int k = 0; k < np; k++) ord[pos[k]] = sel[k]; }          /* las puertas abiertas ($1A6F4, las primeras de la lista): son parte del decorado, la sombra se aplica despues de pintarlas y cae tambien sobre ellas */
    for (int n = 0; n <= pl->items.n; n++) {
    if (n == nd && widegl_shadow_on && widegl_shadow_alpha > 0.0f) {          /* las siluetas se apuntan en el canal alfa (todas escriben el mismo valor: donde se solapan no se oscurece el doble) y despues el color se multiplica por el */
        int any = 0; glScissor(0, 0, W, vh * S);
        glColorMask(GL_FALSE, GL_FALSE, GL_FALSE, GL_TRUE); glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT);
        p_glUniform1i((GLint)u_mode, 5); p_glUniform1f((GLint)u_sha, widegl_shadow_alpha > 1.0f ? 1.0f : widegl_shadow_alpha);
        for (int k = 0; k < pl->items.n; k++) {
            const SprRec *r = pl->items.it[k].spr; const Scene *ms = pl->items.it[k].sc ? pl->items.it[k].sc : m; int s = ms == m ? s0 : sprite_slot(ms), idx = (int)(r - ms->spr);
            if (!r->shadow || r->kind == 3 || r->kind == 1 || idx < 0 || idx >= ms->nspr || slot[s].y0[idx] < 0) continue;
            int w = r->kind == 2 ? 16 : 32; float x = (float)(pl->items.it[k].xs + widegl_shadow_x * S), y = (float)(pl->items.it[k].ys + widegl_shadow_y * S);
            if (x >= W || y >= vh * S || x + w * S <= 0 || y + r->rows * S <= 0) continue;
            tbind(0, slot[s].tex);
            quad(x, y, x + w * S, y + r->rows * S, 0, (float)slot[s].y0[idx] / 8192.0f, (float)w / 32.0f, (float)(slot[s].y0[idx] + r->rows) / 8192.0f, 0); any = 1;
        }
        if (any && !getenv("GODS_SHADOWTILES")) {          /* fuera las sombras de las casillas macizas (suelo, cornisas, muros): se vuelve a poner el alfa a 1 en ellas (GODS_SHADOWTILES=1: tambien encima) */
            int scene_cell_solid(int, int); const Scene *bs = pl->bg; p_glUniform1i((GLint)u_mode, 6);
            for (int r = 0; r < bs->ids_rows; r++) for (int c = 0; c < bs->ids_cols; c++) {
                float x = (float)(pl->bgx + c * 32 * S), y = (float)(pl->bgy + r * 16 * S);
                if (x >= W || y >= vh * S || x + 32 * S <= 0 || y + 16 * S <= 0) continue;
                int k = scene_cell_solid(bs->ids_c0 + c, bs->ids_r0 + r);
                if (k == 1) quad(x, y, x + 32 * S, y + 16 * S, 0, 0, 1, 1, 0);
                else if (k == 2) { quad(x, y, x + 9 * S, y + 16 * S, 0, 0, 1, 1, 0); quad(x + 22 * S, y, x + 32 * S, y + 16 * S, 0, 0, 1, 1, 0); }          /* trampilla abierta: solo las dos hojas (x 0..8 y 22..31 del tile) */
            }
        }
        if (any && sky_raster && !getenv("GODS_SHADOWSKY")) {          /* fuera tambien las de los pixeles del fondo con el raster (cielo y cristales de las ventanas: son luz, no una pared); GODS_SHADOWSKY=1: tambien encima */
            const Scene *bs = pl->bg; p_glUniform1i((GLint)u_mode, 7);
            for (int pass = 0; pass < 2; pass++) {          /* tiles del juego y de la piel con indices (los de color real no llevan raster) */
                tbind(0, pass == 0 ? tex_tiles : tex_sk_idx);
                for (int r = 0; r < bs->ids_rows; r++) for (int c = 0; c < bs->ids_cols; c++) {
                    int id = bs->ids[r * WG_MAXCOLS + c], kd = bs->skin_on ? bs->skin_kind[r * WG_MAXCOLS + c] : 0;
                    if (!id || kd != pass) continue;
                    if (kd) id = bs->skin_tile[r * WG_MAXCOLS + c];
                    float x = (float)(pl->bgx + c * 32 * S), y = (float)(pl->bgy + r * 16 * S);
                    if (x >= W || y >= vh * S || x + 32 * S <= 0 || y + 16 * S <= 0) continue;
                    quad(x, y, x + 32 * S, y + 16 * S, 0, (float)(id * 16) / 4096.0f, 1, (float)(id * 16 + 16) / 4096.0f, 1);
                }
            }
        }
        glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_FALSE);
        if (any) { p_glUniform1i((GLint)u_mode, 6); glEnable(GL_BLEND); glBlendFunc(GL_ZERO, GL_DST_ALPHA); quad(0, 0, (float)W, (float)(vh * S), 0, 0, 1, 1, 0); glDisable(GL_BLEND); }
        glColorMask(GL_FALSE, GL_FALSE, GL_FALSE, GL_TRUE); glClear(GL_COLOR_BUFFER_BIT); glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
        p_glUniform1i((GLint)u_mode, 0);
        if (fbo_stencil) for (int k = nd; k < pl->items.n; k++) if (pl->items.it[k].spr->shadow == 2) { item_sh = 1; break; }
        if (item_sh) { glStencilMask(0xFF); glClearStencil(0x80); glClear(GL_STENCIL_BUFFER_BIT); glEnable(GL_STENCIL_TEST); }
    }
        if (n == pl->items.n) break;
        int q = ord[n];
        const SprRec *r = pl->items.it[q].spr; const Scene *ms = pl->items.it[q].sc ? pl->items.it[q].sc : m; int s = ms == m ? s0 : sprite_slot(ms), idx = (int)(r - ms->spr);      /* el grafico puede ser de otra escena (el paso anterior: ver sprite_pass) */
        float x = (float)pl->items.it[q].xs, y = (float)pl->items.it[q].ys;
        if (r->kind == 3) { p_glUniform1i((GLint)u_mode, 2); p_glUniform1i((GLint)u_const, 7); tbind(0, tex_tiles); quad(x, y, x + 2 * S, y + 2 * S, 0, 0, 1, 1, 0); p_glUniform1i((GLint)u_mode, 0); continue; }
        if (idx < 0 || idx >= ms->nspr || slot[s].y0[idx] < 0) continue;
        int w = r->kind == 2 ? 16 : 32;
        if (x >= W || y >= vh * S || x + w * S <= 0 || y + r->rows * S <= 0) continue;
        tbind(0, slot[s].tex);
        float v0 = (float)slot[s].y0[idx] / 8192.0f, v1 = (float)(slot[s].y0[idx] + r->rows) / 8192.0f;
        int rank = 0x80;
        if (item_sh && r->shadow == 2 && r->kind != 1) {
            rank = ++item_n < 127 ? item_n : 127;
            if (rank > 1) {          /* su silueta, desplazada, oscurece los objetos anteriores que aun no lo esten */
                glStencilFunc(GL_GREATER, rank, 0xFF); glStencilMask(0x80); glStencilOp(GL_KEEP, GL_KEEP, GL_INVERT);
                p_glUniform1i((GLint)u_mode, 5); p_glUniform1f((GLint)u_sha, widegl_shadow_alpha > 1.0f ? 1.0f : widegl_shadow_alpha);
                glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_FALSE); glEnable(GL_BLEND); glBlendFunc(GL_ZERO, GL_SRC_ALPHA);
                float sx = x + (float)(widegl_shadow_x * S), sy = y + (float)(widegl_shadow_y * S);
                quad(sx, sy, sx + w * S, sy + r->rows * S, 0, v0, (float)w / 32.0f, v1, 0);
                glDisable(GL_BLEND); glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE); p_glUniform1i((GLint)u_mode, 0);
            }
        }
        if (item_sh) { glStencilFunc(GL_ALWAYS, rank, 0xFF); glStencilMask(0xFF); glStencilOp(GL_KEEP, GL_KEEP, GL_REPLACE); }
        quad(x, y, x + w * S, y + r->rows * S, 0, v0, (float)w / 32.0f, v1, r->kind == 1 ? 1.0f : 0.0f);
    }
    glDisable(GL_SCISSOR_TEST); glDisable(GL_STENCIL_TEST); glStencilMask(0xFF);
    if (pl->ovpx) {                                                                   /* capa de texto de la puntuacion / del codigo de nivel (320 x 192 a 1x, transparente): escalada a todo el alto de la ventana y centrada, encima de todo */
        tbind(0, tex_raw); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 320, 192, 0, GL_BGRA, GL_UNSIGNED_BYTE, pl->ovpx);
        p_glUniform1i((GLint)u_mode, 4);
        float z = (float)(vh + 8) / 200.0f, x0 = ((float)vw - 320.0f * z) * 0.5f * S, y0 = ((float)vh - 192.0f * z) * 0.5f * S;          /* zoom de verdad (alto + rotulo = 200 * zoom): a zoom 3, texto a 3x */
        if (pl->ov1x) { z = 1.0f; x0 = floorf(((float)vw - 320.0f) * 0.5f) * S; y0 = floorf(((float)vh - 192.0f) * 0.5f) * S; }          /* GAME OVER (scene.c): a escala del nivel */
        else { extern int widegl_ovl_int; if (widegl_ovl_int) { z = floorf(z + 1e-4f); if (z < 1) z = 1; x0 = floorf(((float)vw - 320.0f * z) * 0.5f) * S; y0 = floorf(((float)vh - 192.0f * z) * 0.5f) * S; } }          /* opcion: factor entero (el siguiente por debajo si el zoom no lo es) y en la rejilla de los pixeles del juego: todos sus pixeles del mismo tamano y alineados con los del nivel */
        if (widegl_tsha_on && widegl_shadow_alpha > 0.0f) {          /* sombra de las letras: la misma capa en negro semitransparente, desplazada (en pixeles del juego a la escala del texto) */
            float dx = (float)widegl_tsha_x * z * S, dy = (float)widegl_tsha_y * z * S;
            p_glUniform1i((GLint)u_mode, 8); p_glUniform1f((GLint)u_sha, widegl_shadow_alpha > 1.0f ? 1.0f : widegl_shadow_alpha);
            glEnable(GL_BLEND); glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
            quad(x0 + dx, y0 + dy, x0 + dx + 320.0f * z * S, y0 + dy + 192.0f * z * S, 0, 0, 1, 1, 0);
            glDisable(GL_BLEND); p_glUniform1i((GLint)u_mode, 4);
        }
        quad(x0, y0, x0 + 320.0f * z * S, y0 + 192.0f * z * S, 0, 0, 1, 1, 0);
        p_glUniform1i((GLint)u_mode, 0);
    }
    /* marcador: dos mitades (izquierda y derecha) */
    tbind(0, tex_hud);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 320, 200, GL_RED, GL_UNSIGNED_BYTE, pl->hudpx ? pl->hudpx : m->hud);          /* hudpx: el marcador con lo que hay ahora en la pagina (pantallas de texto) */
    p_glUniform1i((GLint)u_mode, 1);
    for (int n = 0; n < (pl->nohud ? 0 : m->hudn); n++) {                                                               /* cada parte del marcador, pegada a la izquierda, al centro o a la derecha y arriba o abajo segun donde estaba: zonas x < 96, 96..224 (los 4 huecos del inventario) y >= 224 (la puntuacion) */
        int x0 = m->hudc[n].x0, y0 = m->hudc[n].y0, x1 = m->hudc[n].x1, y1 = m->hudc[n].y1, cxm = (x0 + x1) / 2;
        static const int zlo[3] = { 0, 96, 224 }, zhi[3] = { 96, 224, 320 };
        int whole = cxm >= 136 && cxm <= 184;                                                          /* simetrico respecto al centro (inventario, mensajes): entero y centrado */
        int rowl = !whole && x0 <= 8 && y0 < 8 && y1 <= 24;                                            /* la fila de vidas (arriba a la izquierda): entera pegada a la izquierda aunque pase de 96 px (las vidas del premio final iban partidas en tres) */
        for (int z = 0; z < 3; z++) {
            int a0 = whole || rowl ? x0 : (x0 > zlo[z] ? x0 : zlo[z]), a1 = whole || rowl ? x1 : (x1 < zhi[z] ? x1 : zhi[z]);
            if ((whole || rowl) && z) break;
            if (a0 >= a1) continue;
            int ox = rowl ? 0 : whole ? (vw - 320) / 2 : z == 0 ? 0 : z == 2 ? vw - 320 : (vw - 320) / 2, oy = (y0 + y1) / 2 < 96 ? 0 : vh - 192;
            p_glUniform1f((GLint)u_off, (float)oy);
            quad((float)((a0 + ox) * S), (float)((y0 + oy) * S), (float)((a1 + ox) * S), (float)((y1 + oy) * S), a0 / 320.0f, y0 / 200.0f, a1 / 320.0f, y1 / 200.0f, 0);
        }
    }
    /* rotulo inferior, centrado y con los bordes extendidos */
    tbind(0, tex_tick);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_R8, pl->tickw * S, 8 * S, 0, GL_RED, GL_UNSIGNED_BYTE, pl->tick);
    quad(0, (float)(vh * S), (float)W, (float)H, 0, 0, 1, 1, 0);
    { static int rc, r0 = -1, r1; static char rd[500]; if (r0 < 0) { r0 = 0; const char *e = getenv("GODS_WGDUMPR"); const char *c2 = e ? strrchr(e, ':') : NULL; if (c2 && c2 > e) { const char *c1 = c2 - 1; while (c1 > e && *c1 != ':') c1--; if (*c1 == ':' && c1 - e < 499) { memcpy(rd, e, (size_t)(c1 - e)); rd[c1 - e] = 0; r0 = atoi(c1 + 1); r1 = atoi(c2 + 1); } } }          /* prueba: GODS_WGDUMPR=dir:n0:n1 guarda las imagenes compuestas n0..n1 (dir/c00123.png) */
      if (r0 > 0) { static int lg = -1; if (lg < 0) lg = getenv("GODS_WGDUMPRLOG") != NULL; extern uint64_t frame_count; if (lg) fprintf(stderr, "composicion %d f%llu%c", rc + 1, (unsigned long long)frame_count, 10); }
      if (r0 > 0 && ++rc >= r0 && rc <= r1) { uint8_t *px = (uint8_t *)malloc((size_t)W * H * 3); if (px) { glPixelStorei(GL_PACK_ALIGNMENT, 1); glReadPixels(0, 0, W, H, GL_RGB, GL_UNSIGNED_BYTE, px); char path[600]; snprintf(path, sizeof path, "%s/c%05d.png", rd, rc); extern int png_write(const char *, const uint8_t *, int, int, int); png_write(path, px, W, H, 3); free(px); } } }
    { static int cnt; static const char *dp; static int dn = -1; if (dn < 0) { dn = 0; dp = getenv("GODS_WGDUMP"); if (dp && strchr(dp, '@')) dn = atoi(strchr(dp, '@') + 1); }          /* prueba: GODS_WGDUMP=ruta.png@N guarda la N-esima imagen compuesta (antes de los filtros) */
      if (dp && ++cnt == dn) { uint8_t *px = (uint8_t *)malloc((size_t)W * H * 3); if (px) { glPixelStorei(GL_PACK_ALIGNMENT, 1); glReadPixels(0, 0, W, H, GL_RGB, GL_UNSIGNED_BYTE, px); char path[600]; snprintf(path, sizeof path, "%.*s", (int)(strchr(dp, '@') - dp), dp); extern int png_write(const char *, const uint8_t *, int, int, int); png_write(path, px, W, H, 3); free(px); } } }
    p_glBindFramebuffer(GL_FRAMEBUFFER, 0);
    p_glUseProgram(0);
    return finish(W, H, S, outw, outh);
}

/* la imagen del propio juego (320 S x 200 S, ARGB) centrada en el area ampliada (fuera del nivel: titulo, tienda, marcadores) */
unsigned widegl_render_rawpw(const uint32_t *px, int pw, int S, int vw, int vh, int *outw, int *outh);
unsigned widegl_render_raw(const uint32_t *px, int S, int vw, int vh, int *outw, int *outh) { return widegl_render_rawpw(px, 320, S, vw, vh, outw, outh); }
/* lo mismo con una imagen de pw pixeles de ancho (pw S x 200 S): las pantallas fijas con sus laterales */
unsigned widegl_render_rawpw(const uint32_t *px, int pw, int S, int vw, int vh, int *outw, int *outh)
{
    if (!widegl_init()) return 0;
    int W = vw * S, H = (vh + 8) * S;
    begin(W, H, S, vh);
    held_ok = 0;
    p_glUniform1i((GLint)u_mode, 2); p_glUniform1i((GLint)u_const, 0);
    p_glUniform1i((GLint)u_mode, 3);
    glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT);
    tbind(0, tex_raw);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, pw * S, 200 * S, 0, GL_BGRA, GL_UNSIGNED_BYTE, px);
    float x0 = (float)((vw - pw) / 2 * S), y0 = (float)((vh + 8 - 200) / 2 * S);
    quad(x0, y0, x0 + (float)pw * S, y0 + 200.0f * S, 0, 0, 1, 1, 0);
    p_glBindFramebuffer(GL_FRAMEBUFFER, 0);
    p_glUseProgram(0);
    return finish(W, H, S, outw, outh);
}
