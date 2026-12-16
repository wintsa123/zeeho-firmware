#ifndef BATTERY_SETTINGS_H
#define BATTERY_SETTINGS_H

#define BATTERY_PATH "/media/flash/userdata/.zeehomb-battery"
#define BATTERY_LENGTH 5
#define BATTERY_STORED_LENGTH 8
#define BATTERY_OEM "00000"

// Two nominal-voltage digits and three capacity digits, in whole Ah.
static int battery_config_value(const unsigned char *setting) {
    if (setting[0] < '0' || setting[0] > '9' || setting[1] < '0' || setting[1] > '9') return -1;
    unsigned volts = (setting[0] - '0') * 10u + setting[1] - '0';
    unsigned ah = 0;
    for (unsigned i = 2; i < BATTERY_LENGTH; ++i) {
        if (setting[i] < '0' || setting[i] > '9') return -1;
        ah = ah * 10 + setting[i] - '0';
    }
    if (setting[0] == '0' && setting[1] == '0' && !ah) return 0;
    if (!ah) return -1;
    return volts == 48 || volts == 60 || volts == 72 ? (int)((volts << 16) | ah) : -1;
}

static int valid_battery_range(const unsigned char *setting) {
    unsigned range = 0;
    for (unsigned i = BATTERY_LENGTH; i < BATTERY_STORED_LENGTH; ++i) {
        if (setting[i] < '0' || setting[i] > '9') return 0;
        range = range * 10 + setting[i] - '0';
    }
    return range <= 254;
}

static int load_battery_setting(unsigned char *setting) {
    unsigned char text[BATTERY_STORED_LENGTH + 1];
    int fd = syscall4(5, (long)BATTERY_PATH, 0x88000, 0, 0);
    if (fd < 0 && fd != -2) return -1;
    int size = fd < 0 ? 0 : syscall4(3, fd, (long)text, sizeof(text), 0);
    if (fd >= 0) syscall4(6, fd, 0, 0, 0);
    if (size < 0) return -1;
    int config = size == BATTERY_LENGTH || size == BATTERY_STORED_LENGTH
        ? battery_config_value(text) : -1;
    if (config >= 0 && size == BATTERY_STORED_LENGTH && !valid_battery_range(text)) config = -1;
    if (setting) {
        for (unsigned i = 0; i < BATTERY_LENGTH; ++i)
            setting[i] = config < 0 ? BATTERY_OEM[i] : text[i];
    }
    return config < 0 ? 0 : config;
}

#endif
