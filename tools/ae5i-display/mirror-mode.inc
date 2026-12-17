// SW15 ABI offsets are guarded by the firmware builder's baseline checks.
#include <QApplication>
#include <QJsonDocument>
#include <QJsonObject>
#include <atomic>
#include <pthread.h>

namespace {
std::atomic<bool> mirror_fullscreen{false};
thread_local bool mirror_probe_reading = false;
thread_local unsigned mirror_probe_reads = 0;
thread_local bool mirror_probe_fullscreen = false;
thread_local bool mirror_probe_valid = true;

bool parse_mirror_mode(const QByteArray &body, bool &fullscreen) {
    const auto document = QJsonDocument::fromJson(body);
    if (!document.isObject()) return false;
    const auto object = document.object();
    const auto mode = object.value(QStringLiteral("displayMode"));
    fullscreen = mode.toString(QString()) == QStringLiteral("fullscreen");
    return mode.isUndefined() || (mode.isString() &&
        (fullscreen || mode.toString(QString()) == QStringLiteral("original")));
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

extern "C" int ae5_read_phone(void *, int)
    asm("_ZN11CarbitECSDK11WifiManager13readPhoneTypeEi");
int ae5_read_phone(void *manager, int fd) {
    auto original = reinterpret_cast<int (*)(void *, int)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK11WifiManager13readPhoneTypeEi"));
    if (!original) return -2;
    mirror_probe_reading = true;
    mirror_probe_reads = 0;
    mirror_probe_fullscreen = false;
    mirror_probe_valid = true;
    const int result = original(manager, fd);
    mirror_probe_reading = false;
    if (result != 0) return result;
    if (!mirror_probe_valid || mirror_probe_reads != 2) return -2;
    // A legacy handshake always restores the factory dimensions.
    mirror_fullscreen.store(mirror_probe_fullscreen);
    return 0;
}

extern "C" int ae5_read_exact(void *, int, void *, unsigned)
    asm("_ZN11CarbitECSDK11WifiManager13readFdExactlyEiPvj");
int ae5_read_exact(void *manager, int fd, void *buffer, unsigned size) {
    auto original = reinterpret_cast<int (*)(void *, int, void *, unsigned)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK11WifiManager13readFdExactlyEiPvj"));
    const int result = original ? original(manager, fd, buffer, size) : 0;
    if (mirror_probe_reading && result && ++mirror_probe_reads == 2) {
        mirror_probe_valid = size <= 0x100000 && parse_mirror_mode(
            QByteArray(static_cast<const char *>(buffer), size), mirror_probe_fullscreen);
    }
    return result;
}

extern "C" int ae5_phone_reply(void *, int, bool)
    asm("_ZN11CarbitECSDK11WifiManager12sendPhoneRlyEib");
int ae5_phone_reply(void *manager, int fd, bool accepted) {
    auto write_exact = reinterpret_cast<int (*)(void *, int, void *, unsigned)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK11WifiManager14writeFdExactlyEiPvj"));
    if (!write_exact) return 0;
    QByteArray body = accepted ? "{\"status\":true,\"displayMode\":\"" : "{\"status\":false,\"displayMode\":\"";
    body += mirror_fullscreen.load() ? "fullscreen" : "original";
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
