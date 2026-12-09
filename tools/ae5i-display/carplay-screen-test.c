/* SPDX-License-Identifier: GPL-3.0-or-later */
#define main rtcp_upstream_test_main
#include "test_airplay_pairing_e2e.c"
#undef main

#include "carplay-screen.h"
#include "carplay-fixture.h"

static int capture_screen_audio(uint16_t type, const uint8_t *data, size_t len,
                                const rtcp_audio_format_t *format, uint32_t timestamp,
                                uint64_t arrival, void *context)
{
    assert(carplay_audio_packet(type, data, len, format, timestamp, arrival, context) == RTCP_OK);
    return capture_audio(type, data, len, format, timestamp, arrival, &audio_context);
}

static void expect_screen_keys(CarplayScreen *screen, int fd, airplay_control_cipher_t *peer)
{
    const uint8_t expected[][4] = {
        {0, 1, 0, 0}, {0}, {0, 255, 0, 0}, {0}, {0, 0, 255, 0}, {0},
        {0, 0, 1, 0}, {0}, {1, 0, 0, 0}, {0},
    };
    uint8_t plain[2048];
    size_t available = 0;
    for (size_t i = 0; i < sizeof(expected) / sizeof(expected[0]); ++i) {
        airplay_rtsp_request_t request;
        uint64_t deadline = rtcp_os_linux.now_ms() + WAIT_LIMIT_MS;
        while (airplay_rtsp_parse_request(plain, available, &request) != AIRPLAY_RTSP_PARSE_COMPLETE) {
            assert(rtcp_os_linux.now_ms() < deadline && available < sizeof(plain));
            assert(carplay_screen_poll(screen, 10) == RTCP_OK);
            if (client_has_data(fd))
                available += receive_decrypted(screen->receiver, fd, peer, plain + available,
                                               sizeof(plain) - available);
        }
        assert(!strcmp(request.method, "POST") && !strcmp(request.path, "/command"));
        airplay_bplist_doc_t doc;
        airplay_bplist_object_t root, field;
        char uid[16];
        size_t length;
        const uint8_t *report;
        assert(airplay_bplist_open(request.body, request.body_len, &doc) == AIRPLAY_BPLIST_OK);
        assert(airplay_bplist_root(&doc, &root) == AIRPLAY_BPLIST_OK);
        assert(airplay_bplist_dict_get(&doc, root, "uuid", &field) == AIRPLAY_BPLIST_OK);
        assert(airplay_bplist_get_string(&doc, field, uid, sizeof(uid), &length) == AIRPLAY_BPLIST_OK);
        assert(!strcmp(uid, "2a2a2a2b"));
        assert(airplay_bplist_dict_get(&doc, root, "hidReport", &field) == AIRPLAY_BPLIST_OK);
        assert(airplay_bplist_get_data(&doc, field, &report, &length) == AIRPLAY_BPLIST_OK);
        assert(length == sizeof(expected[i]) && !memcmp(report, expected[i], length));
        available -= request.consumed;
        memmove(plain, plain + request.consumed, available);
    }
    assert(!available);
}

static void screen_round(CarplayScreen *screen, fixture_t *fixture, bool reconnect)
{
    rtcp_receiver_t *receiver = screen->receiver;
    client_t client;
    client_connect(receiver, &client);
    if (!reconnect)
        run_pair_setup(receiver, &client, fixture);
    uint8_t secret[KEY_BYTES];
    run_pair_verify(receiver, &client, fixture, secret);

    uint32_t cseq = 30;
    const uint16_t event_port = run_initial_setup(receiver, &client, &cseq, false);
    rtcp_addr_t address = {.family = RTCP_AF_INET, .addr = {127, 0, 0, 1}, .port = event_port};
    const int event_fd = rtcp_net_linux.connect(&address);
    assert(event_fd >= 0);
    uint8_t read_key[KEY_BYTES], write_key[KEY_BYTES];
    hkdf_key(secret, KEY_BYTES, "Events-Salt", "Events-Write-Encryption-Key", read_key);
    hkdf_key(secret, KEY_BYTES, "Events-Salt", "Events-Read-Encryption-Key", write_key);
    airplay_control_cipher_t *peer = NULL;
    assert(airplay_control_cipher_create(read_key, write_key, &peer) == AIRPLAY_CONTROL_CIPHER_OK);
    run_audio_stream(receiver, &client, secret, &cseq, false);
    const uint64_t connection_id = 1234;
    uint16_t port = video_request(receiver, &client, &cseq, "SETUP", 110, connection_id, 200);
    assert(port);
    uint8_t request[512];
    response_t response;
    size_t length = build_request(request, sizeof(request), "RECORD", "/stream",
                                  PLIST_TYPE, cseq++, NULL, 0);
    client_exchange(receiver, &client, request, length, &response);
    int fd = video_connect(port);

    uint8_t header[AIRPLAY_SCREEN_HEADER_BYTES] = {0};
    write_le32(header, sizeof(video_config));
    header[4] = 1;
    assert(rtcp_net_linux.send(fd, header, sizeof(header)) == (int)sizeof(header));
    assert(rtcp_net_linux.send(fd, video_config, sizeof(video_config)) == (int)sizeof(video_config));
    uint64_t deadline = rtcp_os_linux.now_ms() + WAIT_LIMIT_MS;
    while (!screen->decoder && rtcp_os_linux.now_ms() < deadline)
        assert(carplay_screen_poll(screen, 10) == RTCP_OK);
    assert(screen->decoder);

    uint8_t key[KEY_BYTES], nonce[12] = {0};
    uint8_t wire[sizeof(video_frame) + AIRPLAY_SCREEN_TAG_BYTES];
    header[4] = 0;
    write_le32(header, sizeof(wire));
    assert(airplay_screen_derive_output_key(secret, sizeof(secret), connection_id, key) == RTCP_OK);
    mbedtls_chachapoly_context cipher;
    mbedtls_chachapoly_init(&cipher);
    assert(mbedtls_chachapoly_setkey(&cipher, key) == 0);
    assert(mbedtls_chachapoly_encrypt_and_tag(&cipher, sizeof(video_frame), nonce, header,
           sizeof(header), video_frame, wire, wire + sizeof(video_frame)) == 0);
    assert(rtcp_net_linux.send(fd, header, sizeof(header)) == (int)sizeof(header));
    assert(rtcp_net_linux.send(fd, wire, sizeof(wire)) == (int)sizeof(wire));
    mbedtls_chachapoly_free(&cipher);

    expect_screen_keys(screen, event_fd, peer);
    // Keep polling until the Launcher test has read the displayed frame.
    deadline = rtcp_os_linux.now_ms() + WAIT_LIMIT_MS;
    while (rtcp_os_linux.now_ms() < deadline) {
        assert(carplay_screen_poll(screen, 10) == RTCP_OK);
        if (client_has_data(0))
            break;
    }
    assert(getchar() == '\n');
    assert(!client_has_data(event_fd));
    rtcp_net_linux.close(event_fd);
    airplay_control_cipher_destroy(peer);
    rtcp_net_linux.close(fd);
    rtcp_net_linux.close(client.fd);
    airplay_control_cipher_destroy(client.cipher);
    deadline = rtcp_os_linux.now_ms() + WAIT_LIMIT_MS;
    while (screen->generation && rtcp_os_linux.now_ms() < deadline)
        assert(carplay_screen_poll(screen, 10) == RTCP_OK);
    assert(!screen->generation && !screen->decoder);
    puts("screen closed");
    fflush(stdout);
    assert(getchar() == '\n');
}

int main(void)
{
    assert(setvbuf(stdin, NULL, _IONBF, 0) == 0);
    fixture_t fixture = {0};
    assert(airplay_ed25519_keypair_from_seed(ACCESSORY_SEED, &fixture.accessory));
    assert(airplay_ed25519_keypair_from_seed(CONTROLLER_SEED, &fixture.controller));
    uint8_t plist[INFO_PLIST_BYTES];
    size_t plist_size;
    const airplay_info_plist_config_t info = {
        .device_id = ACCESSORY_ID, .name = "AE5i QEMU", .model = "AE5i",
        .width_pixels = 1024, .height_pixels = 600, .max_fps = 24,
        .hid_knob = true,
    };
    assert(airplay_info_plist_build(&info, plist, sizeof(plist), &plist_size));
    CarplayScreen screen = {0};
    rtcp_receiver_config_t config = {0};
    config.platform.os = &rtcp_os_linux;
    config.platform.net = &rtcp_net_linux;
    config.platform.info_plist = plist;
    config.platform.info_plist_len = plist_size;
    fill_pairing(&fixture, &config.platform.pairing);
    config.media.on_video = carplay_screen_packet;
    config.media.video_context = &screen;
    config.media.on_audio = capture_screen_audio;
    config.media.on_audio_stop_ex = carplay_audio_stop;
    config.media.audio_context = &screen;
    assert(rtcp_receiver_create(&config, &e2e_receiver) == RTCP_OK);
    screen.receiver = e2e_receiver;
    assert(rtcp_receiver_start(screen.receiver) == RTCP_OK);
    screen_round(&screen, &fixture, false);
    screen_round(&screen, &fixture, true);
    carplay_screen_reset(&screen);
    assert(rtcp_receiver_destroy(screen.receiver) == RTCP_OK);
    return 0;
}
