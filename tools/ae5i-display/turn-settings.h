#pragma once

// WT retains the WS.2.82 low bits. Both upper fields zero selects the legacy defaults.
typedef struct {
    unsigned char flags, angle, ticks, metres;
} TurnSettings;

enum { TURN_ON = 1, TIME_ONLY = 0, DISTANCE_ONLY, BOTH, EITHER };
static inline unsigned turn_mode(TurnSettings s) { return (s.flags >> 1) & 3; }
static inline unsigned turn_half_seconds(TurnSettings s) { return s.ticks & 15; }
static inline unsigned turn_lean(TurnSettings s) { return s.flags >> 3 ? s.flags >> 3 : 6; }
static inline unsigned turn_upright(TurnSettings s) { return s.ticks >> 4 ? s.ticks >> 4 : 3; }

static inline int valid_turn(TurnSettings s) {
    unsigned lean = s.flags >> 3, upright = s.ticks >> 4;
    return ((!lean && !upright) || (lean >= 4 && lean <= 30 && upright >= 1 && upright <= 10 && upright < lean))
        && s.angle >= 20 && s.angle <= 90 && s.angle % 5 == 0
        && turn_half_seconds(s) >= 2 && turn_half_seconds(s) <= 10
        && s.metres >= 5 && s.metres <= 50 && s.metres % 5 == 0;
}

// WF carries the selected speed level. Zero disables rear flashing.
static inline int valid_flash_rate(unsigned rate) { return rate >= 1 && rate <= 10; }
