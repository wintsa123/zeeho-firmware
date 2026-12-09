/* SPDX-License-Identifier: GPL-3.0-or-later */
#define _GNU_SOURCE
#include "carplay-log.h"
#include "carplay-screen.h"
#include "carplay-wired.h"
#include "airplay_ed25519.h"
#include "airplay_info_plist.h"
#include "airplay_pairing_store.h"
#include "iap2_session.h"
#include "lockdown_session.h"
#include "mfi2c.h"
#include "rtcp_linux.h"
#include <errno.h>
#include <fcntl.h>
#include <linux/i2c-dev.h>
#include <pthread.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/stat.h>
#include <unistd.h>

#ifndef CARPLAY_STATE
#define CARPLAY_STATE "/media/flash/userdata/ae5-carplay"
#endif
#define SEED CARPLAY_STATE "/airplay.seed"
#define PAIRINGS CARPLAY_STATE "/airplay.pairings"
#define MFI_BUS CARPLAY_STATE "/mfi-i2c-bus"
#ifndef FIRMWARE_VERSION
#error FIRMWARE_VERSION is required
#endif
#define NAME "AE5i CarPlay"

static volatile sig_atomic_t stopping;
static char network_interface[IFNAMSIZ];

// The instrument's ARM glibc exports its stat64 operations via these entry points.
extern int __fxstat64(int version, int fd, struct stat64 *result);

typedef struct {
    CarplayScreen screen;
    WiredUsb usb;
    rtcp_stream_t service;
    iap2_session_t *iap2;
    char endpoint[INET6_ADDRSTRLEN];
    char device_id[18];
    char public_key[65];
    airplay_ed25519_keypair_t identity;
    struct rtcp_net net;
    rtcp_mfi_provider_t mfi;
    rtcp_mfi2c_t chip;
    rtcp_mfi_provider_info_t chip_info;
    int bus;
    bool link_dead;
} Receiver;

static void stop(int signal_number)
{
    (void)signal_number;
    stopping = 1;
}

static void wipe(void *bytes, size_t length)
{
    volatile uint8_t *p = bytes;
    while (length--) *p++ = 0;
}

static int load(const char *path, uint8_t *bytes, size_t capacity, size_t *size)
{
    *size = 0;
    int fd = open(path, O_RDONLY | O_CLOEXEC | O_NOFOLLOW | O_NONBLOCK);
    if (fd < 0) return errno == ENOENT ? RTCP_ENOENT : RTCP_EIO;
    struct stat64 st;
    if (__fxstat64(3, fd, &st) != 0 || !S_ISREG(st.st_mode) || st.st_uid != geteuid() || (st.st_mode & 077) ||
        st.st_size <= 0 || (uintmax_t)st.st_size > capacity) {
        close(fd);
        return RTCP_EINVAL;
    }
    while (*size < (size_t)st.st_size) {
        ssize_t n = read(fd, bytes + *size, (size_t)st.st_size - *size);
        if (n <= 0) break;
        *size += (size_t)n;
    }
    uint8_t extra;
    bool ok = *size == (size_t)st.st_size && read(fd, &extra, 1) == 0;
    close(fd);
    return ok ? RTCP_OK : RTCP_EIO;
}

static int save(const char *path, const uint8_t *bytes, size_t length)
{
    char temporary[160];
    int size = snprintf(temporary, sizeof(temporary), "%s.XXXXXX", path);
    if (size < 0 || (size_t)size >= sizeof(temporary)) return RTCP_EINVAL;
    int fd = mkstemp(temporary);
    if (fd < 0) return RTCP_EIO;
    size_t offset = 0;
    while (offset < length) {
        ssize_t n = write(fd, bytes + offset, length - offset);
        if (n <= 0) break;
        offset += (size_t)n;
    }
    bool ok = offset == length && fsync(fd) == 0;
    if (close(fd) != 0) ok = false;
    if (ok && rename(temporary, path) == 0) return RTCP_OK;
    unlink(temporary);
    return RTCP_EIO;
}

static int load_pairings(uint8_t *bytes, size_t capacity, size_t *length, void *unused)
{
    (void)unused;
    int rc = load(PAIRINGS, bytes, capacity, length);
    return rc == RTCP_ENOENT ? RTCP_OK : rc;
}

static int save_pairings(const uint8_t *bytes, size_t length, void *unused)
{
    (void)unused;
    int rc = save(PAIRINGS, bytes, length);
    carplay_log("airplay_pairing_store", "rc=%d", rc);
    return rc;
}

static pthread_mutex_t mfi_lock = PTHREAD_MUTEX_INITIALIZER;

static int mfi_bus_write(void *context, uint8_t reg, const uint8_t *data, size_t len)
{
    Receiver *receiver = context;
    uint8_t bytes[RTCP_MFI_SIG_MAX + 1] = {reg};
    if (len >= sizeof(bytes)) return RTCP_EINVAL;
    if (len) memcpy(bytes + 1, data, len);
    return write(receiver->bus, bytes, len + 1) == (ssize_t)(len + 1) ? RTCP_OK : RTCP_EIO;
}

static void mfi_delay(void *unused, unsigned ms)
{
    (void)unused;
    rtcp_os_linux.sleep_ms(ms);
}

static int mfi_bus_read(void *context, uint8_t reg, uint8_t *data, size_t len, int retries, int delay_ms)
{
    Receiver *receiver = context;
    for (int attempt = 0; attempt < retries && !stopping; ++attempt) {
        if (mfi_bus_write(context, reg, NULL, 0) == RTCP_OK) {
            mfi_delay(context, delay_ms);
            if (read(receiver->bus, data, len) == (ssize_t)len) return RTCP_OK;
        } else {
            mfi_delay(context, delay_ms);
        }
    }
    return RTCP_EIO;
}

static int mfi_info(void *context, rtcp_mfi_provider_info_t *out)
{
    Receiver *receiver = context;
    *out = receiver->chip_info;
    return RTCP_OK;
}

static int mfi_sign(void *context, const uint8_t *challenge, size_t len,
                    uint8_t *signature, size_t capacity, size_t *written)
{
    Receiver *receiver = context;
    pthread_mutex_lock(&mfi_lock);
    const int rc = rtcp_mfi2c_sign(&receiver->chip, challenge, len, signature, capacity, written);
    pthread_mutex_unlock(&mfi_lock);
    carplay_log(rc == RTCP_OK ? "mfi_sign_ok" : "mfi_sign_failed", "rc=%d", rc);
    return rc;
}

static int mfi_cert(void *context, uint8_t *certificate, size_t capacity, size_t *length)
{
    Receiver *receiver = context;
    pthread_mutex_lock(&mfi_lock);
    const int rc = rtcp_mfi2c_read_cert(&receiver->chip, certificate, capacity, length);
    pthread_mutex_unlock(&mfi_lock);
    carplay_log(rc == RTCP_OK ? "mfi_cert_ok" : "mfi_cert_failed", "rc=%d", rc);
    return rc;
}

static int load_mfi(Receiver *receiver)
{
    uint8_t config[5];
    size_t length;
    int rc = load(MFI_BUS, config, sizeof(config), &length);
    if (rc != RTCP_OK) return rc;
    if (config[length - 1] == '\n') --length;
    if (!length || length > 3) return RTCP_EINVAL;
    unsigned bus = 0;
    for (size_t i = 0; i < length; ++i) {
        if (config[i] < '0' || config[i] > '9') return RTCP_EINVAL;
        bus = bus * 10 + config[i] - '0';
    }
    char path[16];
    snprintf(path, sizeof(path), "/dev/i2c-%u", bus);
    const int fd = open(path, O_RDWR | O_CLOEXEC | O_NOFOLLOW | O_NONBLOCK);
    if (fd < 0) return RTCP_EIO;
    static const struct rtcp_mfi2c_bus operations = {mfi_bus_write, mfi_bus_read, mfi_delay};
    receiver->bus = fd;
    rtcp_mfi2c_init(&receiver->chip, &operations, receiver, RTCP_MFI2C_ADDR_DEFAULT);
    struct rtcp_mfi_info info = {0};
    rc = ioctl(fd, I2C_SLAVE, RTCP_MFI2C_ADDR_DEFAULT) == 0
        ? rtcp_mfi2c_probe(&receiver->chip, &info) : RTCP_EIO;
    if (rc == RTCP_OK && (!info.present || info.error || !info.cert_len ||
                          info.cert_len > RTCP_MFI_WIRE_CERT_MAX ||
                          (info.id32 != 0x200 && info.id32 != 0x300))) rc = RTCP_EIO;
    if (rc == RTCP_OK) {
        receiver->chip_info = (rtcp_mfi_provider_info_t){.kind = RTCP_MFI_PROVIDER_HARDWARE,
            .capabilities = RTCP_MFI_CAP_IAP2 | RTCP_MFI_CAP_SAP,
            .protocol_major = receiver->chip.auth_major, .certificate_len = info.cert_len};
        receiver->mfi = (rtcp_mfi_provider_t){receiver, mfi_info, mfi_sign, mfi_cert};
    } else {
        close(fd);
        receiver->bus = -1;
    }
    return rc;
}

static int prepare_pairing(Receiver *receiver)
{
    uint8_t seed[AIRPLAY_ED25519_SEED_BYTES];
    size_t size;
    int rc = load(SEED, seed, sizeof(seed), &size);
    if (rc == RTCP_ENOENT && rtcp_os_linux.random(seed, sizeof(seed))) {
        size = sizeof(seed);
        rc = save(SEED, seed, size);
    }
    if (rc == RTCP_OK && (size != sizeof(seed) || !airplay_ed25519_keypair_from_seed(seed, &receiver->identity)))
        rc = RTCP_EINVAL;
    if (rc == RTCP_OK) {
        uint8_t *key = receiver->identity.public_key;
        snprintf(receiver->device_id, sizeof(receiver->device_id), "%02X:%02X:%02X:%02X:%02X:%02X",
                 (key[0] | 2u) & ~1u, key[1], key[2], key[3], key[4], key[5]);
        for (size_t i = 0; i < sizeof(receiver->identity.public_key); ++i)
            snprintf(receiver->public_key + i * 2, 3, "%02x", key[i]);
        const airplay_pairing_store_backend_t backend = {.load = load_pairings, .save = save_pairings};
        rc = airplay_pairing_store_init(&backend);
    }
    wipe(seed, sizeof(seed));
    return rc;
}

static bool random_bytes(uint8_t *bytes, size_t length, void *unused)
{
    (void)unused;
    return rtcp_os_linux.random(bytes, length);
}

static int lockdown_rng(void *unused, uint8_t *bytes, size_t length)
{
    return random_bytes(bytes, length, unused) ? 0 : -1;
}

static bool sign_airplay(const uint8_t *bytes, size_t length, uint8_t signature[64], void *context)
{
    Receiver *receiver = context;
    return airplay_ed25519_sign(&receiver->identity, bytes, length, signature);
}

static bool verify_airplay(const uint8_t key[32], const uint8_t *bytes, size_t length,
                           const uint8_t signature[64], void *unused)
{
    (void)unused;
    return airplay_ed25519_verify(key, bytes, length, signature);
}

static int listen_on_usb(uint8_t family, uint16_t port)
{
    return rtcp_net_linux_listen_on(family, port, network_interface);
}

static int udp_on_usb(uint8_t family, uint16_t port, bool reuse)
{
    return rtcp_net_linux_udp_open_on(family, port, reuse, network_interface);
}

static void state(const rtcp_receiver_state_t *s, void *unused)
{
    (void)unused;
    carplay_log("airplay_state", "tcp=%d verified=%d record=%d video=%d audio=%d input=%d rc=%d",
                s->transport_connected, s->authenticated, s->session_established,
                s->video_ready, s->audio_ready, s->input_ready, s->last_error);
}

static int start_receiver(Receiver *receiver)
{
    const airplay_info_plist_config_t info = {.device_id = receiver->device_id, .name = NAME, .model = "AE5i",
        .width_pixels = 1024, .height_pixels = 600, .max_fps = 24, .hid_knob = true,
        .audio_output = true, .audio_sample_rate = 44100};
    uint8_t plist[AIRPLAY_INFO_PLIST_MAX_BYTES];
    size_t length;
    if (!airplay_info_plist_build(&info, plist, sizeof(plist), &length)) return RTCP_EINVAL;
    receiver->net = rtcp_net_linux;
    receiver->net.listen = listen_on_usb;
    receiver->net.udp_open = udp_on_usb;
    const rtcp_receiver_config_t config = {
        .family = RTCP_AF_INET6,
        .on_state = state,
        .platform = {.os = &rtcp_os_linux, .net = &receiver->net, .info_plist = plist, .info_plist_len = length,
            .mfi_provider = &receiver->mfi,
            .pairing = {
                .pair_setup = {.pairing_code = "3939", .accessory_identifier = (const uint8_t *)receiver->device_id,
                    .accessory_identifier_len = 17, .accessory_public_key = receiver->identity.public_key,
                    .random = random_bytes, .sign_accessory = sign_airplay, .verify_controller = verify_airplay,
                    .save_pairing = airplay_pairing_store_save_pairing, .provider_context = receiver},
                .pair_verify = {.accessory_identifier = (const uint8_t *)receiver->device_id,
                    .accessory_identifier_len = 17, .random = random_bytes, .sign_accessory = sign_airplay,
                    .verify_controller = verify_airplay, .lookup_controller = airplay_pairing_store_lookup_controller,
                    .provider_context = receiver}}},
        .media = {.on_video = carplay_screen_packet, .video_context = &receiver->screen,
                  .on_audio = carplay_audio_packet, .on_audio_stop_ex = carplay_audio_stop,
                  .audio_context = &receiver->screen},
    };
    int rc = rtcp_receiver_create(&config, &receiver->screen.receiver);
    return rc == RTCP_OK ? rtcp_receiver_start(receiver->screen.receiver) : rc;
}

static bool get_airplay(iap2_session_airplay_t *out, void *context)
{
    Receiver *receiver = context;
    rtcp_receiver_state_t current;
    if (rtcp_receiver_get_state(receiver->screen.receiver, &current) != RTCP_OK) return false;
    *out = (iap2_session_airplay_t){.airplay_port = rtcp_receiver_port(receiver->screen.receiver),
        .ip_address = receiver->endpoint, .device_identifier = receiver->device_id, .public_key = receiver->public_key,
        .source_version = "950.7.1", .transport_connected = current.transport_connected, .event_connected = current.input_ready};
    return true;
}

static void iap_event(iap2_session_event_t event, void *context)
{
    Receiver *receiver = context;
    static const char *const names[] = {
        [IAP2_SESSION_EVENT_IDENTIFICATION_ACCEPTED] = "identification_accepted",
        [IAP2_SESSION_EVENT_IDENTIFICATION_REJECTED] = "identification_rejected",
        [IAP2_SESSION_EVENT_MFI_CERTIFICATE_SENT] = "mfi_certificate_sent",
        [IAP2_SESSION_EVENT_MFI_AUTHENTICATED] = "mfi_authenticated",
        [IAP2_SESSION_EVENT_MFI_FAILED] = "mfi_failed",
        [IAP2_SESSION_EVENT_SUBSCRIPTIONS_SENT] = "subscriptions_sent",
        [IAP2_SESSION_EVENT_CARPLAY_INVITE_SENT] = "invite_sent",
        [IAP2_SESSION_EVENT_CARPLAY_REINVITE_SENT] = "invite_retried",
        [IAP2_SESSION_EVENT_LINK_READY] = "iap_link_ready",
        [IAP2_SESSION_EVENT_LINK_DEAD] = "iap_link_dead",
        [IAP2_SESSION_EVENT_MFI_CERT_FAILED] = "mfi_certificate_failed",
        [IAP2_SESSION_EVENT_MFI_CHALLENGE_INVALID] = "mfi_challenge_invalid",
        [IAP2_SESSION_EVENT_MFI_SIGN_FAILED] = "mfi_sign_failed",
        [IAP2_SESSION_EVENT_MFI_STATE_INVALID] = "mfi_state_invalid",
        [IAP2_SESSION_EVENT_MFI_ACK_FAILED] = "mfi_ack_failed",
        [IAP2_SESSION_EVENT_MFI_PHONE_REJECTED] = "mfi_phone_rejected",
        [IAP2_SESSION_EVENT_MFI_RESPONSE_SEND_FAILED] = "mfi_response_send_failed",
        [IAP2_SESSION_EVENT_CARPLAY_AVAILABILITY_RECEIVED] = "carplay_available",
        [IAP2_SESSION_EVENT_CARPLAY_INVITE_ACKED] = "invite_acked",
    };
    if ((unsigned)event < sizeof(names) / sizeof(names[0]) && names[event]) carplay_log(names[event], "event=%d", event);
    if (event == IAP2_SESSION_EVENT_LINK_DEAD || event == IAP2_SESSION_EVENT_MFI_FAILED) receiver->link_dead = true;
}

static bool iap_write(const uint8_t *bytes, size_t length, void *context)
{
    Receiver *receiver = context;
    int rc = receiver->service.ops->write(receiver->service.context, bytes, length);
    if (rc != RTCP_OK) carplay_log("iap_write_failed", "rc=%d", rc);
    return rc == RTCP_OK;
}

static void lockdown_sleep(void *unused, uint32_t ms)
{
    (void)unused;
    if (!stopping) rtcp_os_linux.sleep_ms(ms);
}

static void lockdown_timing(void *unused, const char *stage, uint32_t elapsed_ms, int result)
{
    (void)unused;
    carplay_log("usb_lockdown_step", "step=%s elapsed_ms=%u rc=%d", stage, elapsed_ms, result);
}

static int run_wired(Receiver *receiver)
{
    int rc = carplay_usb_start(&receiver->usb);
    carplay_log("usb_mux_start", "rc=%d", rc);
    if (rc != RTCP_OK) return rc;
    const uint64_t deadline = rtcp_os_linux.now_ms() + 8000;
    while (!carplay_usb_endpoint(&receiver->usb, network_interface, receiver->endpoint)) {
        if (stopping || rtcp_os_linux.now_ms() >= deadline) {
            carplay_log("usb_ncm_timeout", "ipv6_link_local=0");
            return RTCP_ETIMEDOUT;
        }
        if (rtcp_usbmux_pump(&receiver->usb.mux, 100, carplay_now_ms()) < 0) return RTCP_EIO;
    }
    carplay_log("usb_ncm_ready", "interface=%s ipv6_link_local=1", network_interface);

    rtcp_pair_record_t record = {0};
    rtcp_lockdown_session_t lockdown = {0};
    rtcp_lockdown_session_config_t pairing = {.open_connection = carplay_usb_stream_open,
        .close_connection = carplay_usb_stream_close, .connection_user = &receiver->usb,
        .sleep_ms = lockdown_sleep, .rng = lockdown_rng, .label = NAME, .record = &record,
        .step_timeout_ms = 3500, .pair_attempts = 12, .pair_retry_ms = 1000,
        .now_ms = carplay_now_ms, .report_timing = lockdown_timing};
    carplay_log("usb_lockdown_start", "waiting_for_phone_trust=1");
    rc = rtcp_lockdown_session_open(&lockdown, &pairing);
    carplay_log("usb_lockdown_result", "stage=%s rc=%d exchanges=%u",
                rtcp_lockdown_stage_name(lockdown.stage), rc, lockdown.exchange_count);
    if (rc != RTCP_OK) goto done;
    receiver->service = rtcp_lockdown_session_service(&lockdown);
    rc = start_receiver(receiver);
    carplay_log("airplay_listener", "rc=%d", rc);
    if (rc != RTCP_OK) goto done;
    const iap2_session_config_t iap = {.identity = {.name = NAME, .model_identifier = "AE5i",
            .manufacturer = "Zeeho", .serial_number = receiver->device_id, .firmware_version = FIRMWARE_VERSION,
            .hardware_version = "AE5i", .language = "en"},
        .tx = iap_write, .get_airplay = get_airplay, .on_event = iap_event, .context = receiver,
        .transport = IAP2_SESSION_TRANSPORT_WIRED_USB, .car_play_interface_number = receiver->usb.network_interface,
        .wired_reinvite_delay_ms = 8000, .mfi_provider = &receiver->mfi};
    receiver->iap2 = iap2_session_create(&iap);
    if (!receiver->iap2) {
        rc = RTCP_ENOMEM;
        goto done;
    }
    receiver->link_dead = false;
    iap2_session_link_up(receiver->iap2, rtcp_os_linux.now_ms());
    uint64_t pending_deadline = rtcp_os_linux.now_ms() + 30000;
    while (!stopping && !receiver->link_dead) {
        uint8_t bytes[4096];
        int got = receiver->service.ops->read(receiver->service.context, bytes, sizeof(bytes), 12);
        if (got <= 0 && got != RTCP_ETIMEDOUT) {
            rc = got;
            break;
        }
        uint64_t now = rtcp_os_linux.now_ms();
        if (got > 0) iap2_session_feed(receiver->iap2, bytes, (size_t)got, now);
        iap2_session_advance(receiver->iap2, now);
        rc = carplay_screen_poll(&receiver->screen, 0);
        if (rc != RTCP_OK) break;
        rtcp_receiver_state_t current;
        if (rtcp_receiver_get_state(receiver->screen.receiver, &current) == RTCP_OK && current.session_established)
            pending_deadline = now + 30000;
        if (now >= pending_deadline) {
            carplay_log("session_timeout", "record=0");
            rc = RTCP_ETIMEDOUT;
            break;
        }
    }
    iap2_session_link_down(receiver->iap2);
    iap2_session_destroy(receiver->iap2);
    receiver->iap2 = NULL;
done:
    if (receiver->screen.receiver) {
        rtcp_receiver_stop(receiver->screen.receiver);
        carplay_screen_reset(&receiver->screen);
        rtcp_receiver_destroy(receiver->screen.receiver);
        receiver->screen.receiver = NULL;
    }
    rtcp_lockdown_session_close(&lockdown);
    wipe(&record, sizeof(record));
    return rc;
}

int main(void)
{
    signal(SIGTERM, stop);
    signal(SIGINT, stop);
    signal(SIGPIPE, SIG_IGN);
    umask(077);
    carplay_log("service_started", "version=%s transport=usb", FIRMWARE_VERSION);
    static Receiver receiver = {.bus = -1};
    libusb_context *usb = NULL;
    int last_mfi = 1, last_usb = 1, rc = RTCP_OK;
    while (!stopping) {
        if (receiver.bus < 0) {
            if (mkdir(CARPLAY_STATE, 0700) != 0 && errno != EEXIST) rc = RTCP_EIO;
            else rc = load_mfi(&receiver);
            if (last_mfi != rc) carplay_log(rc == RTCP_OK ? "mfi_hardware_ready" :
                rc == RTCP_ENOENT ? "mfi_bus_unconfigured" :
                rc == RTCP_EINVAL ? "mfi_bus_invalid" : "mfi_hardware_unavailable", "rc=%d", rc);
            last_mfi = rc;
            if (rc == RTCP_OK) {
                rc = prepare_pairing(&receiver);
                carplay_log("airplay_identity", "rc=%d", rc);
                if (rc != RTCP_OK) {
                    close(receiver.bus);
                    receiver.bus = -1;
                }
            }
            if (receiver.bus < 0) {
                rtcp_os_linux.sleep_ms(2000);
                continue;
            }
        }
        if (!usb) {
            rc = libusb_init(&usb);
            if (rc != 0) {
                carplay_log("usb_init_failed", "rc=%d", rc);
                rtcp_os_linux.sleep_ms(2000);
                continue;
            }
        }
        rc = carplay_usb_open(usb, &receiver.usb);
        if (last_usb != rc) carplay_log(rc == RTCP_OK ? "usb_present" : "usb_unavailable", "rc=%d", rc);
        last_usb = rc;
        if (rc == RTCP_OK) {
            rc = run_wired(&receiver);
            carplay_log("usb_session_closed", "rc=%d", rc);
            carplay_usb_close(&receiver.usb);
        }
        if (!stopping) rtcp_os_linux.sleep_ms(2000);
    }
    if (usb) libusb_exit(usb);
    if (receiver.bus >= 0) close(receiver.bus);
    wipe(&receiver.identity, sizeof(receiver.identity));
    carplay_log("service_stopped", "rc=0");
    return 0;
}
