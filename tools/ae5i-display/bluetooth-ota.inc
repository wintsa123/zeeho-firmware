// SW15 btServiceRfcommCbk::BTRfcommCBK, event 4. Binder owns both pointers until return.
struct RfcommData {
    unsigned handle, uuid_size;
    const unsigned char *uuid;
    unsigned short size;
    const char *bytes;
};
static_assert(sizeof(RfcommData) == 20 && offsetof(RfcommData, bytes) == 16, "SW15 RFCOMM ABI");

constexpr int pack_size = 128094208;
constexpr int ack_bytes = 262144;
constexpr char pack_path[] = "/media/flash/userdata/GEMINI_PACK.BIN";

struct SppInput {
    QMutex lock;
    QWaitCondition space;
    QByteArray pending, peer;
    unsigned handle = 0;
    void *service = nullptr;
    enum Phase { IDLE, PROBE, START, STREAM, COMMAND, DRAIN } phase = IDLE;
    bool protocol = false, disconnected = false, failed = false;
    qint64 last = 0;

    void finish() {
        QMutexLocker guard(&lock);
        pending.clear();
        phase = disconnected || phase == IDLE ? IDLE : DRAIN;
        space.wakeAll();
    }

    bool receive(void *callback, const char *address, int event, const void *packet) {
        if (!address || !packet || (event != 3 && event != 4)) return false;
        QMutexLocker guard(&lock);
        if (event == 3) {
            // The disconnect event carries the handle in its second word.
            if (phase != IDLE && handle == RideAnalysis::field<unsigned>(static_cast<const char *>(packet), 4)
                    && !memcmp(address, peer.constData(), 6)) {
                disconnected = true;
                if (phase == DRAIN || phase == PROBE) phase = IDLE;
                space.wakeAll();
            }
            return false;
        }
        const auto *data = static_cast<const RfcommData *>(packet);
        static const unsigned char spp[] = {
            0,0,0x11,1,0,0,0x10,0,0x80,0,0,0x80,0x5f,0x9b,0x34,0xfb
        };
        if (data->uuid_size != sizeof(spp) || !data->uuid || !data->bytes || !data->size) return false;
        if (memcmp(data->uuid, spp, sizeof(spp)) &&
                !std::equal(spp, spp + sizeof(spp), std::reverse_iterator<const unsigned char *>(data->uuid + sizeof(spp))))
            return false;
        const auto now = monotonic_ms();
        if ((phase == PROBE && now - last > 3000) || (phase == DRAIN && now - last > 20000))
            phase = IDLE;
        if (phase == IDLE) {
            if (*data->bytes != 'W' && *data->bytes != 'G') return false;
            peer = QByteArray(address, 6);
            handle = data->handle;
            pending.clear();
            disconnected = failed = false;
            protocol = *data->bytes == 'W';
            phase = PROBE;
        }
        if (handle != data->handle || memcmp(address, peer.constData(), 6)) return false;
        last = now;
        if (phase == DRAIN) return true;
        if (phase == PROBE) {
            const QByteArray magic = protocol ? "WSOTA1\n" : "GEMINI";
            const int count = qMin(int(data->size), magic.size() - pending.size());
            if (memcmp(data->bytes, magic.constData() + pending.size(), count)) {
                phase = IDLE;
                pending.clear();
                return false;
            }
            pending.append(data->bytes, data->size);
            if (pending.size() < magic.size()) return true;
            // SW15's secondary vtable receives this+8. Its SPBlueTooth pointer is at this+20.
            service = callback ? RideAnalysis::field<void *>(static_cast<const char *>(callback), 12) : nullptr;
            if (protocol) {
                failed = pending.size() != magic.size();
                pending.clear();
            }
            phase = START;
            return true;
        }
        if (phase == COMMAND) {
            if (disconnected || pending.size() + data->size > 128) failed = true;
            if (!failed) pending.append(data->bytes, data->size);
            return true;
        }
        if (disconnected || (protocol && phase != STREAM)) failed = true;
        // WS.2.87 raw senders have no flow control. Never let a slow flash write grow the queue unbounded.
        const int limit = protocol ? ack_bytes : 1024 * 1024;
        if (!failed && pending.size() + data->size > limit) {
            if (protocol || !space.wait(&lock, 1500UL)) failed = true;
            if (phase == DRAIN || phase == IDLE || handle != data->handle || memcmp(address, peer.constData(), 6))
                return true;
            if (disconnected || pending.size() + data->size > limit) failed = true;
        }
        if (!failed) pending.append(data->bytes, data->size);
        return true;
    }

    bool reply(const QByteArray &body) {
        QMutexLocker guard(&lock);
        if (!service || disconnected || (phase != STREAM && phase != COMMAND)) return false;
        if (body.startsWith("RECEIVED ")) {
            if (failed || !pending.isEmpty() || phase != STREAM) return false;
            phase = COMMAND;
        }
        if (body.startsWith("INSTALLING ") && (phase != COMMAND || failed || !pending.isEmpty())) return false;
        auto *bt = service;
        auto address = peer;
        const unsigned channel = handle;
        guard.unlock();
        // Use the same RFCOMM send method as the OEM reply, outside the Binder callback and mutex.
        using Send = int (*)(void *, char *, unsigned, char *, unsigned short);
        auto send = (*reinterpret_cast<Send **>(bt))[0x258 / sizeof(void *)];
        QByteArray line = "WSOTA1 " + body + '\n';
        return send && send(bt, address.data(), channel, line.data(), line.size()) == 0;
    }
};

SppInput &spp_input() {
    static auto *input = new SppInput;  // The Bluetooth service outlives settings widgets.
    return *input;
}

bool ota_parked(const char *module) {
    if (!module) return false;
    const auto charge = static_cast<unsigned char>(module[0x66]);
    return module[0x2c] == 1 && RideAnalysis::field<unsigned>(module, 0xc) == 0
        && charge >= 20 && charge <= 100;
}

// File I/O and UI run on the settings thread. Only the transferring phone can request installation.
struct BluetoothOta {
    QPointer<QLabel> page;
    QScopedPointer<QTemporaryFile> file;
    QCryptographicHash md5{QCryptographicHash::Md5}, sha{QCryptographicHash::Sha256};
    QByteArray expected_md5;
    QElapsedTimer idle;
    QByteArray digest, command;
    using Upgrade = int (*)();
    Upgrade verify = nullptr, install = nullptr;

    void show(const QString &message) {
        page->setText(QStringLiteral("蓝牙 OTA  ·  AE5i\n\n") + message + QStringLiteral("\n\nBACK  退出"));
    }

    void stop(const QString &message = {}, const char *reason = "CANCELLED") {
        if (file) spp_input().reply(QByteArray("ERROR ") + reason);
        spp_input().finish();
        file.reset();
        digest.clear();
        command.clear();
        if (page) {
            if (message.isEmpty()) page->hide();
            else show(message);
        }
    }

    void display(QWidget *parent) {
        if (page && page->parentWidget() != parent) delete page.data();
        if (!page) {
            page = new QLabel(parent);
            page->setAlignment(Qt::AlignCenter);
            page->setStyleSheet(QStringLiteral("background:#000;color:white;font-size:28px"));
        }
        page->setGeometry(parent->rect());
        page->show();
        page->raise();
    }

    void open(QWidget *parent) {
        display(parent);
        show(QStringLiteral("蓝牙 OTA 已随开机启动\n请在 Next 确认发送，传完由手机启动刷写\n保持 P 挡、零速和至少 20% 电量"));
    }

    bool begin(QWidget *meter, const char *module) {
        auto &input = spp_input();
        const char *error = nullptr;
        verify = reinterpret_cast<Upgrade>(loaded_library_symbol("libapis.so.1", "_ZN7Upgrade16verifyUpdateFileEv"));
        install = reinterpret_cast<Upgrade>(loaded_library_symbol("libapis.so.1", "_ZN7Upgrade11upgradePackEv"));
        if (!meter || !meter->isVisible() || !ota_parked(module)) error = "VEHICLE";
        else if (!verify || !install) error = "UNAVAILABLE";
        else if (QFile::exists(QString::fromLatin1(pack_path))) error = "BUSY";
        else {
            file.reset(new QTemporaryFile(QStringLiteral("/media/flash/userdata/.ws-ota-XXXXXX")));
            if (!file->open()) error = "STORAGE";
        }
        if (error) {
            input.reply(QByteArray("ERROR ") + error);
            input.finish();
            file.reset();
            if (page && page->isVisible()) show(QStringLiteral("当前无法升级，请检查 P 挡、电量及已有升级包"));
            return false;
        }
        sha.reset();
        md5.reset();
        idle.start();
        if (!page || !page->isVisible()) display(meter);
        show(QStringLiteral("已连接，正在等待固件\n保持 P 挡和供电"));
        if (input.protocol && !input.reply("READY AE5I " FIRMWARE_VERSION " 128094208")) {
            stop();
            return false;
        }
        return true;
    }

    void poll(QWidget *meter) {
        QByteArray chunk;
        auto &input = spp_input();
        bool failed, closed, start, protocol;
        {
            QMutexLocker guard(&input.lock);
            start = input.phase == SppInput::START;
            if (!file && !start) return;
            if (start) input.phase = SppInput::STREAM;
            chunk.swap(input.pending);
            if (!chunk.isEmpty()) input.space.wakeAll();
            failed = input.failed;
            closed = input.disconnected;
            protocol = input.protocol;
        }
        const auto *module = mcu_module(meter);
        if (start) {
            if (closed || failed) {
                input.finish();
                return;
            }
            if (!begin(meter, module)) return;
        }
        if (!page || !page->isVisible()) return stop();
        if (!ota_parked(module)) return stop({}, "VEHICLE");
        if (idle.elapsed() > 20000) return stop(QStringLiteral("等待手机超时，已取消"), "TIMEOUT");
        if (!digest.isEmpty()) {
            if (closed || failed || !acceptCommand(chunk))
                return stop(QStringLiteral("未收到有效的手机刷写指令，已取消"), "COMMAND");
            if (command.endsWith('\n')) start_install(meter);
            return;
        }
        const int pos = file->pos();
        if (failed || chunk.size() > pack_size - pos || (protocol && chunk.size() > ack_bytes - pos % ack_bytes)
                || (closed && pos + chunk.size() < pack_size))
            return stop(QStringLiteral("传输中断或长度异常，请重新发送"), "LENGTH");
        if (chunk.isEmpty()) return;
        idle.restart();
        if (file->write(chunk) != chunk.size()) return stop(QStringLiteral("写入失败，请检查剩余空间"), "STORAGE");
        sha.addData(chunk);
        const int skip = qBound(0, 1024 - pos, chunk.size());
        md5.addData(chunk.constData() + skip, chunk.size() - skip);
        if (pos < 1024 && file->pos() >= 1024) {
            const auto end = file->pos();
            if (!file->seek(0)) return stop(QStringLiteral("读取包头失败"), "STORAGE");
            const auto header = file->read(1024);
            if (header.size() != 1024 || !header.startsWith("GEMINI")
                    || RideAnalysis::field<unsigned>(header.constData(), 6) != pack_size
                    || header.mid(64, 64) != QByteArray("SW.1.01.15").leftJustified(64, '\0')
                    || !file->seek(end)) return stop(QStringLiteral("仅支持 AE5i SW15 完整 BIN"), "HEADER");
            expected_md5 = header.mid(0xea, 32);
        }
        if (file->pos() < pack_size) {
            if (protocol && file->pos() % ack_bytes == 0 && !input.reply("ACK " + QByteArray::number(file->pos())))
                return stop(QStringLiteral("蓝牙应答失败，请重新连接"));
            show(QStringLiteral("正在接收  %1%\n保持 P 挡和供电").arg(file->pos() * 100 / pack_size));
            return;
        }
        if (md5.result().toHex() != expected_md5 || !file->flush() || fsync(file->handle())
                || !file->seek(1024) || file->read(16) != "Gemini_ISP_image"
                || !file->seek(126422016) || file->read(50) != "CustomerVersion=\"SW.1.01.15\"\nCustomerPcode=\"AE5I\"\n")
            return stop(QStringLiteral("包校验失败或车型不匹配"), "VERIFY");
        if (!file->seek(pack_size)) return stop(QStringLiteral("读取升级包失败"), "STORAGE");
        digest = sha.result().toHex();
        if (!input.reply("RECEIVED " + digest)) return stop(QStringLiteral("蓝牙应答失败，请重新连接"));
        idle.restart();
        show(QStringLiteral("固件接收完成，正在等待手机刷写指令"));
    }

    bool acceptCommand(const QByteArray &part) {
        const auto expected = "WSOTA1 INSTALL " + digest + '\n';
        if (digest.size() != 64 || part.size() > expected.size() - command.size()) return false;
        command += part;
        return expected.startsWith(command);
    }

    void start_install(QWidget *meter) {
        auto &input = spp_input();
        // SW15 Qt 5.3 exports only the QFile implementation.
        if (!file->QFile::rename(QString::fromLatin1(pack_path)) || !sync_userdata_directory())
            return stop(QStringLiteral("升级文件有冲突或保存失败"), "STORAGE");
        if (verify() != 0) return stop(QStringLiteral("原厂校验失败，已取消"), "VERIFY");
        if (!ota_parked(mcu_module(meter))) return stop(QStringLiteral("车况改变，已取消"), "VEHICLE");
        if (!input.reply("INSTALLING " + digest))
            return stop(QStringLiteral("连接已中断，未发起升级"), "CONNECTION");
        input.finish();
        digest.clear();
        command.clear();
        file->setAutoRemove(false);
        file.reset();
        page->setText(QStringLiteral("蓝牙 OTA  ·  AE5i\n\n已提交原厂升级，请保持供电并等待重启"));
        page->repaint();
        install();
    }
};
