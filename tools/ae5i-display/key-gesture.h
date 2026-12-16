#ifndef KEY_GESTURE_H
#define KEY_GESTURE_H

// One pending gesture per widget. The first release starts the double-click window.
enum KeyPhase { KEY_IDLE, KEY_FIRST_DOWN, KEY_WAIT_SECOND, KEY_SECOND_DOWN, KEY_LONG_DONE };
enum KeyInput { KEY_TIMER, KEY_DOWN, KEY_UP };
enum KeyAction { KEY_NONE, KEY_SINGLE, KEY_DOUBLE, KEY_LONG };
struct KeyGesture {
    enum KeyPhase phase;
    unsigned deadline;
};

static enum KeyAction key_gesture(struct KeyGesture *gesture, enum KeyInput input, unsigned now,
    unsigned gap, unsigned hold) {
    enum KeyAction action = KEY_NONE;
    if (gesture->phase != KEY_IDLE && gesture->phase != KEY_LONG_DONE
        && (int)(now - gesture->deadline) >= 0) {
        if (gesture->phase == KEY_WAIT_SECOND) {
            action = KEY_SINGLE;
            gesture->phase = KEY_IDLE;
        } else {
            action = KEY_LONG;
            gesture->phase = KEY_LONG_DONE;
        }
    }
    if (input == KEY_DOWN && (gesture->phase == KEY_IDLE || gesture->phase == KEY_WAIT_SECOND)) {
        gesture->phase = gesture->phase == KEY_IDLE ? KEY_FIRST_DOWN : KEY_SECOND_DOWN;
        gesture->deadline = now + hold;
    } else if (input == KEY_UP) {
        if (gesture->phase == KEY_FIRST_DOWN) {
            gesture->phase = KEY_WAIT_SECOND;
            gesture->deadline = now + gap;
        } else if (gesture->phase == KEY_SECOND_DOWN || gesture->phase == KEY_LONG_DONE) {
            if (gesture->phase == KEY_SECOND_DOWN) action = KEY_DOUBLE;
            gesture->phase = KEY_IDLE;
        }
    }
    return action;
}

#endif
