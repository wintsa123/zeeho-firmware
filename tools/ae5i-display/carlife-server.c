typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

#define AF_INET 2
#define SOCK_STREAM 1
#define SOCK_DGRAM 2
#define SOL_SOCKET 1
#define SO_REUSEADDR 2
#define SO_ERROR 4
#define SOL_TCP 6
#define TCP_NODELAY 1
#define O_NONBLOCK 0x800
#define F_SETFL 4
#define POLLIN 0x001
#define POLLOUT 0x004
#define POLLERR 0x008
#define POLLHUP 0x010
#define POLLNVAL 0x020
#define EINTR 4
#define EAGAIN 11
#define EINPROGRESS 115
#define MSG_NOSIGNAL 0x4000
#define SYS_WRITE 4
#define SYS_CLOSE 6
#define SYS_FCNTL 55
#define SYS_POLL 168
#define SYS_SOCKETCALL 102

struct sockaddr_in {
    uint16_t family;
    uint16_t port;
    uint32_t address;
    unsigned char zero[8];
};

struct pollfd {
    int fd;
    short events;
    short revents;
};

static const unsigned short channel_ports[] = {7240, 8240, 9240, 9241, 9242, 9340};
static const unsigned char version_frame[] = {
    0x00, 0x04, 0x00, 0x00, 0x00, 0x01, 0x80, 0x01, 0x08, 0x01, 0x10, 0x00
};

static long linux_call(long number, long a0, long a1, long a2, long a3, long a4, long a5) {
    register long r0 __asm__("r0") = a0;
    register long r1 __asm__("r1") = a1;
    register long r2 __asm__("r2") = a2;
    register long r3 __asm__("r3") = a3;
    register long r4 __asm__("r4") = a4;
    register long r5 __asm__("r5") = a5;
    register long r7 __asm__("r7") = number;
    __asm__ volatile("svc 0"
                     : "+r"(r0)
                     : "r"(r1), "r"(r2), "r"(r3), "r"(r4), "r"(r5), "r"(r7)
                     : "memory", "cc");
    return r0;
}

static long socket_call(long operation, unsigned long *arguments) {
    return linux_call(SYS_SOCKETCALL, operation, (long)arguments, 0, 0, 0, 0);
}

static void log_message(const char *message, unsigned length) {
    linux_call(SYS_WRITE, 2, (long)message, length, 0, 0, 0);
}

#define LOG_MESSAGE(message) log_message(message, sizeof(message) - 1)

static int close_socket(int fd) {
    return (int)linux_call(SYS_CLOSE, fd, 0, 0, 0, 0, 0);
}

static void close_sockets(int sockets[], int count) {
    for (int i = 0; i < count; ++i) {
        if (sockets[i] >= 0) {
            close_socket(sockets[i]);
            sockets[i] = -1;
        }
    }
}

static uint16_t network_port(unsigned short port) {
    return (uint16_t)((port << 8) | (port >> 8));
}

static int set_socket_option(int fd, int level, int option, int value) {
    unsigned long arguments[] = {
        (unsigned long)fd, (unsigned long)level, (unsigned long)option,
        (unsigned long)&value, sizeof(value)
    };
    return (int)socket_call(14, arguments);
}

static int open_discovery_socket(void) {
    unsigned long create_arguments[] = {AF_INET, SOCK_DGRAM, 0};
    long fd = socket_call(1, create_arguments);
    if (fd < 0 || fd > 0x7fffffff) return -1;
    if (set_socket_option((int)fd, SOL_SOCKET, SO_REUSEADDR, 1) < 0) goto failed;

    struct sockaddr_in address = {0};
    address.family = AF_INET;
    address.port = network_port(7999);
    unsigned long bind_arguments[] = {(unsigned long)fd, (unsigned long)&address, sizeof(address)};
    if (socket_call(2, bind_arguments) < 0) goto failed;
    return (int)fd;

failed:
    close_socket((int)fd);
    return -1;
}

static int receive_discovery(int fd, struct sockaddr_in *phone) {
    unsigned char packet[64];
    unsigned int address_length = sizeof(*phone);
    unsigned long arguments[] = {
        (unsigned long)fd, (unsigned long)packet, sizeof(packet), 0,
        (unsigned long)phone, (unsigned long)&address_length
    };
    long received;
    do {
        received = socket_call(12, arguments);
    } while (received == -EINTR);
    if (received < 0) return -1;
    if (received == 0 || phone->family != AF_INET || phone->address == 0
            || phone->address == 0xffffffff) return 0;
    return 1;
}

static int set_nonblocking(int fd) {
    return (int)linux_call(SYS_FCNTL, fd, F_SETFL, O_NONBLOCK, 0, 0, 0);
}

static int finish_connect(int fd) {
    struct pollfd descriptor = {fd, POLLOUT, 0};
    long ready = linux_call(SYS_POLL, (long)&descriptor, 1, 3000, 0, 0, 0);
    if (ready <= 0 || descriptor.revents & (POLLERR | POLLHUP | POLLNVAL)) return 0;

    int error = 0;
    unsigned int error_length = sizeof(error);
    unsigned long arguments[] = {
        (unsigned long)fd, SOL_SOCKET, SO_ERROR,
        (unsigned long)&error, (unsigned long)&error_length
    };
    return socket_call(15, arguments) == 0 && error == 0;
}

static int connect_channel(const struct sockaddr_in *phone, unsigned short port) {
    unsigned long create_arguments[] = {AF_INET, SOCK_STREAM, 0};
    long fd = socket_call(1, create_arguments);
    if (fd < 0 || fd > 0x7fffffff) return -1;
    if (set_nonblocking((int)fd) < 0) goto failed;

    struct sockaddr_in target = *phone;
    target.port = network_port(port);
    unsigned long connect_arguments[] = {
        (unsigned long)fd, (unsigned long)&target, sizeof(target)
    };
    long result = socket_call(3, connect_arguments);
    if (result < 0 && result != -EINPROGRESS && result != -EINTR) goto failed;
    if (result < 0 && !finish_connect((int)fd)) goto failed;
    set_socket_option((int)fd, SOL_TCP, TCP_NODELAY, 1);
    return (int)fd;

failed:
    close_socket((int)fd);
    return -1;
}

static int connect_phone_channels(const struct sockaddr_in *phone, int connections[]) {
    for (int i = 0; i < 6; ++i) connections[i] = -1;
    for (int i = 0; i < 6; ++i) {
        connections[i] = connect_channel(phone, channel_ports[i]);
        if (connections[i] < 0) {
            close_sockets(connections, 6);
            return 0;
        }
    }
    return 1;
}

#ifndef CARLIFE_VIDEO_SESSION
static int drain_channel(int fd) {
    for (;;) {
        unsigned char buffer[4096];
        unsigned long arguments[] = {(unsigned long)fd, (unsigned long)buffer, sizeof(buffer), 0};
        long received = socket_call(10, arguments);
        if (received == -EINTR) continue;
        if (received == -EAGAIN) return 1;
        if (received <= 0) return 0;
    }
}
#endif

static int send_version(int fd) {
    unsigned sent = 0;
    while (sent < sizeof(version_frame)) {
        unsigned long arguments[] = {
            (unsigned long)fd, (unsigned long)(version_frame + sent),
            sizeof(version_frame) - sent, MSG_NOSIGNAL
        };
        long result = socket_call(9, arguments);
        if (result == -EINTR) continue;
        if (result == -EAGAIN) {
            struct pollfd descriptor = {fd, POLLOUT, 0};
            long ready = linux_call(SYS_POLL, (long)&descriptor, 1, 5000, 0, 0, 0);
            if (ready <= 0 || descriptor.revents & (POLLERR | POLLHUP | POLLNVAL)) return 0;
            continue;
        }
        if (result <= 0) return 0;
        sent += (unsigned)result;
    }
    return 1;
}

#ifdef CARLIFE_VIDEO_SESSION
void run_session(const int connections[]);
#else
static void run_session(const int connections[]) {
    for (;;) {
        struct pollfd descriptors[6];
        for (int i = 0; i < 6; ++i) {
            descriptors[i].fd = connections[i];
            descriptors[i].events = POLLIN;
            descriptors[i].revents = 0;
        }
        long ready = linux_call(SYS_POLL, (long)descriptors, 6, -1, 0, 0, 0);
        if (ready == -EINTR) continue;
        if (ready <= 0) return;

        for (int i = 0; i < 6; ++i) {
            if (!descriptors[i].revents) continue;
            if (descriptors[i].revents & (POLLERR | POLLHUP | POLLNVAL)) return;
            if ((descriptors[i].revents & POLLIN) && !drain_channel(connections[i])) return;
        }
    }
}
#endif

int main(void) {
    int discovery = open_discovery_socket();
    if (discovery < 0) {
        LOG_MESSAGE("CarLife cannot bind UDP 7999\n");
        return 1;
    }
    LOG_MESSAGE("CarLife listening on UDP 7999\n");

    for (;;) {
        struct sockaddr_in phone = {0};
        int found = receive_discovery(discovery, &phone);
        if (found < 0) {
            LOG_MESSAGE("CarLife UDP discovery receive failed\n");
            break;
        }
        if (!found) continue;
        LOG_MESSAGE("CarLife discovery received\n");

        int connections[6];
        if (!connect_phone_channels(&phone, connections)) {
            LOG_MESSAGE("CarLife six-channel connect failed\n");
            continue;
        }
        LOG_MESSAGE("CarLife six channels connected\n");
        if (send_version(connections[0])) {
            LOG_MESSAGE("CarLife Cmd version sent\n");
            run_session(connections);
        } else {
            LOG_MESSAGE("CarLife Cmd version send failed\n");
        }
        close_sockets(connections, 6);
        LOG_MESSAGE("CarLife session closed; waiting for UDP 7999\n");
    }

    close_socket(discovery);
    return 1;
}
