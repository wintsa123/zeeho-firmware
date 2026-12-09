#ifndef AE5_PROJECTION_KEYS_H
#define AE5_PROJECTION_KEYS_H

#include "projection-frame.h"

#include <cstdio>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/un.h>
#include <unistd.h>

namespace projection {

// CarLife hard-key values also identify the controls on the local socket.
enum Key : uint8_t { Confirm = 0x14, Left, Right, Up, Down };
struct KeyEvent {
    int64_t session;
    uint8_t action;
    uint8_t reserved[7];
};

inline bool key_address(sockaddr_un &address, const char *protocol) {
    address.sun_family = AF_UNIX;
    const int length = std::snprintf(address.sun_path, sizeof(address.sun_path),
                                     "%s/%s.keys", directory(), protocol);
    return length > 0 && size_t(length) < sizeof(address.sun_path);
}

class KeyReceiver {
public:
    explicit KeyReceiver(const char *protocol) {
        if (!key_address(address, protocol)) return;
        fd = socket(AF_UNIX, SOCK_DGRAM | SOCK_NONBLOCK | SOCK_CLOEXEC, 0);
        if (fd < 0) return;
        unlink(address.sun_path);
        bound = bind(fd, reinterpret_cast<sockaddr *>(&address), sizeof(address)) == 0;
        if (bound && chmod(address.sun_path, 0600) == 0) return;
        if (bound) unlink(address.sun_path);
        close(fd);
        bound = false;
        fd = -1;
    }
    ~KeyReceiver() {
        if (bound) unlink(address.sun_path);
        if (fd >= 0) close(fd);
    }
    KeyReceiver(const KeyReceiver &) = delete;
    KeyReceiver &operator=(const KeyReceiver &) = delete;

    int fd = -1;

private:
    sockaddr_un address = {};
    bool bound = false;
};

inline bool receive_key(int fd, KeyEvent &event) {
    return recv(fd, &event, sizeof(event), MSG_TRUNC) == sizeof(event) &&
           event.action >= Confirm && event.action <= Down;
}

}

#endif
