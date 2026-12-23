// SW15, sampled by the same 50 ms task as BACK. Only the controller can confirm R.
#define BYTE(a) (*(volatile unsigned char *)(a))
#define HALF(a) (*(volatile unsigned short *)(a))
#define WORD(a) (*(volatile unsigned *)(a))

extern unsigned power_state(void);
extern unsigned input(unsigned);
extern unsigned vehicle_frame_invalid(void);
extern unsigned cruise_button(void);
extern unsigned brake_a(void);
extern unsigned brake_b(void);
extern unsigned drive_mode(void);
extern unsigned gear(void);
extern unsigned gear_valid(void);
extern void request(unsigned);
extern volatile unsigned short back_ticks;
extern volatile unsigned back_allowed_until;
extern volatile unsigned char store_held;

enum { BLOCKED, ARMED, PRESSED, REQUESTED, REVERSE };
extern struct Cruise {
    unsigned char phase, ticks, brakes, mode;
    unsigned last;
} cruise;
_Static_assert(sizeof(cruise) == 8, "keep BSS and heap aligned");

unsigned cruise_power(void) {
    unsigned state = power_state();
    // SW15 skips the reverse handler entirely in several power states.
    if (state != 9) {
        if (cruise.phase >= REQUESTED) {
            request(0);
            back_ticks = 0;
        }
        cruise.phase = BLOCKED;
    }
    return state;
}

unsigned reverse_input(unsigned key) {
    unsigned back = input(key);
    unsigned now = WORD(0x2000e498);
    // BACK is active low. A held exit must stay blocked through hide, timeout and key-up.
    unsigned until = back_allowed_until;
    if (back) store_held = 0;
    else if (!until || (int)(until - now) <= 0) store_held = 1;
    if (until && (int)(until - now) <= 0 && back_allowed_until == until) back_allowed_until = 0;
    unsigned gap = now - cruise.last;
    cruise.last = now;
    unsigned down = cruise_button();
    unsigned brakes = brake_a() | (brake_b() << 1);
    unsigned mode = drive_mode();
    unsigned position = gear();
    unsigned speed = HALF(0x200012d6);
    unsigned blocked = vehicle_frame_invalid() || !gear_valid() || !back || gap > 150 ||
        BYTE(0x200012bd) || BYTE(0x200012d8) != 1 || speed == 0xffff ||
        !input(0x14) || !input(12) || !input(13) ||
        (cruise.phase && mode != cruise.mode);

    if (cruise.phase >= REQUESTED) {
        // Entry was on key-up. The next key-down cancels immediately, including while awaiting R.
        if (!down && !blocked && !(brakes & ~cruise.brakes)) {
            if (position == 1) cruise.phase = REVERSE;
            else if (position != 3 || cruise.phase == REVERSE || speed || ++cruise.ticks >= 20)
                blocked = 1;
            if (!blocked) {
                cruise.brakes = brakes;
                back_ticks = 30;
                return 0;
            }
        }
        cruise.phase = BLOCKED;
        return 1;  // Force the stock release path even if BACK was pressed at the same time.
    }

    if (blocked || position != 3 || mode > 2 || !brakes || speed || WORD(0x2000695c)) {
        cruise.phase = BLOCKED;
    } else if (down) {
        if (cruise.phase == ARMED) {
            cruise.phase = PRESSED;
            cruise.ticks = 1;
        } else if (cruise.phase == PRESSED && ++cruise.ticks > 10) {
            cruise.phase = BLOCKED;
        }
    } else if (cruise.phase == PRESSED) {
        cruise.phase = REQUESTED;
        cruise.ticks = 0;
        cruise.brakes = brakes;
        back_ticks = 30;
        return 0;
    } else {
        cruise.phase = ARMED;
        cruise.mode = mode;
    }
    return store_held ? 1 : back;
}
