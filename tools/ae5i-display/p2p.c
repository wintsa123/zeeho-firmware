#include "card-settings.h"
#include "key-settings.h"
#ifdef METER_BATTERY_SETTINGS
#include "battery-settings.h"
#endif
#ifdef METER_SAMPLE_CAPTURE
#include "meter-samples.h"
#endif
#ifdef METER_CARPLAY_DIAGNOSTICS
#include "carplay-diagnostics.h"
#endif

#define RESPONSE "AE5I " FIRMWARE_VERSION " "
#define SOCKET_FD (*(volatile int *)0x2616c)
#define DISPLAY_ROUTE "/zeehomb-display/"
#define CF_ORIGIN "https://zhb.xn--fiqz59cpva341l.top"
#define GH_ORIGIN "https://lswlc33.github.io"
#define HTTP_LIMIT 2048
#define AUDIO_LIMIT 200000

int __aeabi_idiv0(int dividend) {
    (void)dividend;
    return 0;
}

int receive_audio(int fd, unsigned char *data, unsigned length, unsigned size);
int stage_audio(const unsigned char *data, unsigned size, char slot);

static void send_reply(int fd, const char *reply, unsigned length) {
    unsigned sent = 0;
    while (sent < length) {
        int count = syscall4(289, fd, (long)(reply + sent), length - sent, 0x4040);
        if (count <= 0) break;
        sent += count;
    }
}

static void send_http(int fd, const char *origin, int preflight) {
    static const char status[] = "HTTP/1.1 200 OK\r\nContent-Type: text/plain\r\n";
    static const char options[] = "HTTP/1.1 204 No Content\r\n"
        "Access-Control-Allow-Methods: POST\r\nAccess-Control-Allow-Headers: X-Zeehomb-Meter\r\n";
    static const char headers[] = "Connection: close\r\nCache-Control: no-store\r\nVary: Origin\r\nAccess-Control-Allow-Origin: ";
    if (preflight) send_reply(fd, options, sizeof(options) - 1);
    else send_reply(fd, status, sizeof(status) - 1);
    send_reply(fd, headers, sizeof(headers) - 1);
    unsigned size = 0;
    while (origin[size]) ++size;
    send_reply(fd, origin, size);
    send_reply(fd, "\r\n\r\n", 4);
}

#ifdef METER_CARPLAY_DIAGNOSTICS
static int send_diagnostics(int fd, const char *path) {
    char data[CARPLAY_DIAGNOSTICS_LIMIT + 1];
    int input = syscall4(5, (long)path, 0x88800, 0, 0); // O_CLOEXEC | O_NOFOLLOW | O_NONBLOCK
    if (input < 0) return input;
    int size = syscall4(3, input, (long)data, sizeof(data), 0);
    syscall4(6, input, 0, 0, 0);
    if (size <= 0 || size > CARPLAY_DIAGNOSTICS_LIMIT || data[size - 1] != '\n') return -5;
    send_reply(fd, data, size);
    return 0;
}

static void carplay_diagnostics_request(int fd, const char *origin) {
    static const char prefix[] = RESPONSE "CARPLAY LOG1\n";
    static const char pending[] = "0 log.pending\n";
    static const char unavailable[] = "0 log.unavailable\n";
    send_http(fd, origin, 0);
    send_reply(fd, prefix, sizeof(prefix) - 1);
    int menu_log = send_diagnostics(fd, CARPLAY_DIAGNOSTICS_PATH);
#ifdef METER_CARPLAY_RECEIVER
    int receiver_log = send_diagnostics(fd, CARPLAY_RECEIVER_DIAGNOSTICS_PATH);
    if (receiver_log == 0) menu_log = 0;
    else if (menu_log == -2) menu_log = receiver_log;
#endif
    if (menu_log == -2) send_reply(fd, pending, sizeof(pending) - 1);
    else if (menu_log != 0) send_reply(fd, unavailable, sizeof(unavailable) - 1);
    send_reply(fd, "END\n", 4);
}
#endif

#ifdef METER_SAMPLE_CAPTURE
static void sample_request(int fd, const char *origin) {
    static const char prefix[] = "AE5I SAMPLE1\n";
    send_http(fd, origin, 0);
    send_reply(fd, prefix, sizeof(prefix) - 1);
    int input = syscall4(5, (long)SAMPLE_PATH, 0x88000, 0, 0);
    if (input == -2) {
        send_reply(fd, "END\n", 4);
        return;
    }
    if (input < 0) return;
    unsigned now[2];
    if (syscall4(263, 1, (long)now, 0, 0) < 0) {
        syscall4(6, input, 0, 0, 0);
        return;
    }
    int complete = 1;
    struct meter_sample sample;
    static const char hex[] = "0123456789abcdef";
    for (unsigned record = 0; record < SAMPLE_COUNT; ++record) {
        if (syscall4(143, input, 5, 0, 0) != 0) { complete = 0; break; }
        int size = syscall4(3, input, (long)&sample, sizeof(sample), 0);
        syscall4(143, input, 8, 0, 0);
        if (!size) break;
        if (size != sizeof(sample)) { complete = 0; break; }
        if (!sample.size || sample.size > SAMPLE_BYTES || now[0] - sample.seconds > 1800) continue;
        char line[sizeof(sample) * 2 + 1];
        unsigned char *bytes = (unsigned char *)&sample;
        unsigned length = 2 * (sizeof(sample) - SAMPLE_BYTES + sample.size);
        for (unsigned i = 0; i < length / 2; ++i) {
            line[2 * i] = hex[bytes[i] >> 4];
            line[2 * i + 1] = hex[bytes[i] & 15];
        }
        line[length++] = '\n';
        send_reply(fd, line, length);
    }
    syscall4(6, input, 0, 0, 0);
    if (complete) send_reply(fd, "END\n", 4);
}

#endif

static void speed_request(int fd, unsigned char action, const char *origin) {
    if (action == '1') {
        enable_raw_speed();
    } else if (action == '0') {
        syscall4(10, (long)SPEED_FLAG_PATH, 0, 0, 0);
    } else if (action != '?') {
        return;
    }
    char response[] = RESPONSE "0\n";
    if (syscall4(33, (long)SPEED_FLAG_PATH, 0, 0, 0) == 0) response[sizeof(response) - 3] = '1';
    if (origin) send_http(fd, origin, 0);
    send_reply(fd, response, sizeof(response) - 1);
}

static int save_card_setting(int action, int value) {
    int fd = syscall4(5, (long)CARD_PATH, 0x8042, 0600, 0); // O_NOFOLLOW | O_CREAT | O_RDWR
    if (fd < 0) return -1;
    int result = -1;
    if (syscall4(143, fd, 6, 0, 0) == 0) { // LOCK_EX | LOCK_NB
        int previous = read_card_byte(fd);
        if (previous >= 0) {
            unsigned char setting = action == 'O' ? (previous & CARD_SINGLE) | (value + 1)
                : (previous & 127) | (value == 1 ? CARD_SINGLE : 0);
            if (previous == setting || (syscall4(19, fd, 0, 0, 0) == 0
                && syscall4(4, fd, (long)&setting, 1, 0) == 1)) {
                if (syscall4(118, fd, 0, 0, 0) == 0) result = setting;
            }
        }
    }
    syscall4(6, fd, 0, 0, 0);
    return result;
}

static void card_request(int fd, const unsigned char *command, const char *origin) {
    int action = command[0];
    int setting;
    if (action == '?' && command[1] == '-' && command[2] == '-' && command[3] == '-') {
        setting = load_card_setting();
    } else {
        if (action != 'O' && action != 'C') return;
        int value = 0;
        for (int i = 1; i <= 3; ++i) {
            if (command[i] < '0' || command[i] > '9') return;
            value = 10 * value + command[i] - '0';
        }
        if (value > 100 || (action == 'C' && value != 1 && value != 2)) return;
        setting = save_card_setting(action, value);
    }
    if (setting < 0) return;
    int opacity = (setting & 127) - 1;
    char response[] = RESPONSE "CARD 000 2\n";
    char *digits = response + sizeof(RESPONSE "CARD ") - 1;
    digits[0] = '0' + opacity / 100;
    digits[1] = '0' + opacity / 10 % 10;
    digits[2] = '0' + opacity % 10;
    digits[4] = setting & CARD_SINGLE ? '1' : '2';
    if (origin) send_http(fd, origin, 0);
    send_reply(fd, response, sizeof(response) - 1);
}

static int save_setting(const char *path, const char *temporary, const char *lock_path,
                        const unsigned char *data, unsigned length) {
    int lock = syscall4(5, (long)lock_path, 0x8042, 0600, 0);
    if (lock < 0) return 0;
    int saved = 0;
    if (syscall4(143, lock, 6, 0, 0) == 0) {
        if (!data) {
            int result = syscall4(10, (long)path, 0, 0, 0);
            saved = result == 0 || result == -2;
        } else {
            int fd = syscall4(5, (long)temporary, 0x8241, 0600, 0);
            if (fd >= 0) {
                int complete = syscall4(4, fd, (long)data, length, 0) == length
                    && syscall4(118, fd, 0, 0, 0) == 0;
                syscall4(6, fd, 0, 0, 0);
                saved = complete && syscall4(38, (long)temporary, (long)path, 0, 0) == 0;
                if (!saved) syscall4(10, (long)temporary, 0, 0, 0);
            }
        }
        if (saved) {
            int dir = syscall4(5, (long)KEY_DIR, 0xc000, 0, 0);
            // Some flash filesystems lack directory fsync. Flush the directory change before replying.
            if (dir < 0 || syscall4(118, dir, 0, 0, 0) < 0) syscall4(36, 0, 0, 0, 0);
            if (dir >= 0) syscall4(6, dir, 0, 0, 0);
        }
    }
    syscall4(6, lock, 0, 0, 0);
    return saved;
}

static int save_key_setting(const unsigned char *setting, unsigned char owner) {
    unsigned char stored[KEY_FILE_LENGTH];
    for (int i = 0; i < KEY_SETTING_LENGTH; ++i) stored[i] = setting[i];
    stored[KEY_SETTING_LENGTH] = owner;
    return save_setting(KEY_PATH, KEY_TEMP, KEY_PATH ".lock", stored, sizeof(stored));
}

#ifdef METER_BATTERY_SETTINGS
static void battery_request(int fd, const unsigned char *setting, const char *origin) {
    if (setting) {
        int config = battery_config_value(setting);
        if (config < 0 || !save_setting(BATTERY_PATH, BATTERY_PATH ".new", BATTERY_PATH ".lock",
                                        config ? setting : 0, BATTERY_LENGTH)) return;
    }
    char response[] = RESPONSE "BATTERY " BATTERY_OEM "\n";
    unsigned char *stored = (unsigned char *)response + sizeof(RESPONSE "BATTERY ") - 1;
    if (load_battery_setting(stored) < 0) return;
    send_http(fd, origin, 0);
    send_reply(fd, response, sizeof(response) - 1);
}
#endif

static void key_request(int fd, const unsigned char *setting, const char *origin) {
    if (setting && (!valid_key_setting(setting) || !save_key_setting(setting, 'G'))) return;
    char response[] = RESPONSE "KEY " KEY_DEFAULT "\n";
    unsigned char stored[KEY_SETTING_LENGTH + 1];
    load_key_setting(stored);
    for (int i = 0; i < KEY_SETTING_LENGTH; ++i) response[sizeof(RESPONSE "KEY ") - 1 + i] = stored[i];
    if (origin) send_http(fd, origin, 0);
    send_reply(fd, response, sizeof(response) - 1);
}

static void key_oem_request(int fd, const char *origin) {
    unsigned char setting[KEY_SETTING_LENGTH + 1];
    load_key_setting(setting);
    setting[0] = '0';
    if (!save_key_setting(setting, 'O')) return;
    if (origin) send_http(fd, origin, 0);
    send_reply(fd, RESPONSE "KEY OEM\n", sizeof(RESPONSE "KEY OEM\n") - 1);
}

static int receive_command(int fd, unsigned char *buffer, int length, int limit) {
    struct { int fd; short events; short revents; } pollfd = {fd, 1, 0};
    while (length < limit) {
        if (syscall4(168, (long)&pollfd, 1, 400, 0) <= 0) return 0;
        int count = syscall4(291, fd, (long)(buffer + length), limit - length, 0x40);
        if (count <= 0) return 0;
        length += count;
    }
    return length;
}

static int matches(const unsigned char *buffer, const char *prefix) {
    for (; *prefix; ++prefix, ++buffer) {
        if (*buffer != (unsigned char)*prefix) return 0;
    }
    return 1;
}

static const unsigned char *find_crlf(const unsigned char *start, const unsigned char *end) {
    for (; start + 1 < end; ++start) {
        if (start[0] == '\r' && start[1] == '\n') return start;
    }
    return 0;
}

static int header_is(const unsigned char *start, const unsigned char *end, const char *name, const char *value) {
    while (*name && start < end) {
        unsigned char ch = *start++;
        if (ch >= 'A' && ch <= 'Z') ch += 'a' - 'A';
        if (ch != (unsigned char)*name++) return 0;
    }
    if (*name) return 0;
    if (!value) return 1;
    while (start < end && (*start == ' ' || *start == '\t')) ++start;
    while (*value && start < end && *start == (unsigned char)*value) { ++start; ++value; }
    return !*value && start == end;
}

static void http_display(int fd, unsigned char *buffer, int length, int preflight) {
    const int method_length = preflight ? 8 : 5;
    const char *method = preflight ? "OPTIONS " DISPLAY_ROUTE : "POST " DISPLAY_ROUTE;
    const int command_offset = method_length + sizeof(DISPLAY_ROUTE) - 1;
    int header_length = length < HTTP_LIMIT ? length : HTTP_LIMIT;
    const unsigned char *end = 0;
    struct { int fd; short events; short revents; } pollfd = {fd, 1, 0};
    for (int reads = 0; reads < 6; ++reads) {
        for (int i = 3; i < header_length; ++i) {
            if (matches(buffer + i - 3, "\r\n\r\n")) { end = buffer + i + 1; break; }
        }
        if (end || header_length == HTTP_LIMIT) break;
        if (syscall4(168, (long)&pollfd, 1, 400, 0) <= 0) return;
        int count = syscall4(291, fd, (long)(buffer + length), HTTP_LIMIT - length, 0x40);
        if (count <= 0) return;
        length += count;
        header_length = length;
    }
    if (!end || end - buffer < command_offset + 8 || !matches(buffer, method)) return;
    const unsigned char *line = find_crlf(buffer, end);
    const unsigned char *command = buffer + command_offset;
    if (!line || line - command < 14 || !matches(line - 9, " HTTP/1.1")) return;
    int path_length = line - command - 9;
    int card = path_length == 9 && matches(command, "card/");
#ifdef METER_SAMPLE_CAPTURE
    int samples = path_length == 12 && matches(command, "samples/read");
#else
    const int samples = 0;
#endif
    int speed = path_length == 5 && matches(command, "spd/");
    int audio_read = path_length == 10 && matches(command, "audio/read");
    int audio = path_length == 7 && matches(command, "audio/") && command[6] >= '1' && command[6] <= '5';
    int key_read = path_length == 8 && matches(command, "key/read");
    int key_oem = path_length == 7 && matches(command, "key/oem");
    int key_write = path_length == 4 + KEY_SETTING_LENGTH && matches(command, "key/");
#ifdef METER_BATTERY_SETTINGS
    int battery_read = path_length == 12 && matches(command, "battery/read");
    int battery_write = path_length == 8 + BATTERY_LENGTH && matches(command, "battery/");
#else
    const int battery_read = 0, battery_write = 0;
#endif
#ifdef METER_CARPLAY_DIAGNOSTICS
    int carplay_log = path_length == 16 && matches(command, "carplay/log/read");
#else
    const int carplay_log = 0;
#endif
    if (!samples && !card && !speed && !audio_read && !audio && !key_read && !key_oem && !key_write
        && !battery_read && !battery_write && !carplay_log) return;
    const char *origin = 0;
    int host = 0, approved = 0, requested_header = 0, content_length = -1;
    while (line + 2 < end - 2) {
        const unsigned char *start = line + 2;
        line = find_crlf(start, end);
        if (!line) return;
        if (header_is(start, line, "origin:", CF_ORIGIN)) origin = CF_ORIGIN;
        if (header_is(start, line, "origin:", GH_ORIGIN)) origin = GH_ORIGIN;
        if (header_is(start, line, "host:", "192.168.0.1:10086")) host = 1;
        if (header_is(start, line, "transfer-encoding:", 0)) return;
        if (header_is(start, line, "content-length:", 0)) {
            if (content_length >= 0) return;
            const unsigned char *digit = start + 15;
            while (digit < line && (*digit == ' ' || *digit == '\t')) ++digit;
            if (digit == line) return;
            content_length = 0;
            for (; digit < line; ++digit) {
                if (*digit < '0' || *digit > '9') return;
                content_length = 10 * content_length + *digit - '0';
                if (content_length > AUDIO_LIMIT) return;
            }
        }
        if (header_is(start, line, "access-control-request-headers:", "x-zeehomb-meter")) requested_header = 1;
        if (preflight ? header_is(start, line, "access-control-request-method:", "POST")
                      : header_is(start, line, "x-zeehomb-meter:", "1")) approved = 1;
    }
    if (!origin || !host || !approved || (preflight && !requested_header)) return;
    int received = buffer + length - end;
    if (audio && !preflight) {
        if (content_length < 4 || received > content_length) return;
        unsigned char *data = (unsigned char *)end;
        if (!receive_audio(fd, data, received, content_length)) return;
        int staged = stage_audio(data, content_length, command[6]);
        send_http(fd, origin, 0);
        if (staged) {
            char response[] = RESPONSE "AUDIO QUEUED 0\n";
            response[sizeof(response) - 3] = command[6];
            send_reply(fd, response, sizeof(response) - 1);
        } else send_reply(fd, RESPONSE "AUDIO REJECTED\n", sizeof(RESPONSE "AUDIO REJECTED\n") - 1);
        return;
    }
    if (received || content_length > 0) return;
    if (preflight) send_http(fd, origin, 1);
#ifdef METER_CARPLAY_DIAGNOSTICS
    else if (carplay_log) carplay_diagnostics_request(fd, origin);
#endif
#ifdef METER_SAMPLE_CAPTURE
    else if (samples) sample_request(fd, origin);
#endif
#ifdef METER_BATTERY_SETTINGS
    else if (battery_read || battery_write) battery_request(fd, battery_write ? command + 8 : 0, origin);
#endif
    else if (audio_read) {
        send_http(fd, origin, 0);
        send_reply(fd, RESPONSE "AUDIO READY\n", sizeof(RESPONSE "AUDIO READY\n") - 1);
    } else if (key_oem) {
        key_oem_request(fd, origin);
    } else if (key_read || key_write) {
        key_request(fd, key_write ? command + 4 : 0, origin);
    } else if (card) {
        const unsigned char *action = command + 5;
        if (matches(action, "read")) card_request(fd, (const unsigned char *)"?---", origin);
        else card_request(fd, action, origin);
    } else {
        unsigned char action = command[4];
        speed_request(fd, action == 'r' ? '?' : action, origin);
    }
}

int handle_display_request(int length, unsigned char *buffer) {
    if (length <= 0) return 0;
    const int preflight = length >= 3 && buffer[0] == 'O' && buffer[1] == 'P' && buffer[2] == 'T';
    const int http = preflight || (length >= 3 && buffer[0] == 'P' && buffer[1] == 'O' && buffer[2] == 'S');
    if (buffer[0] != 0xac && !http) return 0;

    const int fd = SOCKET_FD;
    struct { unsigned short family, port; unsigned address; unsigned padding[2]; } endpoint;
    unsigned size = sizeof(endpoint);
    if (syscall4(286, fd, (long)&endpoint, (long)&size, 0) < 0
        || endpoint.family != 2 || endpoint.address != 0x0100a8c0) goto done;
    size = sizeof(endpoint);
    if (syscall4(287, fd, (long)&endpoint, (long)&size, 0) < 0
        || endpoint.family != 2 || (endpoint.address & 0xffffff) != 0x00a8c0) goto done;
    if (http) { http_display(fd, buffer, length, preflight); goto done; }
    length = receive_command(fd, buffer, length, 10);
    if (length == 10 && buffer[9] == '\n' && matches(buffer, "\xac\xed" "ZHSPD1")) {
        speed_request(fd, buffer[8], 0);
    } else if (length >= 10 && matches(buffer, "\xac\xed" "ZHCAR1")) {
        length = receive_command(fd, buffer, length, 13);
        if (length == 13 && buffer[12] == '\n') card_request(fd, buffer + 8, 0);
    } else if (length >= 10 && matches(buffer, "\xac\xed" "ZHKEY1")) {
        if (length == 10 && buffer[8] == '?' && buffer[9] == '\n') key_request(fd, 0, 0);
        else if (length == 10 && buffer[8] == 'O' && buffer[9] == '\n') key_oem_request(fd, 0);
        else if (buffer[8] == '0' || buffer[8] == '1') {
            length = receive_command(fd, buffer, length, 9 + KEY_SETTING_LENGTH);
            if (length == 9 + KEY_SETTING_LENGTH && buffer[length - 1] == '\n') key_request(fd, buffer + 8, 0);
        }
    }
done:
    syscall4(6, fd, 0, 0, 0);
    return 1;
}

#if defined(METER_SAMPLE_CAPTURE) || defined(METER_CARPLAY_DIAGNOSTICS)
// Give all other requests to the existing WS handler, including any prefix bytes already received.
int handle_sample_route(int *received, unsigned char *buffer) {
    int length = *received;
    if (length <= 0) return 0;
    const char *prefix = buffer[0] == 'P' ? "POST " DISPLAY_ROUTE
                       : buffer[0] == 'O' ? "OPTIONS " DISPLAY_ROUTE : 0;
    if (!prefix) return 0;
    const int fd = SOCKET_FD;
    struct { int fd; short events; short revents; } pollfd = {fd, 1, 0};
    int prefix_length = buffer[0] == 'P' ? sizeof("POST " DISPLAY_ROUTE) - 1
                                        : sizeof("OPTIONS " DISPLAY_ROUTE) - 1;
    const char *route = prefix;
    for (int index = 0; *route || index == prefix_length; ++index) {
        if (index == length) {
            if (syscall4(168, (long)&pollfd, 1, 400, 0) <= 0) return 0;
            int count = syscall4(291, fd, (long)(buffer + length), HTTP_LIMIT - length, 0x40);
            if (count <= 0) return 0;
            length += count;
            *received = length;
        }
        if (index == prefix_length) {
#ifdef METER_BATTERY_SETTINGS
            if (buffer[index] == 'b') route = "battery/";
            else
#endif
#ifdef METER_CARPLAY_DIAGNOSTICS
            if (buffer[index] == 'c') route = "carplay/log/read ";
            else
#endif
#ifdef METER_SAMPLE_CAPTURE
            route = "samples/read ";
#else
            return 0;
#endif
        }
        if (buffer[index] != (unsigned char)*route++) return 0;
    }
    return handle_display_request(length, buffer);
}
#endif
