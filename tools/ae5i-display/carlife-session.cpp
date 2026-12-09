#include "CarlifeDeviceInfoProto.pb.h"
#include "CarlifeProtocolVersionMatchStatusProto.pb.h"
#include "CarlifeVideoEncoderInfoProto.pb.h"
#include "CarlifeTTSInitProto.pb.h"
#include "projection-audio.h"
#include "projection-keys.h"
#include "projection-video.h"

#include <arpa/inet.h>
#include <cerrno>
#include <cstdio>
#include <poll.h>
#include <string>

using namespace com::baidu::carlife::protobuf;

namespace {

enum Channel { Cmd, Video, Media, Tts, Vr, Touch, Keys, ChannelCount };
enum Phase { Version, Encoder, Streaming };

const uint32_t version_match = 0x10002;
const uint32_t hu_info = 0x18003;
const uint32_t encoder_init = 0x18007;
const uint32_t encoder_init_done = 0x10008;
const uint32_t encoder_start = 0x18009;
const uint32_t video_data = 0x20001;
const uint32_t video_heartbeat = 0x20002;
const uint32_t max_video_payload = 2 * 1024 * 1024;

using projection::monotonic_ms;

bool transfer(int fd, void *buffer, size_t count, short event) {
    auto *bytes = static_cast<uint8_t *>(buffer);
    const int64_t deadline = monotonic_ms() + 3000;
    while (count) {
        const int timeout = deadline - monotonic_ms();
        if (timeout <= 0) return false;
        const ssize_t moved = event == POLLIN ? recv(fd, bytes, count, 0)
                                             : send(fd, bytes, count, MSG_NOSIGNAL);
        if (moved > 0) {
            bytes += moved;
            count -= moved;
            continue;
        }
        if (moved == 0) return false;
        if (errno == EINTR) continue;
        if (errno != EAGAIN && errno != EWOULDBLOCK) return false;
        pollfd io = {fd, event, 0};
        const int ready = poll(&io, 1, timeout);
        if (ready < 0 && errno == EINTR) continue;
        if (ready <= 0 || !(io.revents & event)) return false;
    }
    return true;
}

bool send_cmd(int fd, uint32_t id, const google::protobuf::MessageLite *message = nullptr) {
    std::string body;
    if (message && !message->SerializeToString(&body)) return false;
    uint32_t header[] = {htonl(static_cast<uint32_t>(body.size()) << 16), htonl(id)};
    return transfer(fd, header, sizeof(header), POLLOUT) &&
           (body.empty() || transfer(fd, &body[0], body.size(), POLLOUT));
}

bool receive_cmd(int fd, Phase &phase, CarlifeVideoEncoderInfo &format) {
    uint32_t header[2];
    if (!transfer(fd, header, sizeof(header), POLLIN)) return false;
    std::string body(ntohl(header[0]) >> 16, '\0');
    if (!body.empty() && !transfer(fd, &body[0], body.size(), POLLIN)) return false;

    switch (ntohl(header[1])) {
    case version_match: {
        if (phase != Version) return false;
        CarlifeProtocolVersionMatchStatus status;
        if (!status.ParseFromString(body) || status.matchstatus() != 1) return false;
        CarlifeDeviceInfo info;
        info.set_os("Linux");
        info.set_model("AE5i");
        info.set_product("AE5i");
        format.set_width(1024);
        format.set_height(600);
        format.set_framerate(24);
        phase = Encoder;
        return send_cmd(fd, hu_info, &info) && send_cmd(fd, encoder_init, &format);
    }
    case encoder_init_done:
        if (phase != Encoder || !format.ParseFromString(body) ||
            format.width() < 16 || format.width() > 1920 ||
            format.height() < 16 || format.height() > 1080 ||
            format.framerate() < 1 || format.framerate() > 60) return false;
        phase = Streaming;
        return send_cmd(fd, encoder_start);
    default:
        return true;
    }
}

bool receive_video(int fd, const CarlifeVideoEncoderInfo &format, ProjectionVideo &output,
                   bool &shown_picture) {
    uint32_t header[3];
    if (!transfer(fd, header, sizeof(header), POLLIN)) return false;
    const uint32_t size = ntohl(header[0]);
    const uint32_t type = ntohl(header[2]);
    if (type == video_heartbeat) {
        output.heartbeat();
        return size == 0;
    }
    if (type != video_data || size == 0 || size > max_video_payload) return false;

    AVPacket packet;
    av_init_packet(&packet);
    if (av_new_packet(&packet, size) < 0) return false;
    const bool received = transfer(fd, packet.data, size, POLLIN);
    const AVFrame *picture = received ? output.decode(packet) : nullptr;
    av_free_packet(&packet);
    if (!received) return false;
    if (picture && picture->width == format.width() && picture->height == format.height()) {
        if (!output.publish(*picture)) return false;
        if (!shown_picture) {
            shown_picture = true;
            std::fprintf(stderr, "CarLife decoded %dx%d YUV %u %u %u\n", picture->width,
                         picture->height, picture->data[0][0], picture->data[1][0], picture->data[2][0]);
        }
    }
    return true;
}

struct CarlifeAudio {
    ProjectionAudio output;
    CarlifeTTSInit format;  // Media, TTS and VR use the same three wire fields.
    bool paused = false;
};

bool receive_audio(int fd, Channel channel, CarlifeAudio &audio) {
    uint32_t header[3];
    if (!transfer(fd, header, sizeof(header), POLLIN)) return false;
    const uint32_t size = ntohl(header[0]);
    const uint32_t type = ntohl(header[2]);
    const uint32_t group = (channel + 1) << 16;
    if (size > 128 * 1024 || (type & 0xffff0000) != group) return false;
    std::string body(size, '\0');
    if (size && !transfer(fd, &body[0], size, POLLIN)) return false;
    const unsigned code = type & 0xffff;
    const unsigned init = channel == Vr ? 2 : 1;
    const unsigned stop = channel == Vr ? 4 : 2;
    const unsigned data = channel == Media ? 6 : 3;
    if (code == init) {
        audio.output.stop();
        audio.paused = false;
        return audio.format.ParseFromString(body);
    }
    if (code == stop) {
        audio.output.stop();
        audio.format.Clear();
    } else if (channel == Media && (code == 3 || code == 5)) {
        audio.output.stop();
        if (code == 3) audio.paused = true;
    } else if (channel == Media && code == 4) {
        audio.paused = false;
    } else if (code == data && audio.format.IsInitialized() && !audio.paused) {
        return audio.output.write(reinterpret_cast<const uint8_t *>(body.data()), size,
                                  audio.format.samplerate(), audio.format.channelconfig(),
                                  audio.format.sampleformat());
    }
    return true;
}

}  // namespace

extern "C" void run_session(const int connections[]) {
    ProjectionVideo output(projection::carlife_file);
    if (!output.ready()) return;
    projection::KeyReceiver keys("carlife");
    CarlifeAudio audio[3];
    pollfd sockets[ChannelCount];
    for (int i = 0; i < Keys; ++i) sockets[i] = {connections[i], POLLIN, 0};
    sockets[Keys] = {keys.fd, POLLIN, 0};
    Phase phase = Version;
    CarlifeVideoEncoderInfo format;
    bool shown_picture = false;
    int64_t expires = monotonic_ms() + 10000;
    while (monotonic_ms() < expires) {
        const int timeout = expires - monotonic_ms();
        if (timeout <= 0) return;
        const int ready = poll(sockets, ChannelCount, timeout);
        if (ready < 0 && errno == EINTR) continue;
        if (ready <= 0) return;
        for (int i = 0; i < ChannelCount; ++i) {
            const short events = sockets[i].revents;
            if (events & (POLLERR | POLLNVAL)) return;
            if (!(events & POLLIN)) {
                if (events & POLLHUP) return;
                continue;
            }
            if (i == Cmd) {
                const Phase previous = phase;
                if (!receive_cmd(connections[i], phase, format)) return;
                if (phase != previous) expires = monotonic_ms() + 10000;
            } else if (i == Video) {
                if (phase != Streaming || !receive_video(connections[i], format, output, shown_picture)) return;
                if (shown_picture) expires = monotonic_ms() + 60000;
            } else if (i >= Media && i <= Vr) {
                if (!receive_audio(connections[i], static_cast<Channel>(i), audio[i - Media])) return;
            } else if (i == Keys) {
                projection::KeyEvent event = {};
                if (projection::receive_key(keys.fd, event) && shown_picture &&
                    event.session == output.session_id()) {
                    // CarLife 0x68008, followed by protobuf field 1 (key code).
                    uint8_t packet[] = {0, 2, 0, 0, 0, 6, 0x80, 8, 8, event.action};
                    if (!transfer(connections[Touch], packet, sizeof(packet), POLLOUT))
                        return;
                }
            } else {
                uint8_t ignored[4096];
                const ssize_t count = recv(connections[i], ignored, sizeof(ignored), 0);
                if (count == 0 || (count < 0 && errno != EINTR && errno != EAGAIN)) return;
            }
        }
    }
}
