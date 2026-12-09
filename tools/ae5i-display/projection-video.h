#ifndef AE5_PROJECTION_VIDEO_H
#define AE5_PROJECTION_VIDEO_H

#include "projection-frame.h"

#include <fcntl.h>
#include <string>
#include <sys/file.h>
#include <sys/mman.h>
#include <unistd.h>

extern "C" {
#include <libavcodec/avcodec.h>
#include <libswscale/swscale.h>
}

class ProjectionVideo {
public:
    explicit ProjectionVideo(const char *file) : file(file) {
        avcodec_register_all();
        const AVCodec *codec = avcodec_find_decoder(AV_CODEC_ID_H264);
        if (!codec || avcodec_version() != LIBAVCODEC_VERSION_INT) return;
        decoder = avcodec_alloc_context3(codec);
        if (!decoder) return;
        decoder->get_buffer2 = video_buffer;
        if (avcodec_open2(decoder, codec, nullptr) == 0) picture = av_frame_alloc();
    }

    ProjectionVideo(const ProjectionVideo &) = delete;
    ProjectionVideo &operator=(const ProjectionVideo &) = delete;

    bool ready() const { return picture != nullptr; }
    int64_t session_id() const { return session; }

    const AVFrame *decode(AVPacket &packet) {
        int got_picture = 0;
        if (avcodec_decode_video2(decoder, picture, &got_picture, &packet) < 0 || !got_picture)
            return nullptr;
        if (picture->format != AV_PIX_FMT_YUV420P || picture->width <= 0 || picture->width > 1920 ||
            picture->height <= 0 || picture->height > 1080) return nullptr;
        return picture;
    }

    ~ProjectionVideo() {
        if (frame) {
            unlink(path.c_str());
            munmap(frame, sizeof(*frame));
        }
        if (fd >= 0) close(fd);
        sws_freeContext(scale);
        av_frame_free(&picture);
        avcodec_free_context(&decoder);
    }

    bool publish(const AVFrame &picture) {
        int width = projection::width;
        int height = picture.height * width / picture.width;
        if (height > projection::height) {
            height = projection::height;
            width = picture.width * height / picture.height;
        }
        if (width <= 0 || height <= 0) return false;
        if (!frame && !open_frame()) return false;
        scale = sws_getCachedContext(scale, picture.width, picture.height, AV_PIX_FMT_YUV420P,
                                    width, height, AV_PIX_FMT_RGB565LE, SWS_FAST_BILINEAR,
                                    nullptr, nullptr, nullptr);
        if (!scale) return false;
        if (flock(fd, LOCK_EX | LOCK_NB) < 0) return true;
        uint8_t *output[] = {reinterpret_cast<uint8_t *>(frame->rgb)};
        int stride[] = {projection::pitch};
        const int rows = sws_scale(scale, picture.data, picture.linesize, 0, picture.height,
                                   output, stride);
        if (rows == height) {
            frame->session = session;
            frame->width = width;
            frame->height = height;
            frame->updated = projection::monotonic_ms();
            ++frame->serial;
        }
        flock(fd, LOCK_UN);
        return rows == height;
    }

    void heartbeat() {
        if (frame && flock(fd, LOCK_EX | LOCK_NB) == 0) {
            if (frame->serial) frame->updated = projection::monotonic_ms();
            flock(fd, LOCK_UN);
        }
    }

private:
    static int video_buffer(AVCodecContext *decoder, AVFrame *picture, int flags) {
        if (decoder->coded_width > 1920 || decoder->coded_height > 1088) return AVERROR(EINVAL);
        return avcodec_default_get_buffer2(decoder, picture, flags);
    }

    const char *file;
    AVCodecContext *decoder = nullptr;
    AVFrame *picture = nullptr;

    bool open_frame() {
        if (fd >= 0) return false;
        path = std::string(projection::directory()) + '/' + file;
        fd = open(path.c_str(), O_CREAT | O_NOFOLLOW | O_RDWR | O_CLOEXEC, 0600);
        if (fd < 0 || flock(fd, LOCK_EX | LOCK_NB) < 0) return false;
        if (ftruncate(fd, 0) < 0 || ftruncate(fd, sizeof(*frame)) < 0) return false;
        void *mapping = mmap(nullptr, sizeof(*frame), PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
        if (mapping == MAP_FAILED) return false;
        frame = static_cast<projection::Frame *>(mapping);
        flock(fd, LOCK_UN);
        return true;
    }

    const int64_t session = projection::monotonic_ms();
    std::string path;
    int fd = -1;
    projection::Frame *frame = nullptr;
    SwsContext *scale = nullptr;
};

#endif
