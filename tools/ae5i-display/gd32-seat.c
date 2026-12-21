// SW15. Keep both the physical press and the decision to run the latch on the MCU.
#define BYTE(a) (*(volatile unsigned char *)(a))
#define HALF(a) (*(volatile unsigned short *)(a))
#define WORD(a) (*(volatile unsigned *)(a))

extern void original_down(void);
extern void battery_rx(const unsigned char *, unsigned);
extern int original_left_seat(void);

enum { IDLE, PRESSED, PENDING, OEM };
extern volatile struct SeatKey {
    unsigned started;
    unsigned short received;
    unsigned char phase;
    unsigned char reserved;  // 0x2000e8c7 is used by gd32-reverse.c.
} seat;
_Static_assert(sizeof(seat) == 8, "keep the GD32 BSS extension in sync");

static int held(void) {
    return (WORD(0x20007674) & 0x00100010) == 0x10 && BYTE(0x200004ad) == 0;
}

static int stopped(void) {
    return BYTE(0x200012d8) == 1 && HALF(0x200012d6) == 0 && WORD(0x2000695c) == 0;
}

void seat_down(void) {
    seat.started = WORD(0x2000e498);
    seat.phase = PRESSED;
    original_down();
}

void seat_rx(const unsigned char *data, unsigned size) {
    if (size != 6 || data[0] != 'W' || data[1] != 'K') {
        battery_rx(data, size);
        return;
    }
    if (seat.phase != PRESSED || !held()) return;
    unsigned now = WORD(0x2000e498);
    unsigned started = seat.started;
    unsigned elapsed = now - started;
    unsigned hold = data[4] | (data[5] << 8);
    unsigned mode;
    if (data[2] == 'L' && data[3] == '6' && hold >= 400 && hold <= 4000
            && elapsed >= hold && elapsed - hold <= 500 && stopped()) {
        mode = PENDING;
    } else if (data[2] == 'O' && data[3] == '1' && !hold && elapsed <= 250) {
        mode = OEM;
    } else return;
    // Never queue a request behind a moving latch, open seat or inactive vehicle.
    if (HALF(0x2000e72a) || BYTE(0x200004a9) != 1 ||
        (BYTE(0x20005550) != 9 && BYTE(0x200013f2) != 1)) return;
    if (seat.started != started || seat.phase != PRESSED) return;
    seat.received = now;
    seat.phase = mode;
}

// Called only after the stock speed, seat switch, power, remote and P-key checks.
int left_seat(void) {
    unsigned phase = seat.phase;
    if (phase < PENDING) return 0;
    seat.phase = IDLE;
    unsigned now = WORD(0x2000e498);
    unsigned elapsed = now - seat.started;
    if (!held() || elapsed > 4600 || (unsigned short)(now - seat.received) > 50)
        return 0;
    if (phase == OEM) {
        BYTE(0x2000e638) = 0;
        return original_left_seat();
    }
    return phase == PENDING && elapsed >= 400 && stopped();
}
