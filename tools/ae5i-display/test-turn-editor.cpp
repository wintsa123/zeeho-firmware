// Run on the ARM Qt bench with an isolated, writable /media/flash/userdata directory.
#define FIRMWARE_VERSION "test"
#include "settings-menu.cpp"
#include <QApplication>
#include <cassert>

int main(int argc, char **argv) {
    const int fd = open(turn_path, O_RDONLY | O_NOFOLLOW | O_CLOEXEC);
    if (fd >= 0 || errno != ENOENT) {
        if (fd >= 0) close(fd);
        std::fputs("Use a fresh userdata directory for the turn editor test.\n", stderr);
        return 1;
    }
    QApplication app(argc, argv);
    if (!settings) install_settings();
    QWidget root, moto(&root);
    root.resize(1024, 600);
    moto.setGeometry(root.rect());
    root.show();
    assert(load_brake() == 7);
    settings->activate_moto(&moto, 6);
    assert(load_brake() == 7);
    settings->activate_moto(&moto, 5);
    assert(load_brake() == (brake_on | 7));
    for (int rate : {8, 9, 10, 1, 2, 3, 4}) {
        settings->activate_moto(&moto, 6);
        assert(load_brake() == (brake_on | rate));
    }
    settings->activate_moto(&moto, 5);
    assert(load_brake() == 4);
    assert(!(load_turn().flags & TURN_ON));
    settings->activate_moto(&moto, 3);
    assert(!root.findChild<QWidget *>(QStringLiteral("ae5BatterySettings")));
    settings->activate_moto(&moto, 2);
    assert(load_turn().flags & TURN_ON);
    settings->activate_moto(&moto, 3);
    auto *page = root.findChild<QWidget *>(QStringLiteral("ae5BatterySettings"));
    assert(page && page->isVisible());
    auto tap = [&page](int code) {
        for (auto type : {QEvent::KeyPress, QEvent::KeyRelease}) {
            QKeyEvent event(type, code, Qt::NoModifier);
            QApplication::sendEvent(page, &event);
        }
    };
    auto has = [page](const QString &value) {
        for (auto *label : page->findChildren<QLabel *>())
            if (label->isVisible() && label->text() == value) return true;
        return false;
    };
    const int set = 0x1100226, up = 0x1100227, down = 0x110022b, back = 0x110022e;
    const char *before[] = {"6°", "40°", "3°", "两项均满足", "1.5 秒", "10 米"};
    const char *after[] = {"7°", "45°", "4°", "任一项满足", "2.0 秒", "15 米"};
    for (int i = 0; i < 6; ++i) {
        assert(has(QString::fromUtf8(before[i])));
        tap(set);
        if (i != 3) {
            assert(has(QString::fromUtf8(before[i])));
            tap(up);
            assert(has(QString::fromUtf8(after[i])));
            tap(down);
            assert(has(QString::fromUtf8(before[i])));
            tap(up);
            tap(back);
            assert(page->isVisible() && has(QString::fromUtf8(before[i])));
            tap(set);
            tap(up);
            tap(set);
        }
        assert(has(QString::fromUtf8(after[i])));
        tap(down);
    }
    tap(back);
    assert(!page->isVisible() && moto.isVisible());
    settings->activate_moto(&moto, 3);
    for (auto value : before) assert(has(QString::fromUtf8(value)));
    tap(up);
    tap(set);
    assert(moto.isVisible() && !(load_turn().flags & TURN_ON));
    settings->activate_moto(&moto, 4);
    page = root.findChild<QWidget *>(QStringLiteral("ae5LiveLean"));
    assert(page && page->isVisible());
    char module[0x40] = {};
    module[0x2c] = 2;
    module[0xc] = 100;
    unsigned sequence = 0;
    auto sample = [&](int right) {
        const unsigned word = LEAN_TAG | LEAN_MOVING | (++sequence << 17) | (unsigned(right) << 24);
        std::memcpy(module + 0x38, &word, sizeof(word));
        settings->read_lean(module);
    };
    auto dial = [&page] { return page->grab(QRect(645, 172, 360, 211)).toImage(); };
    tap(set);
    sample(0);
    const auto zero = dial();
    sample(12);
    const auto twelve = dial();
    assert(twelve != zero);
    tap(set);
    assert(dial() == zero);
    sample(24);
    assert(dial() == twelve);
    tap(Qt::Key_Right);
    assert(dial() == zero);
    settings->read_lean(nullptr);
    tap(set);
    assert(dial() != zero);
    sample(36);
    assert(dial() == twelve);
    QThread::msleep(1650);
    tap(set);
    sample(36);
    assert(dial() == twelve);
    const unsigned now = std::time(nullptr);
    assert(settings->trip_lean_history.maximum(now - 60, now) == 36);
    tap(back);
    assert(!page->isVisible());
    settings->activate_moto(&moto, 4);
    sample(12);
    assert(dial() == twelve);
    tap(back);
    std::puts("PASS live SET/right reset, missing and stale data, unshifted trip peak and exit");
    std::puts("PASS default off, enable, restore off, five SET editors, bidirectional steps, per-field undo, mode switch and page discard");
}
