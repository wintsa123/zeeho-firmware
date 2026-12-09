#ifndef AE5_PROJECTION_AUDIO_H
#define AE5_PROJECTION_AUDIO_H

#include "projection-frame.h"

// These ABI signatures match the WS.2.13 Qt magicsound plugin's native route.
namespace audio {
class SPAudioTrack {
public:
    static SPAudioTrack *create(const char *, const char *, int, int, int, int);
    static void destroy(SPAudioTrack *);
};
}

class ClientTrack {
public:
    int start();
    int stop();
    int write(const unsigned char *, unsigned &, bool);
};

class ProjectionAudio {
public:
    ~ProjectionAudio() { stop(); }
    ProjectionAudio() = default;
    ProjectionAudio(const ProjectionAudio &) = delete;
    ProjectionAudio &operator=(const ProjectionAudio &) = delete;

    void stop() {
        if (!track) return;
        reinterpret_cast<ClientTrack *>(track)->stop();
        audio::SPAudioTrack::destroy(track);
        track = nullptr;
    }

    bool write(const uint8_t *data, size_t length, unsigned rate, unsigned channels, unsigned bits) {
        if (rate < 4001 || rate > 48000 || (channels != 1 && channels != 2) ||
            (bits != 8 && bits != 16) || length % (channels * (bits / 8))) return false;
        if (!length) return true;
        if (rate != current_rate || channels != current_channels || bits != current_bits) {
            stop();
            current_rate = rate;
            current_channels = channels;
            current_bits = bits;
            retry = 0;
        }
        if (!track) {
            const int64_t now = projection::monotonic_ms();
            if (now < retry) return true;
            track = audio::SPAudioTrack::create("PhoneProjection", "alternative", rate,
                                                bits == 16, channels - 1, 200);
            if (!track || reinterpret_cast<ClientTrack *>(track)->start() != 0) {
                stop();
                retry = now + 1000;
                return true;
            }
        }
        while (length) {
            unsigned count = length > 512 ? 512 : length;
            int written = reinterpret_cast<ClientTrack *>(track)->write(data, count, false);
            // shortcut: drop PCM when the OEM buffer is full until it can signal presentation readiness.
            if (written <= 0) break;
            if (unsigned(written) > count) return false;
            data += written;
            length -= written;
        }
        return true;
    }

private:
    audio::SPAudioTrack *track = nullptr;
    unsigned current_rate = 0, current_channels = 0, current_bits = 0;
    int64_t retry = 0;
};

#endif
