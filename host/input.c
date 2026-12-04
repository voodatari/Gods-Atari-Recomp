/*
 * input.c - Keyboard and pads (XInput on Windows, SDL game controllers elsewhere) -> joystick and Atari ST keys, with
 * redefinable keys and buttons ("Controls" window of the menu).
 *
 * Pads: left stick or D-pad = directions (dead zone, 8 directions; not redefinable). The remaining buttons are assigned
 * to actions; by default: A = fire (in "1 OR 2 PLAYER GAME?" = key 1 / 2), RT = fire, LT = hold position, RB / LB =
 * next / previous weapon, B = rocket launcher, X = grenade, Start = menu, Back = leave the mission. The first pad is
 * player 1 and the second one is player 2.
 */
#include "input.h"
#include "lang.h"
#include "cfg.h"
#if defined(_WIN32) && !defined(GODS_SDL)          /* GODS_SDL: los mandos por SDL tambien en Windows (pruebas del port) */
#define INPUT_XINPUT 1
#endif
#ifdef _WIN32
#include <windows.h>
#else
#include "vk.h"
#endif
#ifndef INPUT_XINPUT
#include <SDL.h>
#endif

/* ---- teclas redefinibles ---- */
int key_bind[KA_COUNT];
static const struct {
    const char *cfg, *label, *hint;
    int def;
} KEY_ACTIONS[KA_COUNT] = {
    {"key_up", "ctl.key.move_up", "ctl.key.move_up.hint", VK_UP},
    {"key_down", "ctl.key.move_down", "ctl.key.move_down.hint", VK_DOWN},
    {"key_left", "ctl.key.move_left", "ctl.key.move_left.hint", VK_LEFT},
    {"key_right", "ctl.key.move_right", "ctl.key.move_right.hint", VK_RIGHT},
    {"key_fire", "ctl.key.fire", "ctl.key.fire.hint", VK_CONTROL},
    {"key_fire2", "ctl.key.fire_second_key", "ctl.key.fire_second_key.hint", VK_SPACE},
    {"key_wnext", "ctl.key.next_weapon", "ctl.key.next_weapon.hint", 0},
    {"key_wprev", "ctl.key.previous_weapon", "ctl.key.previous_weapon.hint", 0},
    {"key_rocket", "ctl.key.quick_rocket_launcher", "ctl.key.quick_rocket_launcher.hint", 0},
    {"key_grenade", "ctl.key.quick_grenade", "ctl.key.quick_grenade.hint", 0},
    {"key_wide", "ctl.key.wide", "ctl.key.wide.hint", VK_F9},
    {"key_zoomin", "ctl.key.zoom_in", "ctl.key.zoom_in.hint", VK_PRIOR},
    {"key_zoomout", "ctl.key.zoom_out", "ctl.key.zoom_out.hint", VK_NEXT},
    {"key_mark", "ctl.key.mark", "ctl.key.mark.hint", VK_F4},
};
const char *key_act_label(int a) {
    return tr(KEY_ACTIONS[a].label);
}
/* text ids: the menu translates them every time it draws */
const char *key_act_label_id(int a) {
    return KEY_ACTIONS[a].label;
}
const char *key_act_hint(int a) {
    return KEY_ACTIONS[a].hint;
}
int kbd_norm_vk(int vk) {
    return (vk == VK_LCONTROL || vk == VK_RCONTROL) ? VK_CONTROL : vk;
}
int kbd_action(int vk) {
    vk = kbd_norm_vk(vk);
    if (!vk)
        return -1;
    for (int a = 0; a < KA_COUNT; a++)
        if (key_bind[a] == vk)
            return a;
    return -1;
}
void kbd_set_bind(int act, int vk) {
    vk = kbd_norm_vk(vk);
    if (vk)
        for (int a = 0; a < KA_COUNT; a++)
            if (key_bind[a] == vk)
                key_bind[a] = 0;
    key_bind[act] = vk;
}
int kbd_joy_bit(int vk) {
    switch (kbd_action(vk)) {
        case KA_UP:
            return J_UP;
        case KA_DOWN:
            return J_DOWN;
        case KA_LEFT:
            return J_LEFT;
        case KA_RIGHT:
            return J_RIGHT;
        case KA_FIRE:
        case KA_FIRE2:
            return J_FIRE;
    }
    return 0;
}
int kbd_joy_keys(int *vks) {
    int n = 0;
    for (int a = KA_UP; a <= KA_FIRE2; a++) {
        int v = key_bind[a];
        if (!v)
            continue;
        if (v == VK_CONTROL) {
            vks[n++] = VK_LCONTROL;
            vks[n++] = VK_RCONTROL;
        } else
            vks[n++] = v;
    }
    return n;
}
void key_name(int vk, char *out, size_t n) {
    static const struct {
        int vk;
        const char *nm;
    } T[] = {{0, "(none)"},
             {VK_UP, "Up"},
             {VK_DOWN, "Down"},
             {VK_LEFT, "Left"},
             {VK_RIGHT, "Right"},
             {VK_CONTROL, "Ctrl"},
             {VK_LCONTROL, "Left Ctrl"},
             {VK_RCONTROL, "Right Ctrl"},
             {VK_SHIFT, "Shift"},
             {VK_MENU, "Alt"},
             {VK_SPACE, "Space"},
             {VK_RETURN, "Enter"},
             {0x10D, "Num Enter"},
             {VK_TAB, "Tab"},
             {VK_BACK, "Backspace"},
             {VK_INSERT, "Insert"},
             {VK_DELETE, "Delete"},
             {VK_HOME, "Home"},
             {VK_END, "End"},
             {VK_PRIOR, "Page Up"},
             {VK_NEXT, "Page Down"},
             {VK_ADD, "Num +"},
             {VK_SUBTRACT, "Num -"},
             {VK_MULTIPLY, "Num *"},
             {VK_DIVIDE, "Num /"},
             {VK_DECIMAL, "Num ."},
             {VK_CAPITAL, "Caps Lock"},
             {VK_ESCAPE, "Esc"},
             {VK_PAUSE, "Pause"},
             {VK_SCROLL, "Scroll Lock"},
             {VK_NUMLOCK, "Num Lock"},
             {VK_SNAPSHOT, "Print Screen"},
             {VK_APPS, "Menu"},
             {VK_LWIN, "Left Win"},
             {VK_RWIN, "Right Win"},
             {VK_LSHIFT, "Left Shift"},
             {VK_RSHIFT, "Right Shift"},
             {VK_LMENU, "Left Alt"},
             {VK_RMENU, "Right Alt"}};
    for (size_t i = 0; i < sizeof T / sizeof *T; i++)
        if (T[i].vk == vk) {
            char id[64];
            snprintf(id, sizeof id, "key.%s", T[i].nm);
            snprintf(out, n, "%s", tr(id));
            return;
        }
    if ((vk >= '0' && vk <= '9') || (vk >= 'A' && vk <= 'Z')) {
        snprintf(out, n, "%c", vk);
        return;
    }
    if (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9) {
        snprintf(out, n, "Num %d", vk - VK_NUMPAD0);
        return;
    }
    if (vk >= VK_F1 && vk <= VK_F24) {
        snprintf(out, n, "F%d", vk - VK_F1 + 1);
        return;
    }
    char b[64] = "";
#ifdef _WIN32
    UINT sc = MapVirtualKeyA((UINT)vk, MAPVK_VK_TO_VSC);
    if (sc && GetKeyNameTextA((LONG)(sc << 16), b, sizeof b) > 0)
        snprintf(out, n, "%s", b);
    else
#endif
        snprintf(out, n, "Key %d", vk);
    (void)b;
}
int kbd_scancode(int vk) {
    if (vk >= '1' && vk <= '9')
        return 2 + (vk - '1');
    if (vk == '0')
        return 11;
    if (vk >= VK_NUMPAD1 && vk <= VK_NUMPAD9)
        return 2 + (vk - VK_NUMPAD1);
    if (vk == VK_NUMPAD0)
        return 11;
    switch (vk) {
        case VK_RETURN:
        case 0x10D:
            return 0x1C;
        case VK_SPACE:
            return 0x39;
        case 'P':
            return 0x19;
        case 'Q':
            return 0x10;
        case 'W':
            return 0x11;
        case 'E':
            return 0x12;
        case 'R':
            return 0x13;
        case 'T':
            return 0x14;
        case 'Y':
            return 0x15;
        case 'U':
            return 0x16;
        case 'I':
            return 0x17;
        case 'O':
            return 0x18;
        case 'A':
            return 0x1E;
        case 'S':
            return 0x1F;
        case 'D':
            return 0x20;
        case 'F':
            return 0x21;
        case 'G':
            return 0x22;
        case 'H':
            return 0x23;
        case 'J':
            return 0x24;
        case 'K':
            return 0x25;
        case 'L':
            return 0x26;
        case 'Z':
            return 0x2C;
        case 'X':
            return 0x2D;
        case 'C':
            return 0x2E;
        case 'V':
            return 0x2F;
        case 'B':
            return 0x30;
        case 'N':
            return 0x31;
        case 'M':
            return 0x32;
        /* the rest of the keys the high-score name entry can use (Atari ST scancodes) */
        case VK_BACK:
            return 0x0E;
        case VK_DELETE:
            return 0x53;
        /* - = , . / */
        case 0xBD:
            return 0x0C;
        case 0xBB:
            return 0x0D;
        case 0xBC:
            return 0x33;
        case 0xBE:
            return 0x34;
        case 0xBF:
            return 0x35;
        /* ; ' [ ] \ ` */
        case 0xBA:
            return 0x27;
        case 0xDE:
            return 0x28;
        case 0xDB:
            return 0x1A;
        case 0xDD:
            return 0x1B;
        case 0xDC:
            return 0x2B;
        case 0xC0:
            return 0x29;
        case VK_F1:
            return 0x3B;
        case VK_F2:
            return 0x3C;
        case VK_F3:
            return 0x3D;
        case VK_F4:
            return 0x3E;
        case VK_F5:
            return 0x3F;
    }
    return 0;
}

/* ---- redefinable gamepad buttons ---- */
int pad_bind[PBA_COUNT];
int pad_jump_only[2];                                 /* arriba de ese mando viene solo del boton de salto */
#define XB_UP    0x0001
#define XB_DOWN  0x0002
#define XB_LEFT  0x0004
#define XB_RIGHT 0x0008
static const struct {
    int mask;
    const char *nm;
} PAD_BUTTON_NAMES[] = {{0, "none"},         {XB_A, "A"},   {XB_B, "B"},   {XB_X, "X"},   {XB_Y, "Y"},
                        {XB_LB, "LB"},       {XB_RB, "RB"}, {PB_LT, "LT"}, {PB_RT, "RT"}, {XB_BACK, "Back"},
                        {XB_START, "Start"}, {XB_L3, "L3"}, {XB_R3, "R3"}};
#define N_PAD_BUTTON_NAMES ((int)(sizeof PAD_BUTTON_NAMES / sizeof *PAD_BUTTON_NAMES))
static const struct {
    const char *cfg, *label, *hint;
    int def;
} PAD_ACTIONS[PBA_COUNT] = {
    {"pad_fire", "ctl.pad.fire", "ctl.pad.fire.hint", XB_X},
    {"pad_fire2", "ctl.pad.fire_second_button", "ctl.pad.fire_second_button.hint", PB_RT},
    {"pad_hold", "ctl.pad.hold_position", "ctl.pad.hold_position.hint", 0},
    {"pad_wnext", "ctl.pad.next_weapon", "ctl.pad.next_weapon.hint", 0},
    {"pad_wprev", "ctl.pad.previous_weapon", "ctl.pad.previous_weapon.hint", 0},
    {"pad_rocket", "ctl.pad.quick_rocket_launcher", "ctl.pad.quick_rocket_launcher.hint", XB_A},
    {"pad_grenade", "ctl.pad.quick_grenade", "ctl.pad.quick_grenade.hint", 0},
    {"pad_menu", "ctl.pad.options_menu", "ctl.pad.options_menu.hint", XB_START},
    {"pad_skin", "ctl.pad.leave_the_mission", "ctl.pad.leave_the_mission.hint", XB_BACK},          /* la ranura "exit" (sin uso en Gods) cambia de graficos */
    {"pad_wide", "ctl.pad.wide", "ctl.pad.wide.hint", 0},
    {"pad_zoomin", "ctl.pad.zoom_in", "ctl.pad.zoom_in.hint", 0},
    {"pad_zoomout", "ctl.pad.zoom_out", "ctl.pad.zoom_out.hint", 0},
    {"pad_mark", "ctl.pad.mark", "ctl.pad.mark.hint", PB_LT},
};
const char *pad_act_label(int a) {
    return tr(PAD_ACTIONS[a].label);
}
const char *pad_act_label_id(int a) {
    return PAD_ACTIONS[a].label;
}
const char *pad_act_hint(int a) {
    return PAD_ACTIONS[a].hint;
}
int pad_action_of(int mask) {
    if (mask)
        for (int a = 0; a < PBA_COUNT; a++)
            if (pad_bind[a] == mask)
                return a;
    return -1;
}
int pad_assignable(int mask) {
    for (int i = 1; i < N_PAD_BUTTON_NAMES; i++)
        if (PAD_BUTTON_NAMES[i].mask == mask)
            return 1;
    return 0;
}
void pad_set_bind(int act, int mask) {
    if (mask)
        for (int a = 0; a < PBA_COUNT; a++)
            if (pad_bind[a] == mask)
                pad_bind[a] = 0;
    pad_bind[act] = mask;
}
void pad_button_name(int mask, char *out, size_t n) {
    for (int i = 0; i < N_PAD_BUTTON_NAMES; i++)
        if (PAD_BUTTON_NAMES[i].mask == mask) {
            snprintf(out, n, "%s", mask ? PAD_BUTTON_NAMES[i].nm : tr("key.(none)"));
            return;
        }
    snprintf(out, n, "?");
}

int pad_dual_stick = 0, pad_aim_autofire = 0;
void input_defaults(void) {
    for (int a = 0; a < KA_COUNT; a++)
        key_bind[a] = KEY_ACTIONS[a].def;
    for (int a = 0; a < PBA_COUNT; a++)
        pad_bind[a] = PAD_ACTIONS[a].def;
}
/* Reads the key_*, pad_* and twin-stick options from the loaded options; what is missing keeps its factory value. */
void input_cfg_load(void) {
    input_defaults();
    pad_dual_stick = 0;
    pad_aim_autofire = 0;
    for (int a = 0; a < KA_COUNT; a++)
        if (cfg_has(KEY_ACTIONS[a].cfg))
            key_bind[a] = kbd_norm_vk((int)cfg_num(KEY_ACTIONS[a].cfg, KEY_ACTIONS[a].def));
    for (int a = 0; a < PBA_COUNT; a++)
        if (cfg_has(PAD_ACTIONS[a].cfg)) {
            const char *v = cfg_str(PAD_ACTIONS[a].cfg, "");
            for (int i = 0; i < N_PAD_BUTTON_NAMES; i++)
                if (!_stricmp(v, PAD_BUTTON_NAMES[i].nm))
                    pad_bind[a] = PAD_BUTTON_NAMES[i].mask;
        }
}
/* Writes them to the options. */
void input_cfg_save(void) {
    cfg_set_bool("pad_dual_stick", pad_dual_stick);
    cfg_set_bool("pad_aim_autofire", pad_aim_autofire);
    for (int a = 0; a < KA_COUNT; a++)
        cfg_set_num(KEY_ACTIONS[a].cfg, key_bind[a]);
    for (int a = 0; a < PBA_COUNT; a++) {
        const char *nm = "none";
        for (int i = 0; i < N_PAD_BUTTON_NAMES; i++)
            if (PAD_BUTTON_NAMES[i].mask == pad_bind[a])
                nm = PAD_BUTTON_NAMES[i].nm;
        cfg_set_str(PAD_ACTIONS[a].cfg, nm);
    }
}

/* ---- mandos ---- */
static int pad_connected[4];
static double pad_last_poll[4];
static int n_connected = 0;

#ifdef INPUT_XINPUT
/* ---- XInput (carga dinamica) ---- */
typedef struct {
    WORD wButtons;
    BYTE bLeftTrigger, bRightTrigger;
    SHORT sThumbLX, sThumbLY, sThumbRX, sThumbRY;
} XPad;
typedef struct {
    DWORD dwPacketNumber;
    XPad Gamepad;
} XState;
typedef DWORD(WINAPI *PFN_XGetState)(DWORD, XState *);
static PFN_XGetState xinput_get_state = NULL;
static int xinput_tried = 0;
#endif

/* ---- XInput (loaded when first used) ---- */
/* Right stick -> one of 8 directions (45-degree sectors, so the diagonals are as easy to hit as the main directions); 0
 * inside the dead zone. J_UP is stick up (Y positive). */
static int stick_dir8(int x, int y) {
    const float DZ = 0.40f * 32768.0f;
    float fx = (float)x, fy = (float)y;
    if (fx * fx + fy * fy < DZ * DZ)
        return 0;
    /* tan(22.5 degrees) */
    float ax = fx < 0 ? -fx : fx, ay = fy < 0 ? -fy : fy, T = 0.41421356f;
    /* horizontal / vertical sector; neither = diagonal */
    int h = ay < T * ax, v = ax < T * ay, r = 0;
    if (!v)
        r |= fx < 0 ? J_LEFT : J_RIGHT;
    if (!h)
        r |= fy < 0 ? J_DOWN : J_UP;
    return r;
}

/* Lo comun a los dos sistemas: de los botones y las direcciones de un mando al joystick y las acciones del jugador idx. */
static void pad_map(PadRead *o, int idx, int raw, int up, int down, int left, int right) {
        int st = 0;
        if (up)
            st |= J_UP;
        if (down)
            st |= J_DOWN;
        if (left)
            st |= J_LEFT;
        if (right)
            st |= J_RIGHT;
        if ((pad_bind[PBA_FIRE] && (raw & pad_bind[PBA_FIRE])) || (pad_bind[PBA_FIRE2] && (raw & pad_bind[PBA_FIRE2])))
            st |= J_FIRE;
        if ((st & J_UP) && (st & J_DOWN))
            st &= ~(J_UP | J_DOWN);
        if ((st & J_LEFT) && (st & J_RIGHT))
            st &= ~(J_LEFT | J_RIGHT);
        (*o).aim = 0;
        pad_jump_only[idx] = pad_bind[PBA_ROCKET] && (raw & pad_bind[PBA_ROCKET]) && !(st & J_UP);          /* arriba solo del boton de salto: el heroe salta pero no sube escaleras (host_ladder_rd) */
        if (pad_bind[PBA_ROCKET] && (raw & pad_bind[PBA_ROCKET])) st |= J_UP;
        if ((st & J_UP) && (st & J_DOWN)) st &= ~(J_UP | J_DOWN);
        (*o).st = st;
        (*o).raw = raw;
        (*o).acts = 0;
        (*o).wnext = pad_bind[PBA_WNEXT] && (raw & pad_bind[PBA_WNEXT]) ? 1 : 0;
        (*o).hold = pad_bind[PBA_HOLD] && (raw & pad_bind[PBA_HOLD]) ? 1 : 0;
        if (pad_bind[PBA_GRENADE] && (raw & pad_bind[PBA_GRENADE]))
            (*o).acts |= PA_GRENADE;
        if (pad_bind[PBA_WPREV] && (raw & pad_bind[PBA_WPREV]))
            (*o).acts |= PA_WBACK;
        if (pad_bind[PBA_MENU] && (raw & pad_bind[PBA_MENU]))
            (*o).acts |= PA_MENU;
        if (pad_bind[PBA_EXIT] && (raw & pad_bind[PBA_EXIT]))
            (*o).acts |= PA_EXIT;
        if (pad_bind[PBA_WIDE] && (raw & pad_bind[PBA_WIDE])) (*o).acts |= PA_WIDE;
        if (pad_bind[PBA_ZOOMIN] && (raw & pad_bind[PBA_ZOOMIN])) (*o).acts |= PA_ZOOMIN;
        if (pad_bind[PBA_ZOOMOUT] && (raw & pad_bind[PBA_ZOOMOUT])) (*o).acts |= PA_ZOOMOUT;
        if (pad_bind[PBA_MARK] && (raw & pad_bind[PBA_MARK])) (*o).acts |= PA_MARK;
}

int pads_count(void) {
    return n_connected;
}
void pads_names(char *out, size_t n) {
    snprintf(out, n, "%d", n_connected);
}

#ifdef INPUT_XINPUT
/* Reads the XInput pads (the first two are the players): joystick state from the left stick and D-pad, buttons, the
 * actions pressed and the right stick's direction. Disconnected slots are polled once per second only. Returns how
 * many pads (0..2). */
int pads_read(PadRead out[2]) {
    if (!xinput_tried) {
        xinput_tried = 1;
        HMODULE h = LoadLibraryA("xinput1_4.dll");
        if (!h)
            h = LoadLibraryA("xinput1_3.dll");
        if (!h)
            h = LoadLibraryA("xinput9_1_0.dll");
        if (h)
            xinput_get_state = (PFN_XGetState)GetProcAddress(h, "XInputGetState");
    }
    if (!xinput_get_state)
        return 0;
    double now = now_s();
    int idx = 0;
    n_connected = 0;
    for (int i = 0; i < 4; i++) {
        /* disconnected pads are polled only once per second */
        if (!pad_connected[i] && now - pad_last_poll[i] < 1.0)
            continue;
        XState s;
        DWORD r = xinput_get_state((DWORD)i, &s);
        pad_last_poll[i] = now;
        pad_connected[i] = (r == ERROR_SUCCESS);
        if (r != ERROR_SUCCESS)
            continue;
        n_connected++;
        if (idx >= 2)
            continue;
        XPad *p = &s.Gamepad;
        const float DZ = 0.35f * 32768.0f;
        /* buttons without the D-pad; the triggers count as buttons */
        int raw = p->wButtons & ~0x000F;
        if (p->bLeftTrigger > 0.30f * 255)
            raw |= PB_LT;
        if (p->bRightTrigger > 0.30f * 255)
            raw |= PB_RT;
        pad_map(&out[idx], idx, raw, (p->wButtons & XB_UP) || p->sThumbLY > DZ, (p->wButtons & XB_DOWN) || p->sThumbLY < -DZ,
                (p->wButtons & XB_LEFT) || p->sThumbLX < -DZ, (p->wButtons & XB_RIGHT) || p->sThumbLX > DZ);
        idx++;
    }
    return idx;
}
#else
/* ---- mandos por SDL (Linux) ---- */
static SDL_GameController *controllers[4];
static SDL_JoystickID controller_ids[4] = {-1, -1, -1, -1};

static int controller_buttons(SDL_GameController *c) {
    static const struct {
        SDL_GameControllerButton button;
        int mask;
    } map[] = {{SDL_CONTROLLER_BUTTON_A, XB_A},
               {SDL_CONTROLLER_BUTTON_B, XB_B},
               {SDL_CONTROLLER_BUTTON_X, XB_X},
               {SDL_CONTROLLER_BUTTON_Y, XB_Y},
               {SDL_CONTROLLER_BUTTON_LEFTSHOULDER, XB_LB},
               {SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, XB_RB},
               {SDL_CONTROLLER_BUTTON_BACK, XB_BACK},
               {SDL_CONTROLLER_BUTTON_START, XB_START},
               {SDL_CONTROLLER_BUTTON_LEFTSTICK, XB_L3},
               {SDL_CONTROLLER_BUTTON_RIGHTSTICK, XB_R3}};
    int raw = 0;
    for (size_t i = 0; i < sizeof map / sizeof map[0]; i++)
        if (SDL_GameControllerGetButton(c, map[i].button))
            raw |= map[i].mask;
    if (SDL_GameControllerGetAxis(c, SDL_CONTROLLER_AXIS_TRIGGERLEFT) > 9830)
        raw |= PB_LT;
    if (SDL_GameControllerGetAxis(c, SDL_CONTROLLER_AXIS_TRIGGERRIGHT) > 9830)
        raw |= PB_RT;
    return raw;
}

/* Reads the pads (the first two are the players): the same result as the XInput path. */
int pads_read(PadRead out[2]) {
    SDL_GameControllerUpdate();
    for (int slot = 0; slot < 4; slot++)
        if (controllers[slot] && !SDL_GameControllerGetAttached(controllers[slot])) {
            SDL_GameControllerClose(controllers[slot]);
            controllers[slot] = NULL;
            controller_ids[slot] = -1;
        }
    int devices = SDL_NumJoysticks();
    for (int device = 0; device < devices; device++) {
        if (!SDL_IsGameController(device))
            continue;
        SDL_JoystickID id = SDL_JoystickGetDeviceInstanceID(device);
        int known = 0;
        for (int slot = 0; slot < 4; slot++)
            if (controller_ids[slot] == id)
                known = 1;
        if (known)
            continue;
        for (int slot = 0; slot < 4; slot++)
            if (!controllers[slot]) {
                controllers[slot] = SDL_GameControllerOpen(device);
                if (controllers[slot]) {
                    controller_ids[slot] = id;
                    break;
                }
            }
    }
    int idx = 0;
    n_connected = 0;
    for (int slot = 0; slot < 4; slot++) {
        SDL_GameController *c = controllers[slot];
        if (!c || !SDL_GameControllerGetAttached(c))
            continue;
        n_connected++;
        if (idx >= 2)
            continue;
        const int DZ = (int)(0.35f * 32768.0f);
        int lx = SDL_GameControllerGetAxis(c, SDL_CONTROLLER_AXIS_LEFTX);
        int ly = -SDL_GameControllerGetAxis(c, SDL_CONTROLLER_AXIS_LEFTY);
        pad_map(&out[idx], idx, controller_buttons(c),
                SDL_GameControllerGetButton(c, SDL_CONTROLLER_BUTTON_DPAD_UP) || ly > DZ,
                SDL_GameControllerGetButton(c, SDL_CONTROLLER_BUTTON_DPAD_DOWN) || ly < -DZ,
                SDL_GameControllerGetButton(c, SDL_CONTROLLER_BUTTON_DPAD_LEFT) || lx < -DZ,
                SDL_GameControllerGetButton(c, SDL_CONTROLLER_BUTTON_DPAD_RIGHT) || lx > DZ);
        idx++;
    }
    return idx;
}
#endif
