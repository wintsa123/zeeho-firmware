#ifndef AE5_PROJECTION_FRAME_H
#define AE5_PROJECTION_FRAME_H

#include <stdint.h>
#include <stdlib.h>
#include <time.h>

namespace projection {

const int width = 1024;
const int height = 600;
const int pitch = width * sizeof(uint16_t);
const int64_t frame_timeout_ms = 6000;
const char carlife_file[] = "carlife.rgb565";
const char carplay_file[] = "carplay.rgb565";

struct Frame {
    int64_t session;
    int64_t updated;
    uint32_t serial;
    uint32_t width;
    uint32_t height;
    uint16_t rgb[projection::width * projection::height];
};

inline const char *directory() {
    const char *override_path = getenv("AE5_PROJECTION_DIR");
    return override_path && *override_path ? override_path : "/tmp/sp";
}

inline int64_t monotonic_ms() {
    timespec now = {};
    clock_gettime(CLOCK_MONOTONIC, &now);
    return int64_t(now.tv_sec) * 1000 + now.tv_nsec / 1000000;
}

}

#endif
