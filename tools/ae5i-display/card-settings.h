#ifndef CARD_SETTINGS_H
#define CARD_SETTINGS_H

#define SPEED_FLAG_PATH "/media/flash/userdata/.zeehomb-raw-speed"
#define CARD_PATH "/media/flash/userdata/.zeehomb-speed-card"
#define CARD_DEFAULT 101
#define CARD_SINGLE 128

static long syscall4(long id, long arg0, long arg1, long arg2, long arg3) {
    register long r0 __asm__("r0") = arg0;
    register long r1 __asm__("r1") = arg1;
    register long r2 __asm__("r2") = arg2;
    register long r3 __asm__("r3") = arg3;
    register long r7 __asm__("r7") = id;
    __asm__ volatile("svc #0" : "+r"(r0) : "r"(r1), "r"(r2), "r"(r3), "r"(r7) : "memory");
    return r0;
}

static void enable_raw_speed(void) {
    int fd = syscall4(5, (long)SPEED_FLAG_PATH, 0x80c1, 0600, 0); // O_NOFOLLOW | O_CREAT | O_EXCL | O_WRONLY
    if (fd >= 0) syscall4(6, fd, 0, 0, 0);
}

// The whole setting occupies one byte so the renderer always sees a complete setting.
static int read_card_byte(int fd) {
    unsigned char value;
    long size = syscall4(3, fd, (long)&value, 1, 0);
    if (size < 0) return -1;
    return size == 1 && (value & 127) >= 1 && (value & 127) <= CARD_DEFAULT ? value : CARD_DEFAULT;
}

static int load_card_setting(void) {
    int fd = syscall4(5, (long)CARD_PATH, 0x8000, 0, 0); // O_RDONLY | O_NOFOLLOW
    if (fd < 0) return fd == -2 ? CARD_DEFAULT : -1; // ENOENT
    int value = read_card_byte(fd);
    syscall4(6, fd, 0, 0, 0);
    return value;
}

#endif
