#include <QWidget>
#include <QByteArray>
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

static void handshake(const char *body, int expected, bool fullscreen, bool fragmented = false) {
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
    assert(object.value("displayMode").toString(QString()) == (fullscreen ? "fullscreen" : "original"));
    phone->~basic_string();
    close(sockets[0]);
    close(sockets[1]);
}

int main() {
    handshake("{\"phoneType\":\"Android\",\"displayMode\":\"fullscreen\"}", 0, true, true);
    handshake("{\"phoneType\":\"Android\"}", 0, false);
    handshake("{\"phoneType\":\"Android\",\"displayMode\":\"fullscreen\"}", 0, true);
    handshake("{\"phoneType\":\"Android\",\"displayMode\":\"original\"}", 0, false);
    handshake("{\"phoneType\":\"Android\",\"displayMode\":\"bad\"}", -2, false);
    handshake("{\"phoneType\":\"Android\",\"displayMode\":true}", -2, false);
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
