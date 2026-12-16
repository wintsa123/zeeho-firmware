#include "card-settings.h"

typedef void (*Paint)(void *item, void *painter, const void *option, void *widget);
enum { VTABLE_WORDS = 39, VTABLE_HEADER = 2, PAINT_SLOT = 10 };

struct CardState {
    unsigned rear[VTABLE_WORDS];
    unsigned front[VTABLE_WORDS];
    Paint original_paint;
    int setting;
};

extern struct CardState *get_card_state(void);
extern unsigned get_activity_base(void);
typedef void (*PainterState)(void *painter);
typedef void (*SetOpacity)(void *painter, float opacity);
typedef float (*ItemOpacity)(const void *item);
typedef void (*ItemUpdate)(void *item, const float rect[4]);

// ARM PLT entries in the exact AE5i base image. Resolve relative to its load address.
enum { PAINTER_SAVE = 0x96e0c, PAINTER_RESTORE = 0x941ac, PAINTER_SET_OPACITY = 0x963b4,
    ITEM_OPACITY = 0x98fe0, ITEM_UPDATE = 0x966d0 };
_Static_assert(sizeof(struct CardState) == 320, "keep the reserved BSS size in build.py in sync");

static void paint_card(void *item, void *painter, const void *option, void *widget, int rear) {
    const struct CardState *state = get_card_state();
    if (rear && (state->setting & CARD_SINGLE)) return;
    int opacity = (state->setting & 127) - 1;
    if (!opacity) return;
    if (opacity == 100) {
        state->original_paint(item, painter, option, widget);
        return;
    }
    // The card pixmaps are separate top-level items. Keep the OEM fade animation.
    unsigned base = get_activity_base();
    ((PainterState)(base + PAINTER_SAVE))(painter);
    float original_opacity = ((ItemOpacity)(base + ITEM_OPACITY))(item);
    ((SetOpacity)(base + PAINTER_SET_OPACITY))(painter, original_opacity * (opacity / 100.0f));
    state->original_paint(item, painter, option, widget);
    ((PainterState)(base + PAINTER_RESTORE))(painter);
}

static void paint_rear(void *item, void *painter, const void *option, void *widget) {
    paint_card(item, painter, option, widget, 1);
}

static void paint_front(void *item, void *painter, const void *option, void *widget) {
    paint_card(item, painter, option, widget, 0);
}

void speed_card_tick(const unsigned *widget) {
    // The OEM's 500 ms UI timer owns these graphics items. Only the platform
    // driving theme (or DashTheme01 derived from it) has the two card offsets.
    unsigned base = get_activity_base();
    const unsigned *theme = (const unsigned *)widget[0x44 / 4];
    if (!theme || (theme[0] != base + 0x2117718 && theme[0] != base + 0x2117f2c)) return;
    unsigned **rear = (unsigned **)(theme[0x410 / 4] + 8);
    unsigned **front = (unsigned **)(theme[0x418 / 4] + 8);
    const unsigned *vtable = (const unsigned *)(base + 0x211a9a8);
    const unsigned *original = vtable + VTABLE_HEADER;
    struct CardState *state = get_card_state();
    if ((unsigned)rear == 8 || (unsigned)front == 8
        || (*rear != original && *rear != state->rear + VTABLE_HEADER)
        || (*front != original && *front != state->front + VTABLE_HEADER)) return;

    int setting = load_card_setting();
    if (setting < 0) return;
    int attached = *rear != original && *front != original;
    if (attached && setting == state->setting) return;
    if (!attached && !state->original_paint) {
        // Copy the secondary vtable including RTTI and thunks. Only these two
        // items receive a different paint slot; the OEM pixmaps stay intact.
        for (unsigned i = 0; i < VTABLE_WORDS; ++i) {
            state->rear[i] = vtable[i];
            state->front[i] = state->rear[i];
        }
        state->original_paint = (Paint)original[PAINT_SLOT];
        state->rear[VTABLE_HEADER + PAINT_SLOT] = (unsigned)paint_rear;
        state->front[VTABLE_HEADER + PAINT_SLOT] = (unsigned)paint_front;
    }
    state->setting = setting;
    *rear = state->rear + VTABLE_HEADER;
    *front = state->front + VTABLE_HEADER;
    static const float whole_item[4] = {0, 0, 0, 0};
    ItemUpdate update = (ItemUpdate)(base + ITEM_UPDATE);
    update(rear, whole_item);
    update(front, whole_item);
}
