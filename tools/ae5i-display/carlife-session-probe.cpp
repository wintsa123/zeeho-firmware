#include "CCarLifeLib.h"

#include <cstdio>
#include <cstring>

extern "C" {
#include <libavcodec/avcodec.h>
}

static int version_status = -1;
static bool encoder_ready;
static bool picture_decoded;
static AVCodecContext *decoder;
static AVFrame *picture;

static void on_version(S_PROTOCOL_VERSION_MATCH_SATUS *result) {
    version_status = result->matchStatus;
    std::fprintf(stderr, "version status=%d\n", version_status);
}

static void on_encoder(S_VIDEO_ENCODER_INIT_DONE *result) {
    encoder_ready = result->width == 1024 && result->height == 600 && result->frameRate == 24;
    std::fprintf(stderr, "encoder %ux%u %u fps\n", result->width, result->height, result->frameRate);
}

static void on_video(u8 *data, u32 length) {
    AVPacket packet;
    av_init_packet(&packet);
    if (av_new_packet(&packet, length) < 0) return;

    std::memcpy(packet.data, data, length);
    int got_picture = 0;
    int consumed = avcodec_decode_video2(decoder, picture, &got_picture, &packet);
    av_free_packet(&packet);
    if (consumed < 0 || static_cast<u32>(consumed) != length || !got_picture ||
        picture->width != 1024 || picture->height != 600 || picture->format != AV_PIX_FMT_YUV420P) {
        return;
    }

    picture_decoded = true;
    std::fprintf(stderr, "decoded %dx%d YUV %u %u %u\n", picture->width, picture->height,
                 picture->data[0][0], picture->data[1][0], picture->data[2][0]);
}

int main() {
    CCarLifeLib *lib = CCarLifeLib::getInstance();
    lib->carLifeLibInit();
    if (lib->connectionSetup("127.0.0.1") != 0) return 2;
    lib->cmdRegisterProtocolVersionMatchStatus(on_version);
    lib->cmdRegisterVideoEncoderInitDone(on_encoder);
    lib->videoRegisterDataReceive(on_video);

    S_HU_PROTOCOL_VERSION version = {1, 0};
    if (lib->cmdHUProtoclVersion(&version) != 0 || lib->cmdReceiveOperation() != 0) return 3;
    if (version_status == 0) return 4;
    if (version_status != 1) return 5;

    S_VIDEO_ENCODER_INIT encoder = {1024, 600, 24};
    if (lib->cmdVideoEncoderInit(&encoder) != 0 || lib->cmdReceiveOperation() != 0 ||
        !encoder_ready || avcodec_version() != LIBAVCODEC_VERSION_INT) return 6;

    avcodec_register_all();
    const AVCodec *codec = avcodec_find_decoder(AV_CODEC_ID_H264);
    if (!codec) return 7;
    decoder = avcodec_alloc_context3(codec);
    picture = av_frame_alloc();
    int status = 8;
    if (decoder && picture && avcodec_open2(decoder, codec, nullptr) == 0 &&
        lib->cmdVideoEncoderStart() == 0 && lib->videoReceiveOperation() == 0 && picture_decoded &&
        lib->cmdReceiveOperation() == -1) {
        status = 0;
    }
    av_frame_free(&picture);
    avcodec_free_context(&decoder);
    return status;
}
