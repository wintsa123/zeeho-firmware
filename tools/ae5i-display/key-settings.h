#ifndef KEY_SETTINGS_H
#define KEY_SETTINGS_H

#define KEY_DIR "/media/flash/userdata"
#define KEY_PATH KEY_DIR "/.zeehomb-custom-key"
#define KEY_TEMP KEY_PATH ".new"
#define KEY_SETTING_LENGTH 12
#define KEY_FILE_LENGTH (KEY_SETTING_LENGTH + 1)
#define KEY_DEFAULT "114603500800"

// ASCII: mode, single, double, long, four-digit double window, four-digit hold threshold.
// Factory default: single switches the information group, double toggles the raw speed display
// and long unlocks the seat cushion. key-activity.c rings the prompt tone for every action.
static unsigned key_number(const unsigned char *text) {
    unsigned value = 0;
    for (int i = 0; i < 4; ++i) {
        if (text[i] < '0' || text[i] > '9') return 0;
        value = value * 10 + (unsigned)(text[i] - '0');
    }
    return value;
}

static int valid_key_setting(const unsigned char *text) {
    if (text[0] != '0' && text[0] != '1') return 0;
    for (int i = 1; i < 4; ++i) {
        if (text[i] < '0' || text[i] > '6') return 0;
    }
    unsigned gap = key_number(text + 4), hold = key_number(text + 8);
    return gap >= 150 && gap <= 700 && hold >= 400 && hold <= 4000;
}

static void load_key_setting(unsigned char setting[KEY_SETTING_LENGTH + 1]) {
    int fd = syscall4(5, (long)KEY_PATH, 0x8000, 0, 0);
    int n = fd < 0 ? 0 : syscall4(3, fd, (long)setting, KEY_SETTING_LENGTH + 1, 0);
    if (fd >= 0) syscall4(6, fd, 0, 0, 0);
    if (n < KEY_SETTING_LENGTH || !valid_key_setting(setting)) {
        for (int i = 0; i < KEY_SETTING_LENGTH; ++i) setting[i] = KEY_DEFAULT[i];
    }
}

static unsigned char load_key_owner(void) {
    unsigned char setting[KEY_FILE_LENGTH];
    int fd = syscall4(5, (long)KEY_PATH, 0x8000, 0, 0);
    int n = fd < 0 ? 0 : syscall4(3, fd, (long)setting, sizeof(setting), 0);
    if (fd >= 0) syscall4(6, fd, 0, 0, 0);
    if (n == KEY_FILE_LENGTH && (setting[KEY_SETTING_LENGTH] == 'O' || setting[KEY_SETTING_LENGTH] == 'G'))
        return setting[KEY_SETTING_LENGTH];
    if (n >= KEY_SETTING_LENGTH) return setting[0] == '1' ? 'G' : 'O';
    // No stored setting: the factory default owns the key, so the gestures work out of the box.
    return 'G';
}

#endif
