// SW15 calls this once per 50 ms while the physical BACK input is low.
extern int vehicle_frame_invalid(void);
extern unsigned brake_a(void);
extern unsigned brake_b(void);
extern volatile unsigned short back_ticks;
extern volatile unsigned char brake_samples;

int reverse_frame_invalid(void) {
    int invalid = vehicle_frame_invalid();
    if (invalid || !back_ticks) brake_samples = 0;
    if (invalid || back_ticks >= 30) return invalid;

    // back_ticks counts prior samples. brake_samples includes the current sample.
    if (brake_a() != 1 && brake_b() != 1)
        brake_samples = 0;
    else
        ++brake_samples;
    if (back_ticks >= 16 || brake_samples >= 9)
        back_ticks = 30;  // Let the OEM path own the request and its release.
    return 0;
}
