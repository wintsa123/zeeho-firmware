#include "card-settings.h"
#include "key-settings.h"
#include "key-gesture.h"

enum { QT_TIMER = 1, QT_KEY_PRESS = 6, QT_KEY_RELEASE = 7, QT_FOCUS_OUT = 9,
    QT_HIDE = 18, QT_WINDOW_DEACTIVATE = 25, QT_CUSTOM_LEFT = 0x1100236, QT_CUSTOM_RIGHT = 0x1100238 };
enum { QT_METAOBJECT_RELOC = 0x2117188, QT_START_TIMER_DELTA = 0x305a,
    QT_KILL_TIMER_DELTA = 0x3164, OEM_ACTION = 0xfa269, MCU_INSTANCE_PLT = 0x94284,
    SOUND_PLAY_PLT = 0x95f4c, KEY_TONE = 0x12, WIDGET_MODULE = 0x54 };

struct KeyActivity {
    void *widget;
    int timer;
    struct KeyGesture gesture;
    unsigned char settings[KEY_SETTING_LENGTH];
};
_Static_assert(sizeof(struct KeyActivity) == 28, "keep the reserved BSS size in build.py in sync");

extern unsigned get_activity_base(void);
extern struct KeyActivity *get_key_activity(void);
extern int original_widget_event(void *widget, const void *event);

static unsigned milliseconds(void) {
    struct { unsigned seconds, nanos; } ts;
    if (syscall4(263, 1, (long)&ts, 0, 0) < 0) return 0;
    return ts.seconds * 1000 + ts.nanos / 1000000;
}

// The stock Launcher does not import QObject::metaObject, so this relocation resolves to QtCore.
static unsigned qt_metaobject(void) {
    return *(const unsigned *)(get_activity_base() + QT_METAOBJECT_RELOC);
}

static void oem_action(void *widget, unsigned id) {
    ((void (*)(void *, int, int))(get_activity_base() + OEM_ACTION))(widget, (int)id, 1);
}

// BaseWidget::do_button_click rings this tone through the MCU module on every button click.
static void key_tone(void *widget) {
    unsigned module = *(const unsigned *)((const unsigned char *)widget + WIDGET_MODULE);
    if (!module) module = ((unsigned (*)(void))(get_activity_base() + MCU_INSTANCE_PLT))();
    ((void (*)(unsigned, int))(get_activity_base() + SOUND_PLAY_PLT))(module, KEY_TONE);
}

// The MCU only signals a new cruise target when it changes, even if the display mode changed.
static void refresh_cruise(void *widget) {
    unsigned module = ((const unsigned *)widget)[WIDGET_MODULE / 4];
    if (!module) return;
    unsigned base = get_activity_base();
    int acc = ((const unsigned char *)widget)[0x1d8];
    unsigned info[2];
    ((void (*)(unsigned *, unsigned))(base + (acc ? 0x94008 : 0x96334)))(info, module);
    ((void (*)(void *, int))(base + (acc ? 0x99a90 : 0x958a8)))
        (widget, acc ? info[0] >> 24 : info[0] & 0xffff);
}

// SW15 resolves getInstance through this PLT slot. The common sender copies the vector.
static void seat_key(unsigned hold) {
    unsigned base = get_activity_base();
    unsigned module = ((unsigned (*)(void))(base + MCU_INSTANCE_PLT))();
    unsigned mcu = *(const unsigned *)(base + 0x2122c60) - 0x33119;
    if (!module || (mcu & 0xfff)) return;
    unsigned char data[] = {'W', 'K', hold ? 'L' : 'O', hold ? '6' : '1', hold, hold >> 8};
    unsigned char *message[] = {data, data + sizeof(data), data + sizeof(data)};
    ((int (*)(unsigned, void *))(mcu + 0x3f4d5))(module, message);
}

static void cancel_timer(struct KeyActivity *state) {
    if (!state->timer) return;
    ((void (*)(void *, int))(qt_metaobject() + QT_KILL_TIMER_DELTA))(state->widget, state->timer);
    state->timer = 0;
}

static int can_remap(const unsigned *widget) {
    const unsigned char *theme = (const unsigned char *)widget[0x44 / 4];
    void *ipc = (void *)widget[0x50 / 4];
    if (!theme || !ipc || ((const unsigned char *)widget)[0x21c] || theme[0x16c]) return 0;
    return 1;
}

int custom_key_event(void *widget, const unsigned char *event) {
    struct KeyActivity *state = get_key_activity();
    unsigned type = *(const unsigned short *)(event + 8);
    unsigned button = (type == QT_KEY_PRESS || type == QT_KEY_RELEASE)
        ? *(const unsigned *)(event + 24) : 0;
    int key = button == QT_CUSTOM_LEFT;
    int timer = type == QT_TIMER && state->widget == widget && state->timer
        && *(const int *)(event + 12) == state->timer;
    int cancel = state->widget == widget && (type == QT_FOCUS_OUT || type == QT_HIDE || type == QT_WINDOW_DEACTIVATE);
    if (cancel) {
        cancel_timer(state);
        state->gesture.phase = KEY_IDLE;
        state->widget = 0;
    }
    // BaseWidget page 3 is projection, including the OEM key-owner path.
    if ((key || button == QT_CUSTOM_RIGHT || timer)
        && *(const unsigned *)((const unsigned char *)widget + 0x198) == 3) {
        cancel_timer(state);
        state->gesture.phase = KEY_IDLE;
        return 1;
    }
    if (!key && !timer) return original_widget_event(widget, event);

    unsigned char settings[KEY_SETTING_LENGTH + 1];
    load_key_setting(settings);
    int changed = state->widget != widget;
    for (int i = 0; i < KEY_SETTING_LENGTH; ++i) changed |= settings[i] != state->settings[i];
    int gesture_owner = load_key_owner() == 'G';
    int allowed = gesture_owner && settings[0] == '1' && (qt_metaobject() & 1) && can_remap(widget);
    if (changed || !allowed) {
        int in_progress = state->widget == widget && state->gesture.phase != KEY_IDLE;
        cancel_timer(state);
        state->gesture.phase = KEY_IDLE;
        state->widget = widget;
        for (int i = 0; i < KEY_SETTING_LENGTH; ++i) state->settings[i] = settings[i];
        if (!gesture_owner) {
            if (type == QT_KEY_PRESS && !(event[42] & 1)) seat_key(0);
            if (!timer && !(in_progress && type == QT_KEY_RELEASE)) return original_widget_event(widget, event);
            return 1;
        }
        if (!allowed) return 1;
    }
    if (key && (event[42] & 1)) return 1;
    cancel_timer(state);
    unsigned now = milliseconds();
    enum KeyInput input = timer ? KEY_TIMER : type == QT_KEY_PRESS ? KEY_DOWN : KEY_UP;
    enum KeyAction action = key_gesture(&state->gesture, input, now,
        key_number(settings + 4), key_number(settings + 8));
    unsigned code = action ? (unsigned)(settings[action] - '0') : 0;
    if (state->gesture.phase != KEY_IDLE && state->gesture.phase != KEY_LONG_DONE) {
        int duration = (int)(state->gesture.deadline - now);
        state->timer = ((int (*)(void *, int, int))(qt_metaobject() + QT_START_TIMER_DELTA))
            (widget, duration > 0 ? duration : 1, 0); // Qt::PreciseTimer
        if (!state->timer) state->gesture.phase = KEY_IDLE;
    }
    if (code == 6) {
        // A late release must never authorize a later physical press.
        if (action != KEY_LONG || !timer) return 1;
        seat_key(key_number(settings + 8));
    }
    // The OEM button handler rings the tone first and then runs the action.
    if (code) key_tone(widget);
    if (code == 4) {
        if (syscall4(10, (long)SPEED_FLAG_PATH, 0, 0, 0) == -2) enable_raw_speed(); // ENOENT
        refresh_cruise(widget);
    } else if (code) {
        unsigned oem = code == 1 ? 7 : code == 2 ? 10 : code == 3 ? 20 : code == 5 ? 1 : 3;
        oem_action(widget, oem);
    }
    return 1;
}
