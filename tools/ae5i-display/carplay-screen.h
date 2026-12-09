#ifndef AE5_CARPLAY_SCREEN_H
#define AE5_CARPLAY_SCREEN_H

#include "rtcp/receiver.h"

#ifdef __cplusplus
extern "C" {
#endif

// Zero-initialize and set receiver before polling. Call reset before destroying it.
typedef struct {
    rtcp_receiver_t *receiver;
    uint32_t generation;
    void *decoder;
    void *audio;
    int first_frame_logged;
} CarplayScreen;

int carplay_screen_poll(CarplayScreen *screen, int timeout);
int carplay_screen_packet(rtcp_video_message_type_t type, uint8_t *annex_b, size_t length,
                          size_t prefix, uint64_t sender, uint64_t arrival, void *context);
void carplay_screen_reset(CarplayScreen *screen);
int carplay_audio_packet(uint16_t type, const uint8_t *data, size_t length,
                         const rtcp_audio_format_t *format, uint32_t timestamp,
                         uint64_t arrival, void *context);
void carplay_audio_stop(unsigned slot, uint16_t type, void *context);

#ifdef __cplusplus
}
#endif

#endif
