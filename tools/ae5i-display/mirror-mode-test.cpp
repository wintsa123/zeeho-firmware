#include <QWidget>
#include <QByteArray>
#include <QEventLoop>
#include <QShowEvent>
#include <QTimer>
#include <cassert>
#include <cstdint>
#include <cstring>
#include <cstdio>
#include <string>
#include <dlfcn.h>
#include <sys/socket.h>
#include <unistd.h>

static void *loaded_library_symbol(const char *library, const char *symbol) {
    void *handle = dlopen(library, RTLD_NOW | RTLD_GLOBAL);
    if (!handle) std::fprintf(stderr, "%s\n", dlerror());
    assert(handle);
    return dlsym(handle, symbol);
}
#include "mirror-mode.inc"

static void handshake(const char *body, int expected, bool fullscreen, bool fragmented = false, bool legacy = false) {
    int sockets[2];
    assert(socketpair(AF_UNIX, SOCK_STREAM, 0, sockets) == 0);
    const unsigned size = std::strlen(body);
    uint32_t header[] = {0x70000010, size + 16, 0, 0};
    header[2] = header[0] ^ header[1];
    QByteArray packet(reinterpret_cast<char *>(header), sizeof(header));
    packet += body;
    pthread_t writer;
    struct Input { int fd; QByteArray packet; } input{sockets[0], packet};
    if (fragmented) {
        assert(pthread_create(&writer, nullptr, [](void *arg) -> void * {
            auto *input = static_cast<Input *>(arg);
            for (char byte : input->packet) {
                assert(write(input->fd, &byte, 1) == 1);
                usleep(100);
            }
            return nullptr;
        }, &input) == 0);
    } else {
        assert(write(sockets[0], packet.data(), packet.size()) == packet.size());
    }
    alignas(8) unsigned char manager[128] = {};
    auto *phone = new (manager + 12) std::string;
    assert(ae5_read_phone(manager, sockets[1]) == expected);
    if (fragmented) pthread_join(writer, nullptr);
    assert(mirror_fullscreen.load() == fullscreen);
    assert(ae5_phone_reply(manager, sockets[1], expected == 0));
    uint32_t reply[4];
    assert(read(sockets[0], reply, sizeof(reply)) == sizeof(reply));
    assert(reply[0] == 0x70000011 && reply[2] == (reply[0] ^ reply[1]) && reply[3] == 0);
    QByteArray response(reply[1] - 16, '\0');
    assert(read(sockets[0], response.data(), response.size()) == response.size());
    const auto object = QJsonDocument::fromJson(response).object();
    assert(object.value("status").toBool() == (expected == 0));
    if (legacy || expected != 0)
        assert(response == (expected == 0 ? "{\"status\":true}\n" : "{\"status\":false}\n"));
    else
        assert(object.value("displayMode").toString(QString()) == (fullscreen ? "fullscreen" : "original"));
    phone->~basic_string();
    close(sockets[0]);
    close(sockets[1]);
}

// Keep the SDK loops enabled without a connected phone.
extern "C" bool transport_on(void *) asm("_ZN11CarbitECSDK9ECContext16getTransportLoopEv");
extern "C" bool mirror_on(void *) asm("_ZN11CarbitECSDK9ECContext13getMirrorLoopEv");
bool transport_on(void *) { return true; }
bool mirror_on(void *) { return true; }

static bool delayed_frame(void (*loop)(void *), int port = 10920, int retries = 3, int delay_us = 5900000) {
    int pair[2];
    assert(socketpair(AF_UNIX, SOCK_STREAM, 0, pair) == 0);
    struct Listener {
        int fd;
        bool received = false;
        virtual int read_frame() {
            char frame[5];
            received = read(fd, frame, sizeof(frame)) == 5 && !std::memcmp(frame, "frame", 5);
            return 1;
        }
    } listener;
    void *methods[10] = {};
    methods[8] = reinterpret_cast<void *>(+[](void *, int) {});
    methods[9] = reinterpret_cast<void *>(+[](void *) { return "DataSocket"; });
    struct Socket {
        void **vtable;
        uint32_t padding[6];
        int port, retries, fd, mode;
        void *thread;
        int active;
        Listener *callback;
    } socket{methods, {}, port, retries, pair[1], 1, nullptr, 1, &listener};
    listener.fd = pair[1];
    struct Writer { int fd, delay; } input{pair[0], delay_us};
    pthread_t writer;
    assert(pthread_create(&writer, nullptr, [](void *arg) -> void * {
        auto *input = static_cast<Writer *>(arg);
        usleep(input->delay);
        assert(write(input->fd, "frame", 5) == 5);
        return nullptr;
    }, &input) == 0);
    loop(&socket);
    pthread_join(writer, nullptr);
    close(pair[0]);
    close(pair[1]);
    return listener.received;
}

// Exercise the SDK open path without listening on any network interface.
static int attempts;
extern "C" int fail_listener(void *, unsigned short &) asm("_ZN11CarbitECSDK11WifiManager16createWifiSocketERt");
int fail_listener(void *, unsigned short &port) {
    assert(port == 10930);
    ++attempts;
    return -3;
}

extern "C" int __system_properties_init() { return 0; }

static void switch_views(int argc, char **argv) {
    QApplication app(argc, argv);
    assert(dlopen("libae5settings.so", RTLD_LAZY | RTLD_NOLOAD));
    for (auto name : {"liblog.so", "libmcucommodule.so", "libeasyconnectmodule.so",
                      "libnipcmodule.so", "libbt936module.so", "libdashclustormodule.so"})
        assert(dlopen(name, RTLD_LAZY | RTLD_GLOBAL));
    auto make = [](const char *library, const char *constructor) {
        auto *handle = dlopen(library, RTLD_LAZY | RTLD_LOCAL);
        assert(handle);
        auto init = reinterpret_cast<void (*)(void *, QWidget *)>(dlsym(handle, constructor));
        assert(init);
        auto *widget = static_cast<QWidget *>(::operator new(0x264));
        init(widget, nullptr);
        assert(widget->inherits("BaseWidget"));
        return widget;
    };
    auto *dash = make("libdashclustoractivity.so", "_ZN10BaseWidgetC1EP7QWidget");
    for (int round = 0; round < 3; ++round) {
        auto *cast = make("libcfeasyconnect.so", "_ZN9MyClusterC1EP7QWidget");
        for (auto *widget : {dash, cast}) {
            QShowEvent show;
            QApplication::sendEvent(widget, &show);
            // The wrong MCU call happens on the next 250 ms settings tick.
            QEventLoop loop;
            QTimer::singleShot(600, &loop, SLOT(quit()));
            loop.exec();
        }
        delete cast;
    }
    delete dash;
    std::puts("PASS dashboard and EasyConnect show events across three projection sessions");
}

int main(int argc, char **argv) {
    if (argc == 2 && !std::strcmp(argv[1], "widgets")) {
        switch_views(argc, argv);
        return 0;
    }
    alignas(8) unsigned char wifi[128] = {};
    assert(ae5_open_wifi(wifi) == -3 && attempts == 2);
    std::puts("PASS projection service startup failure retries only once");
    auto sdk_loop = reinterpret_cast<void (*)(void *)>(loaded_library_symbol(
        "libECSDK.so", "_ZN11CarbitECSDK6Socket10selectLoopEPv"));
    assert(sdk_loop && !delayed_frame(sdk_loop));
    assert(delayed_frame(ae5_socket_loop));
    assert(!delayed_frame(ae5_socket_loop, 10921, 0, 1500000));
    std::puts("PASS 5900 ms first frame: SDK timeout reproduced, video callback reached with fix");
    handshake("{\"phoneType\":\"Android\",\"displayMode\":\"fullscreen\"}", 0, true, true);
    handshake("{\"phoneType\":\"Android\"}", 0, false, false, true);
    handshake("{\"phoneType\":\"Android\",\"displayMode\":\"fullscreen\"}", 0, true);
    handshake("{\"phoneType\":\"Android\",\"displayMode\":\"original\"}", 0, false);
    handshake("{\"phoneType\":\"Android\",\"displayMode\":\"auto\"}", 0, false, true, true);
    handshake("{\"phoneType\":\"Android\",\"displayMode\":true}", 0, false, false, true);
    handshake("{bad", -2, false);
    handshake("{\"displayMode\":\"fullscreen\"}", -2, false);
    alignas(8) unsigned char manager[128] = {};
    unsigned char views[44] = {};
    auto *mutex = reinterpret_cast<pthread_mutex_t *>(manager + 4);
    assert(pthread_mutex_init(mutex, nullptr) == 0);
    *reinterpret_cast<uint32_t *>(manager + 0x24) = 1024;
    *reinterpret_cast<uint32_t *>(manager + 0x2c) = 0x200000;
    *reinterpret_cast<unsigned char **>(manager + 0x40) = views;
    *reinterpret_cast<unsigned char **>(manager + 0x44) = views + sizeof(views);
    for (bool fullscreen : {false, true, false, true}) {
        configure_mirror(manager, fullscreen);
        assert(*reinterpret_cast<uint32_t *>(manager + 0x24) == 1024);
        assert(*reinterpret_cast<uint32_t *>(manager + 0x28) == (fullscreen ? 600u : 488u));
        assert(*reinterpret_cast<uint32_t *>(manager + 0x2c) == 0x600000);
        for (unsigned offset : {0u, 22u}) {
            assert(*reinterpret_cast<uint16_t *>(views + offset + 6) == (fullscreen ? 0 : 52));
            assert(*reinterpret_cast<uint16_t *>(views + offset + 20) == (fullscreen ? 600 : 488));
        }
    }
    pthread_mutex_destroy(mutex);
    std::puts("PASS real SDK handshake, fragmented reads, replies, mode reset, geometry and 6291456 bps bitrate");
}
