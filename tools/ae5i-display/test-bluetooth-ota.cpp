// ARM Qt bench, no active Bluetooth connection or real flash.
#define FIRMWARE_VERSION "test"
#include "settings-menu.cpp"
#include <cassert>

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    char module[0x74] = {};
    module[0x2c] = 1;
    module[0x66] = 20;
    assert(ota_parked(module) && !ota_parked(nullptr));
    for (int invalid : {0, 19, 101, 255}) {
        module[0x66] = invalid;
        assert(!ota_parked(module));
    }
    module[0x66] = 74;
    module[0xc] = 1;
    assert(!ota_parked(module));
    module[0xc] = 0;
    module[0x2c] = 3;
    assert(!ota_parked(module));
    module[0x2c] = 1;

    auto &input = spp_input();
    const auto uuid = QByteArray::fromHex("0000110100001000800000805f9b34fb");
    RfcommData data{42, 16, reinterpret_cast<const unsigned char *>(uuid.constData()), 3, "LOG"};
    unsigned close[] = {0, 42};
    auto send = [](void *, char *address, unsigned handle, char *line, unsigned short n) {
        assert(handle == 42 && !memcmp(address, "sender", 6));
        assert(QByteArray(line, n) == "WSOTA1 ACK 262144\n");
        return 0;
    };
    using Send = int (*)(void *, char *, unsigned, char *, unsigned short);
    Send methods[151] = {};
    methods[150] = send;
    Send *service = methods;
    void *callback[] = {nullptr, nullptr, nullptr, &service};
    auto receive = [&](const char *address) { return input.receive(callback, address, 4, &data); };
    auto disconnect = [&] { input.receive(callback, "sender", 3, close); };
    assert(!receive("sender"));
    data.bytes = "WSO";
    data.uuid_size = 0;
    assert(!receive("sender"));
    data.uuid_size = 16;
    assert(receive("sender") && input.phase == SppInput::PROBE);
    assert(!receive("second"));
    ++data.handle;
    assert(!receive("sender"));
    --data.handle;
    auto reversed = uuid;
    std::reverse(reversed.begin(), reversed.end());
    data.uuid = reinterpret_cast<const unsigned char *>(reversed.constData());
    data.bytes = "TA1\n";
    data.size = 4;
    assert(receive("sender") && input.phase == SppInput::START && input.pending.isEmpty());
    input.phase = SppInput::STREAM;
    assert(input.reply("ACK 262144"));
    QByteArray chunk(1024, 'x');
    data.bytes = chunk.constData();
    data.size = chunk.size();
    for (int i = 0; i < 256; ++i) assert(receive("sender"));
    assert(!input.failed && input.pending.size() == ack_bytes);
    assert(receive("sender") && input.failed);
    input.finish();
    assert(receive("sender") && input.pending.isEmpty());
    close[1] = 41;
    disconnect();
    assert(input.phase == SppInput::DRAIN);
    close[1] = 42;
    disconnect();
    assert(input.phase == SppInput::IDLE && !receive("sender"));
    data.size = 3;
    data.bytes = "GEM";
    assert(receive("sender"));
    data.bytes = "INI";
    assert(receive("sender") && input.pending == "GEMINI" && !input.protocol);
    disconnect();
    BluetoothOta ota;
    ota.poll(nullptr);
    assert(!ota.file && input.phase == SppInput::IDLE);
    data.size = 7;
    data.bytes = "WSOTA1\n";
    assert(receive("sender") && input.phase == SppInput::START && !input.failed);
    disconnect();
    ota.poll(nullptr);
    assert(!ota.file && input.phase == SppInput::IDLE);
    assert(!ota.acceptCommand("WSOTA1 INSTALL "));
    ota.digest = QByteArray(64, 'a');
    const QByteArray install = "WSOTA1 INSTALL " + ota.digest + '\n';
    for (int i = 1; i < install.size(); ++i) {
        ota.command.clear();
        assert(ota.acceptCommand(install.left(i)) && !ota.command.endsWith('\n'));
        assert(ota.acceptCommand(install.mid(i)) && ota.command == install);
        assert(!ota.acceptCommand(install));
    }
    ota.command.clear();
    assert(!ota.acceptCommand(install + "EXTRA"));
    assert(!ota.acceptCommand("WSOTA1 INSTALL " + QByteArray(64, 'b') + '\n'));
    std::puts("PASS INSTALL only after receipt, fragmented at all boundaries, wrong digest and duplicate rejected");
    std::puts("PASS boot handshake, split/control replies, SPP and peer isolation, overflow, drain, disconnect, rearm, raw BIN, parking");
}
