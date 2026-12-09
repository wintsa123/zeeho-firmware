#include "projection-audio.h"

#include <cassert>
#include <cstdio>
#include <fcntl.h>
#include <unistd.h>

namespace {
struct Track {
    unsigned rate, channels, bits;
    bool active;
};
}

audio::SPAudioTrack *audio::SPAudioTrack::create(const char *, const char *, int rate,
                                               int format, int channels, int) {
    return reinterpret_cast<SPAudioTrack *>(new Track{unsigned(rate), unsigned(channels + 1),
                                                     format ? 16u : 8u, false});
}

void audio::SPAudioTrack::destroy(SPAudioTrack *track) {
    auto *test = reinterpret_cast<Track *>(track);
    assert(!test->active);
    delete test;
}

int ClientTrack::start() {
    auto *test = reinterpret_cast<Track *>(this);
    assert(!test->active);
    test->active = true;
    return 0;
}

int ClientTrack::stop() {
    auto *test = reinterpret_cast<Track *>(this);
    assert(test->active);
    test->active = false;
    return 0;
}

int ClientTrack::write(const unsigned char *data, unsigned &length, bool blocking) {
    const auto *test = reinterpret_cast<const Track *>(this);
    assert(test->active && !blocking);
    const char *protocol = getenv("AE5_PROJECTION_AUDIO_TEST");
    assert(protocol);
    char path[512];
    const int size = std::snprintf(path, sizeof(path), "%s/%s.audio", projection::directory(), protocol);
    assert(size > 0 && size < int(sizeof(path)));
    const int fd = open(path, O_WRONLY | O_CREAT | O_APPEND | O_CLOEXEC, 0600);
    assert(fd >= 0);
    const unsigned record[] = {test->rate, test->channels, test->bits, length};
    assert(::write(fd, record, sizeof(record)) == sizeof(record));
    assert(::write(fd, data, length) == static_cast<ssize_t>(length));
    assert(close(fd) == 0);
    return length;
}
