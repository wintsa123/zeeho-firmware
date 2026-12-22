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
    assert(!(load_turn().flags & TURN_ON));
    settings->activate_moto(&moto, 2);
    assert(!root.findChild<QWidget *>(QStringLiteral("ae5BatterySettings")));
    settings->activate_moto(&moto, 1);
    assert(load_turn().flags & TURN_ON);
    settings->activate_moto(&moto, 2);
    auto *page = root.findChild<QWidget *>(QStringLiteral("ae5BatterySettings"));
    assert(page && page->isVisible());
    auto tap = [page](int code) {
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
    settings->activate_moto(&moto, 2);
    for (auto value : before) assert(has(QString::fromUtf8(value)));
    tap(up);
    tap(set);
    assert(moto.isVisible() && !(load_turn().flags & TURN_ON));
    std::puts("PASS default off, enable, restore off, five SET editors, bidirectional steps, per-field undo, mode switch and page discard");
}
