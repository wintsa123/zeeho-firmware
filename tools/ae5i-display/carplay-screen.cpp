#include "carplay-screen.h"
#include "carplay-log.h"
#include "projection-audio.h"
#include "projection-keys.h"
#include "projection-video.h"

extern "C" {
#include "audio_codec.h"
}

#include <cstring>
#include <new>

namespace {

struct ScreenDecoder {
    ProjectionVideo video{projection::carplay_file};
    projection::KeyReceiver keys{"carplay"};
    uint8_t config[4096];
    size_t config_size = 0;
};

struct AudioSlot {
    ProjectionAudio output;
    rtcp_audio_decoder_t *decoder = nullptr;
    rtcp_audio_format_t format = {};

    ~AudioSlot() { stop(); }

    void stop() {
        output.stop();
        rtcp_audio_decoder_destroy(decoder);
        decoder = nullptr;
        format = {};
    }
};

void sync_generation(CarplayScreen *screen) {
    const uint32_t generation = rtcp_receiver_get_projection_stream_generation(screen->receiver);
    if (generation == screen->generation) return;
    delete static_cast<ScreenDecoder *>(screen->decoder);
    screen->decoder = nullptr;
    screen->generation = generation;
}

}

void carplay_screen_reset(CarplayScreen *screen) {
    delete static_cast<ScreenDecoder *>(screen->decoder);
    screen->decoder = nullptr;
    screen->generation = 0;
    screen->first_frame_logged = 0;
    delete[] static_cast<AudioSlot *>(screen->audio);
    screen->audio = nullptr;
}

int carplay_screen_poll(CarplayScreen *screen, int timeout) {
    const int result = rtcp_receiver_poll(screen->receiver, timeout);
    sync_generation(screen);
    auto *decoder = static_cast<ScreenDecoder *>(screen->decoder);
    if (!decoder || decoder->keys.fd < 0) return result;

    projection::KeyEvent event = {};
    for (unsigned count = 0; count < 8 && projection::receive_key(decoder->keys.fd, event); ++count) {
        if (event.session != decoder->video.session_id()) continue;
        rtcp_knob_report_t key = {};
        key.select = event.action == projection::Confirm;
        key.x = (event.action == projection::Right) - (event.action == projection::Left);
        key.y = (event.action == projection::Down) - (event.action == projection::Up);
        if (rtcp_receiver_send_knob(screen->receiver, &key)) {
            const rtcp_knob_report_t neutral = {};
            rtcp_receiver_send_knob(screen->receiver, &neutral);
        }
    }
    return result;
}

int carplay_audio_packet(uint16_t, const uint8_t *data, size_t length,
                         const rtcp_audio_format_t *format, uint32_t, uint64_t, void *context) {
    if (!format || !format->stream_slot_valid || format->stream_slot >= RTCP_AUDIO_MAX_STREAMS)
        return RTCP_EINVAL;
    auto *screen = static_cast<CarplayScreen *>(context);
    if (!screen->audio) screen->audio = new (std::nothrow) AudioSlot[RTCP_AUDIO_MAX_STREAMS];
    if (!screen->audio) return RTCP_ENOMEM;
    auto &slot = static_cast<AudioSlot *>(screen->audio)[format->stream_slot];
    if (slot.format.codec != format->codec || slot.format.sample_rate != format->sample_rate ||
        slot.format.channels != format->channels) {
        slot.stop();
        slot.format = *format;
        if (format->codec != RTCP_AUDIO_LPCM) {
            const int result = rtcp_audio_decoder_create(format, &slot.decoder);
            if (result != RTCP_OK) return result;
        }
    }
    if (format->codec == RTCP_AUDIO_LPCM)
        return slot.output.write(data, length, format->sample_rate, format->channels, 16)
                   ? RTCP_OK : RTCP_EINVAL;
    if (!slot.decoder) return RTCP_ENOTSUP;
    int16_t pcm[5760];
    size_t samples = 0;
    const int result = rtcp_audio_decoder_decode(slot.decoder, data, length, pcm, 5760, &samples);
    if (result != RTCP_OK) return result;
    return slot.output.write(reinterpret_cast<uint8_t *>(pcm), samples * sizeof(*pcm),
                             format->sample_rate, format->channels, 16) ? RTCP_OK : RTCP_EINVAL;
}

void carplay_audio_stop(unsigned slot, uint16_t, void *context) {
    auto *audio = static_cast<AudioSlot *>(static_cast<CarplayScreen *>(context)->audio);
    if (audio && slot < RTCP_AUDIO_MAX_STREAMS) audio[slot].stop();
}

int carplay_screen_packet(rtcp_video_message_type_t type, uint8_t *annex_b, size_t length,
                          size_t, uint64_t, uint64_t, void *context) {
    auto *screen = static_cast<CarplayScreen *>(context);
    sync_generation(screen);
    if (!screen->generation || !annex_b || !length || length > 2 * 1024 * 1024)
        return RTCP_EINVAL;

    if (!screen->decoder) screen->decoder = new (std::nothrow) ScreenDecoder;
    auto *decoder = static_cast<ScreenDecoder *>(screen->decoder);
    if (!decoder || !decoder->video.ready()) return RTCP_ENOMEM;
    if (type == RTCP_VIDEO_CONFIG_H264) {
        if (length > sizeof(decoder->config)) return RTCP_EINVAL;
        std::memcpy(decoder->config, annex_b, length);
        decoder->config_size = length;
        return RTCP_OK;
    }
    if (type != RTCP_VIDEO_FRAME_H264) return RTCP_EINVAL;

    AVPacket packet;
    av_init_packet(&packet);
    if (av_new_packet(&packet, decoder->config_size + length) < 0) return RTCP_ENOMEM;
    // FFmpeg 2.5 expects SPS/PPS and the first access unit in the same packet.
    std::memcpy(packet.data, decoder->config, decoder->config_size);
    std::memcpy(packet.data + decoder->config_size, annex_b, length);
    decoder->config_size = 0;
    const AVFrame *picture = decoder->video.decode(packet);
    av_free_packet(&packet);
    if (!picture) return RTCP_OK;
    if (!decoder->video.publish(*picture)) return RTCP_EIO;
    if (!screen->first_frame_logged) {
        screen->first_frame_logged = 1;
        carplay_log("first_frame", "published=1");
    }
    return RTCP_OK;
}
