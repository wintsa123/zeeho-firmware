// SW15 ABI offsets are guarded by the firmware builder's baseline checks.
#include <QApplication>
#include <QJsonDocument>
#include <QJsonObject>
#include <atomic>
#include <pthread.h>
#include <poll.h>

namespace {
std::atomic<bool> mirror_fullscreen{false};
thread_local bool mirror_probe_reading = false;
thread_local unsigned mirror_probe_reads = 0;
enum class MirrorMode { Legacy, Original, Fullscreen };
thread_local MirrorMode mirror_request = MirrorMode::Legacy;

MirrorMode requested_mode(const QByteArray &body) {
    const auto mode = QJsonDocument::fromJson(body).object().value(QStringLiteral("displayMode"));
    if (mode == QStringLiteral("fullscreen")) return MirrorMode::Fullscreen;
    if (mode == QStringLiteral("original")) return MirrorMode::Original;
    return MirrorMode::Legacy;
}

bool is_mirror_bar(QWidget *widget) {
    if (!widget || !(widget->inherits("BoardTopBar") || widget->inherits("BoardBottomBar"))
        || !widget->parentWidget() || !widget->parentWidget()->inherits("DashTheme01")) return false;
    // The dashboard library also defines DashTheme01 and BoardTopBar.
    Dl_info owner{};
    return dladdr(*reinterpret_cast<void **>(widget->parentWidget()), &owner)
        && owner.dli_fname && std::strstr(owner.dli_fname, "libcfeasyconnect.so");
}

void sync_mirror_bars() {
    static bool previous = false;
    const bool fullscreen = mirror_fullscreen.load();
    if (fullscreen == previous) return;
    previous = fullscreen;
    for (auto *widget : QApplication::allWidgets()) {
        if (is_mirror_bar(widget)) widget->setVisible(!fullscreen);
    }
}

void configure_mirror(void *manager, bool fullscreen) {
    auto *data = static_cast<unsigned char *>(manager);
    auto *mutex = reinterpret_cast<pthread_mutex_t *>(data + 4);
    if (pthread_mutex_lock(mutex) != 0) return;
    const uint32_t height = fullscreen ? 600 : 488;
    std::memcpy(data + 0x28, &height, sizeof(height));
    const uint32_t bitrate = 0x600000;
    std::memcpy(data + 0x2c, &bitrate, sizeof(bitrate));
    auto *begin = *reinterpret_cast<unsigned char **>(data + 0x40);
    auto *end = *reinterpret_cast<unsigned char **>(data + 0x44);
    for (auto *view = begin; view != end; view += 22) {
        const uint16_t y = fullscreen ? 0 : 52;
        const uint16_t view_height = height;
        std::memcpy(view + 6, &y, sizeof(y));
        std::memcpy(view + 20, &view_height, sizeof(view_height));
    }
    pthread_mutex_unlock(mutex);
}
}

// SW15 closes the listener on bind or mDNS failure. Retry once in the same SDK call.
extern "C" int ae5_open_wifi(void *) asm("_ZN11CarbitECSDK11WifiManager15openWifiServiceEv");
int ae5_open_wifi(void *manager) {
    auto original = reinterpret_cast<int (*)(void *)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK11WifiManager15openWifiServiceEv"));
    if (!original) return -3;
    const int result = original(manager);
    if (result != -3) return result;
    usleep(250000);
    return original(manager);
}

// SW15 starts the 10920 request before the phone opens its encoder. Only
// extend the initial wait to 12 s. The SDK owns all reads and later timeouts.
extern "C" void ae5_socket_loop(void *) asm("_ZN11CarbitECSDK6Socket10selectLoopEPv");
void ae5_socket_loop(void *socket) {
    auto original = reinterpret_cast<void (*)(void *)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK6Socket10selectLoopEPv"));
    if (!original) return;
    auto *data = static_cast<unsigned char *>(socket);
    auto field = [data](int offset) {
        int value;
        std::memcpy(&value, data + offset, sizeof(value));
        return value;
    };
    const int retries = field(0x20);
    if (field(0x1c) == 10920 && field(0x28) == 1 && retries >= 0 && retries < 11) {
        pollfd video{field(0x24), POLLIN, 0};
        for (int ticks = (11 - retries) * 10; ticks > 0; --ticks) {
            if (!__atomic_load_n(data + 0x30, __ATOMIC_ACQUIRE) || poll(&video, 1, 100) != 0) break;
        }
    }
    original(socket);
}

extern "C" int ae5_read_phone(void *, int)
    asm("_ZN11CarbitECSDK11WifiManager13readPhoneTypeEi");
int ae5_read_phone(void *manager, int fd) {
    auto original = reinterpret_cast<int (*)(void *, int)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK11WifiManager13readPhoneTypeEi"));
    if (!original) return -2;
    mirror_probe_reading = true;
    mirror_probe_reads = 0;
    mirror_request = MirrorMode::Legacy;
    const int result = original(manager, fd);
    mirror_probe_reading = false;
    if (result != 0) return result;
    // A legacy handshake always restores the factory dimensions.
    mirror_fullscreen.store(mirror_request == MirrorMode::Fullscreen);
    return 0;
}

extern "C" int ae5_read_exact(void *, int, void *, unsigned)
    asm("_ZN11CarbitECSDK11WifiManager13readFdExactlyEiPvj");
int ae5_read_exact(void *manager, int fd, void *buffer, unsigned size) {
    auto original = reinterpret_cast<int (*)(void *, int, void *, unsigned)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK11WifiManager13readFdExactlyEiPvj"));
    const int result = original ? original(manager, fd, buffer, size) : 0;
    if (mirror_probe_reading && result && ++mirror_probe_reads == 2 && size <= 0x100000)
        mirror_request = requested_mode(QByteArray(static_cast<const char *>(buffer), size));
    return result;
}

extern "C" int ae5_phone_reply(void *, int, bool)
    asm("_ZN11CarbitECSDK11WifiManager12sendPhoneRlyEib");
int ae5_phone_reply(void *manager, int fd, bool accepted) {
    if (!accepted || mirror_request == MirrorMode::Legacy) {
        auto original = reinterpret_cast<int (*)(void *, int, bool)>(loaded_library_symbol(
            "libECSDK.so", "_ZN11CarbitECSDK11WifiManager12sendPhoneRlyEib"));
        return original ? original(manager, fd, accepted) : 0;
    }
    auto write_exact = reinterpret_cast<int (*)(void *, int, void *, unsigned)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK11WifiManager14writeFdExactlyEiPvj"));
    if (!write_exact) return 0;
    QByteArray body = "{\"status\":true,\"displayMode\":\"";
    body += mirror_request == MirrorMode::Fullscreen ? "fullscreen" : "original";
    body += "\"}\n";
    uint32_t header[] = {0x70000011, static_cast<uint32_t>(body.size() + 16), 0, 0};
    header[2] = header[0] ^ header[1];
    return write_exact(manager, fd, header, sizeof(header)) &&
        write_exact(manager, fd, body.data(), body.size());
}

extern "C" void ae5_mirror_start(void *)
    asm("_ZN19easyconnect_service13ECIntegration11startMirrorEv");
void ae5_mirror_start(void *integration) {
    auto original = reinterpret_cast<void (*)(void *)>(loaded_library_symbol(
        "libeasyconnectmodule.so", "_ZN19easyconnect_service13ECIntegration11startMirrorEv"));
    if (!original) return;
    auto *manager = *reinterpret_cast<void **>(static_cast<char *>(integration) + 4);
    if (manager) configure_mirror(manager, mirror_fullscreen.load());
    original(integration);
}

extern "C" void ae5_video_source(void *) asm("_ZN21EasyConnectModuleImpl11setVideoSrcEv");
void ae5_video_source(void *module) {
    auto original = reinterpret_cast<void (*)(void *)>(loaded_library_symbol(
        "libeasyconnectmodule.so", "_ZN21EasyConnectModuleImpl11setVideoSrcEv"));
    if (!original) return;
    original(module);
    auto *control = *reinterpret_cast<void **>(static_cast<char *>(module) + 0xc);
    auto set_rect = reinterpret_cast<void (*)(void *, const QRect &)>(loaded_library_symbol(
        "libeasyconnectmodule.so", "_ZN14DisplayControl14setDisplayRectERK5QRect"));
    if (control && set_rect && mirror_fullscreen.load()) set_rect(control, QRect(0, 0, 1024, 600));
}

extern "C" void ae5_widget_show(QWidget *) asm("_ZN7QWidget4showEv");
void ae5_widget_show(QWidget *widget) {
    if (is_mirror_bar(widget) && mirror_fullscreen.load()) {
        widget->hide();
        return;
    }
    auto original = reinterpret_cast<void (*)(QWidget *)>(loaded_library_symbol(
        "libQt5Widgets.so.5", "_ZN7QWidget4showEv"));
    if (original) original(widget);
}
