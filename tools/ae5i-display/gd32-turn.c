// SW15 observer. Factory turn direction and cancellation remain unchanged.
#include "turn-settings.h"
#include "lean-report.h"
#define BYTE(a) (*(volatile unsigned char *)(a))
#define HALF(a) (*(volatile unsigned short *)(a))
#define WORD(a) (*(volatile unsigned *)(a))
#define DEG 57.2957795f

typedef struct { float x, y, z; } Vector;
typedef struct { float w, x, y, z; } Quaternion;
typedef union { unsigned word; TurnSettings value; } Config;
typedef struct {
    Vector accel, gyro;
    unsigned time, error;
} Sample;
enum { MIN_ROAD_SPEED = 50, STRAIGHT_MD_PER_MS = 4 }; // Wheel speed in 0.1 km/h.
enum { ROAD_INTERVAL_MS = 200, ROAD_WINDOW_MS = 5000, ROAD_COUNT = ROAD_WINDOW_MS / ROAD_INTERVAL_MS };
typedef struct {
    unsigned time;
    int roll;
} RoadSample;
enum { WAIT, TURNED, STRAIGHT, PREDICTED, FALLBACK };
enum { OK, READ, CAL, GAP, FROZEN, WHEEL, GRAVITY, TILT };

extern struct Observer {
    volatile Config pending;
    volatile unsigned sequence;
    volatile Sample latest;
    unsigned char read_ok, held, lean_crossed;
    unsigned unchanged;
    unsigned char raw[12];
    Config config;
    unsigned seen, last, ready;
    Quaternion q;
    float heading, delta, total;
    unsigned direction, started, phase, since, origin, bending, delayed, moving;
    int roll;
    RoadSample road[ROAD_COUNT];
    unsigned count, straight_since;
    int baseline;
    volatile unsigned flash_received;
    volatile unsigned char level, lit;
    unsigned char fault, pulse;
    unsigned edge, pause;
} wt;
_Static_assert(sizeof(wt) == 368, "GD32 observer BSS");

extern void seat_rx(const unsigned char *, unsigned);
extern int qmi_read(unsigned, unsigned char *, unsigned);
extern int qmi_sample(Vector *, Vector *);
extern unsigned factory_lights(unsigned, void *, void *, void *);
extern void lamp_output(unsigned channel, unsigned value);
extern void lamp_diagnostics(void);
extern void rear_diagnostics(unsigned sample);
extern unsigned read_adc(unsigned channel);
extern unsigned vehicle_frame_invalid(void);
extern void factory_log(unsigned, const char *, const char *, unsigned, const char *, ...);
extern float sqrtf(float), sinf(float), cosf(float), atan2f(float, float);

extern volatile unsigned back_allowed_until;
extern volatile unsigned char store_held;

void turn_rx(const unsigned char *data, unsigned size) {
    if (size == 6 && data[0] == 'W' && data[1] == 'A' &&
        data[2] <= 1 && !data[3] && !data[4] && !data[5]) {
        unsigned deadline = WORD(0x2000e498) + 350;
        if (data[2]) store_held = 1; // Also cover a press while the reverse task is asleep.
        back_allowed_until = data[2] ? 0 : (deadline ? deadline : 1);
        return;
    }
    if (size >= 2 && data[0] == 'W' && data[1] == 'F') {
        wt.level = size == 6 && valid_flash_rate(data[2]) && !data[3] && !data[4] && !data[5] ? data[2] : 0;
        wt.flash_received = WORD(0x2000e498);
        return;
    }
    if (size < 2 || data[0] != 'W' || data[1] != 'T') {
        seat_rx(data, size);
        return;
    }
    if (size != 6) return;
    Config c = {.value = {data[2], data[3], data[4], data[5]}};
    if (valid_turn(c.value)) wt.pending.word = c.word;
}

// SW15 ignores the burst read result and may return cached samples on a status timeout.
int turn_read(unsigned reg, unsigned char *data, unsigned size) {
    int result = qmi_read(reg, data, size);
    if (!result) wt.read_ok = 0;
    else if (reg == 0x2e) wt.read_ok = (*data & 3) == 3;
    else if (size == 12) {
        for (unsigned i = 0; i < 12; i++) {
            if (data[i] != wt.raw[i]) wt.unchanged = WORD(0x2000e498);
            wt.raw[i] = data[i];
        }
    }
    return result;
}

int turn_sample(Vector *accel, Vector *gyro) {
    wt.read_ok = 0;
    int fresh = qmi_sample(accel, gyro);
    unsigned now = WORD(0x2000e498);
    unsigned error = !fresh || !wt.read_ok || !HALF(0x200077e8) || !HALF(0x200077ea) ? READ
        : BYTE(0x20007892) != 1 ? CAL : now - wt.unchanged > 500 ? FROZEN : OK;
    // OEM mount 6 and bias correction precede this point. Forward = Y, left = -X, up = Z.
    ++wt.sequence;
    wt.latest = (Sample){{accel->y, -accel->x, accel->z},
                         {gyro->y, -gyro->x, gyro->z}, now, error};
    ++wt.sequence;
    return fresh;
}

static float norm2(Vector v) {
    return v.x*v.x + v.y*v.y + v.z*v.z;
}

// Keep at most one candidate per 200 ms, but qualify every IMU update.
static void learn_road_plane(unsigned now, unsigned dt, int roll) {
    while (wt.count && now - wt.road[0].time >= ROAD_WINDOW_MS) {
        --wt.count;
        for (unsigned i = 0; i < wt.count; ++i) wt.road[i] = wt.road[i + 1];
    }
    if (!wt.count) wt.straight_since = now;
    if (!wt.count || now - wt.road[wt.count - 1].time >= ROAD_INTERVAL_MS)
        wt.road[wt.count++] = (RoadSample){now, roll};
    unsigned stable = now - wt.straight_since;
    if (stable <= 3000) return;

    int sorted[ROAD_COUNT];
    for (unsigned i = 0; i < wt.count; ++i) {
        int value = wt.road[i].roll;
        unsigned j = i;
        while (j && value < sorted[j - 1]) {
            sorted[j] = sorted[j - 1];
            --j;
        }
        sorted[j] = value;
    }
    int target = (sorted[(wt.count - 1) / 2] + sorted[wt.count / 2]) / 2;
    // One millidegree per millisecond, including initial acquisition and resumption.
    int change = target - wt.baseline;
    int limit = stable - 3000 < dt ? (int)(stable - 3000) : (int)dt;
    if (change > limit) change = limit;
    if (change < -limit) change = -limit;
    wt.baseline += change;
}

static unsigned attitude(Sample s, unsigned dt, unsigned speed) {
    Vector a = s.accel, g = s.gyro;
    float rate = sqrtf(norm2(g)), gravity2 = norm2(a);
    Quaternion q = wt.q;
    if (!(rate < 35.0f) || !(gravity2 > 0.01f && gravity2 < 100000.0f)) return READ;
    // Gravity is a reference only at rest. Never steer the estimate with cornering forces.
    int rest = !speed && rate < 0.05f && gravity2 > 81 && gravity2 < 116 && a.z > 0;
    if (rest) {
        q = (Quaternion){sqrtf(gravity2) + a.z, a.y, -a.x, 0};
    } else if (!wt.ready) {
        return GRAVITY;
    } else if (rate > 0) {
        float half = rate * (float)dt * 0.0005f;
        if (half >= 1.5707963f) return TILT;
        float k = sinf(half) / rate, w = cosf(half);
        float x = k*g.x, y = k*g.y, z = k*g.z;
        q = (Quaternion){q.w*w - q.x*x - q.y*y - q.z*z,
                         q.w*x + q.x*w + q.y*z - q.z*y,
                         q.w*y - q.x*z + q.y*w + q.z*x,
                         q.w*z + q.x*y - q.y*x + q.z*w};
    }
    float k = 1.0f / sqrtf(q.w*q.w + q.x*q.x + q.y*q.y + q.z*q.z);
    q.w *= k; q.x *= k; q.y *= k; q.z *= k;
    float fx = 1 - 2*(q.y*q.y + q.z*q.z), fy = 2*(q.x*q.y + q.w*q.z);
    if (!(fx*fx + fy*fy > 0.04f)) return TILT;
    float heading = atan2f(fy, fx) * DEG;
    float delta = rest ? 0 : heading - wt.heading;
    if (delta > 180) delta -= 360;
    if (delta < -180) delta += 360;
    wt.q = q;
    wt.heading = heading;
    wt.delta = delta;
    // Compare in millidegrees to keep exact 4 deg/s samples out of the straight interval.
    wt.bending = !rest && (int)(__builtin_fabsf(delta)*1000 + 0.5f) >= STRAIGHT_MD_PER_MS * (int)dt;
    // Positive rotation about forward tilts the top of the vehicle to the right.
    float roll = DEG * atan2f(2*(q.w*q.x + q.y*q.z), 1 - 2*(q.x*q.x + q.y*q.y));
    int md = (int)(roll*1000 + (roll < 0 ? -0.5f : 0.5f));
    int threshold = 1000 * turn_lean(wt.config.value);
    wt.lean_crossed = !speed ? 0 :
        md <= -threshold && wt.roll > -threshold ? 1 :
        md >= threshold && wt.roll < threshold ? 2 : 0;
    // Use heading before the lamp-specific upright test so a steady bank can be learned.
    if (speed >= MIN_ROAD_SPEED && !wt.bending && __builtin_abs(md) <= 90000 &&
            __builtin_abs(md - wt.roll) < STRAIGHT_MD_PER_MS * (int)dt)
        learn_road_plane(s.time, dt, md);
    else wt.count = 0;
    wt.roll = md;
    if (speed && __builtin_abs(md) > (int)turn_upright(wt.config.value)*1000) wt.bending = 1;
    wt.ready = 1;
    return OK;
}

#define LOG(fmt, ...) factory_log(3, "WT", "WT", 83, fmt, __VA_ARGS__)
static void event(const char *name, unsigned reason) {
    LOG("WT %s d=%u t=%u v=%u cm=%u why=%u", name, wt.direction,
        WORD(0x2000e498), HALF(0x200012d6), WORD(0x2000023c), reason);
}

static void observe(Sample s, unsigned speed, unsigned dt) {
    Quaternion q = wt.q;
    float up = 2*(q.x*q.z - q.w*q.y);
    float pitch = atan2f(-up, sqrtf(1 - up*up));
    if (speed && wt.phase == WAIT) {
        unsigned moving = s.time - wt.moving;
        float delta = wt.delta;
        if (moving > 0x7fffffffu) delta = 0;
        else if (moving < dt) delta *= (float)moving / (float)dt;
        wt.total += wt.direction == 1 ? delta : -delta;
        int lean = wt.lean_crossed == wt.direction && moving && moving <= 0x7fffffffu;
        if (lean || wt.total >= wt.config.value.angle) {
            wt.phase = TURNED;
            event(lean ? "lean" : "turn", 0);
        }
    }
    LOG("WT imu t=%u v=%u cm=%u g=%d,%d,%d r=%d p=%d dh=%d sum=%d", s.time, speed,
        WORD(0x2000023c), (int)(s.gyro.x*DEG*1000), (int)(s.gyro.y*DEG*1000),
        (int)(s.gyro.z*DEG*1000), wt.roll, (int)(pitch*DEG*1000),
        (int)(wt.delta*1000), (int)(wt.total*1000));
    if (!speed || wt.bending) {
        if (wt.phase == STRAIGHT) wt.phase = TURNED;
        return;
    }
    if (wt.delayed) {
        event("predict-limit", 0);
        wt.direction = wt.delayed = 0;
    } else if (wt.phase == TURNED) {
        wt.phase = STRAIGHT;
        wt.since = s.time;
        wt.origin = WORD(0x2000023c);
        event("straight", 0);
    } else if (wt.phase == STRAIGHT) {
        TurnSettings c = wt.config.value;
        unsigned mode = turn_mode(c);
        int time = s.time - wt.since >= turn_half_seconds(c) * 500u;
        int distance = ((WORD(0x2000023c) - wt.origin) & 0x7fffffff) >= c.metres * 100u;
        if (mode == TIME_ONLY ? time : mode == DISTANCE_ONLY ? distance :
            mode == BOTH ? time && distance : time || distance) {
            wt.phase = PREDICTED;
            event("predict", mode);
        }
    }
}

static __attribute__((noinline)) void poll(unsigned reset) {
    unsigned now = WORD(0x2000e498), speed = HALF(0x200012d6);
    unsigned dir = BYTE(0x2000e6d4), started = WORD(0x2000e7ac);
    unsigned config = wt.pending.word;
    if (config != wt.config.word || reset) {
        wt.config.word = config;
        wt.direction = wt.delayed = 0;
    }
    volatile unsigned *report = (volatile unsigned *)(0x20006970 + LEAN_OFFSET);
    if (reset) {
        wt.ready = 0;
        wt.count = 0;
        wt.baseline = 0;
        *report = 0;
        return;
    }

    unsigned seq = wt.sequence;
    Sample s = wt.latest;
    if ((seq & 1) || seq != wt.sequence) return;
    unsigned dt = s.time - wt.last;
    int fresh = seq != wt.seen;
    unsigned error = s.error;
    if (BYTE(0x20007724) != 2 || BYTE(0x20007892) != 1) error = CAL;
    else if (!seq || now - s.time > 500 || (fresh && wt.ready && (!dt || dt > 500))) error = GAP;
    int wheel_valid = BYTE(0x200012d8) == 1 && speed != 0xffff;
    if (!wheel_valid) {
        if (BYTE(0x20006974) == 1) speed = 0; // Parked display can still use gravity.
        else error = WHEEL;
    }
    if (fresh) {
        wt.seen = seq;
        wt.last = s.time;
        if (!error) error = attitude(s, dt, speed);
    }
    if (error) wt.ready = 0;
    else if (!wt.ready) error = GRAVITY;
    if (error || speed < MIN_ROAD_SPEED) wt.count = 0;

    // A changing sequence makes the stock sender refresh an unchanged angle, even at rest.
    int corrected = wt.roll - wt.baseline;
    if (error || __builtin_abs(wt.roll) > 90000 || __builtin_abs(corrected) > 90000) *report = 0;
    else if (fresh) {
        int degrees = (corrected + (corrected < 0 ? -500 : 500)) / 1000;
        *report = LEAN_TAG | ((seq & 254u) << 16) | (speed ? LEAN_MOVING : 0)
                | ((unsigned)degrees << 24);
    }
    if (!(config & TURN_ON)) return;
    if (!wheel_valid) error = WHEEL;

    if (dir == 3 || BYTE(0x2000e678) || BYTE(0x2000e56e) == 1 || BYTE(0x2000e626)) {
        if (wt.direction) event("warning", 0);
        wt.direction = wt.delayed = 0;
        return;
    }
    if (dir == 1 || dir == 2) {
        // The factory timer is rewritten every scan while the same switch stays down.
        int held = !BYTE(0x200004b4) || !BYTE(0x200004b9);
        if (dir != wt.direction || (started != wt.started && !(held && wt.held)) || wt.delayed) {
            wt.direction = dir;
            wt.moving = started;
            wt.phase = WAIT;
            wt.delayed = 0;
            wt.total = 0;
            event("start", config);
        }
        wt.held = held;
        wt.started = started;
    } else if (wt.direction && !wt.delayed) {
        event("oem-off", 0);
        int limit = BYTE(0x200004ba) && now - started >= 10000
            && WORD(0x2000023c) - WORD(0x2000e7a8) >= 15000;
        if (!error && limit && wt.phase < PREDICTED) {
            if (speed && wt.bending) {
                wt.delayed = 1;
                event("defer", 0);
            } else event("predict-limit", 0);
        }
        if (!wt.delayed) wt.direction = 0;
    }
    if (!wt.direction) return;
    if (wt.delayed && (!BYTE(0x200004ba) || BYTE(0x20005550) != 9)) {
        wt.direction = wt.delayed = 0;
        return;
    }
    if (error && wt.phase < PREDICTED) {
        wt.phase = FALLBACK;
        event("fallback", error);
        if (wt.delayed) wt.direction = wt.delayed = 0;
    }
    if (!speed) {
        wt.moving = now;
        if (wt.phase == STRAIGHT) wt.phase = TURNED;
    }
    if (fresh && wt.phase < PREDICTED) observe(s, speed, dt);
}

// SW15 channels 1/3 are rear only. Keep the original front, dashboard and audio requests.
static unsigned brake_flash(void) {
    unsigned level = wt.level;
    if (!level && !wt.lit && !wt.pause) return 0;
    unsigned now = HALF(0x20006c28);
    unsigned elapsed = (now + 40000 - wt.edge) % 40000;
    int braking = BYTE(0x20005550) == 9 && !vehicle_frame_invalid() &&
        (BYTE(0x2000128c) == 1 || BYTE(0x200012ad) == 1);
    if (!braking) wt.fault = 0;
    else if (BYTE(0x2000e655) || BYTE(0x2000e657)) wt.fault = 1;
    int allowed = braking && level && !wt.fault && WORD(0x2000e498) - wt.flash_received <= 5000 &&
        !BYTE(0x2000e6d4) && !BYTE(0x2000e678) && !BYTE(0x2000e56e) && !BYTE(0x2000e626) &&
        !BYTE(0x2000e65a) && !BYTE(0x2000e65b);
    // SW15's 40000-tick timer uses 80 ticks normally, 40 for fast blink and 25 for alerts.
    if (wt.lit) {
        if (allowed && elapsed < wt.pulse) return 1;
        wt.edge = now;
        return 0;
    }
    // Preserve the dark interval even across repeated brake pulls and setting changes.
    if (elapsed < wt.pause) return 0;
    wt.pause = 0;
    if (!allowed) return 0;
    unsigned half = level == 10 ? 40 : 150 - level * 10;
    wt.pulse = half > 80 ? 80 : half;
    wt.pause = 2 * half - wt.pulse;
    wt.edge = now;
    return 1;
}

void rear_output(unsigned channel, unsigned value) {
    if (channel == 1) wt.lit = brake_flash();
    lamp_output(channel, wt.lit ? 1 : value);
}

// The idle diagnostic path would skip rear current sampling during the extra pulses.
void check_lamps(void) {
    if (wt.lit && !BYTE(0x2000e658) && BYTE(0x20005550) == 9)
        rear_diagnostics(read_adc(4));
    else lamp_diagnostics();
}

unsigned turn_lights(unsigned reset, void *direction, void *find, void *status) {
    if (reset) wt.pause = wt.lit = wt.fault = 0;
    unsigned result = factory_lights(reset, direction, find, status);
    poll(reset);
    return result;
}
