// ARM Qt bench with the SW15 dashboard, MCU and IPC libraries loaded.
#define FIRMWARE_VERSION "test"
#include "settings-menu.cpp"
#include <cassert>

// The stock Menu constructor otherwise tries to write backlight controls on the bench.
extern "C" void skip_backlight(QWidget *) asm("_ZN4Menu12SetAutoLightEv");
void skip_backlight(QWidget *) {}

void test_system(void *library) {
    auto instance = reinterpret_cast<QWidget *(*)(QWidget *)>(dlsym(library, "_ZN4Menu11GetInstanceEP7QWidget"));
    auto create = reinterpret_cast<QWidget *(*)(QWidget *)>(
        dlsym(library, "_ZN14ReflectFactory17constructorHelperI9SystemSetEEP7QWidgetS3_"));
    assert(instance && create);
    QWidget root;
    root.resize(1024, 600);
    auto *menu = instance(&root);
    menu->resize(root.size());
    auto *page = create(menu);
    page->resize(root.size());
    *reinterpret_cast<int *>(reinterpret_cast<char *>(page) + 0x90) = 5;
    *reinterpret_cast<int *>(reinterpret_cast<char *>(page) + 0x18) = 1;
    for (auto title : {"亮度", "音量", "时间", "语言", "单位", "系统信息"})
        entries(page).append(menu_entry(QString::fromUtf8(title)));
    ae5_settings_list(page, page);
    auto *data = reinterpret_cast<char *>(menu);
    auto &current = *reinterpret_cast<QWidget **>(data + 0x20);
    assert(!current);
    current = page;
    root.show();
    menu->show();
    page->show();
    QApplication::processEvents();
    data[0x82] = 1;
    auto row = [&] { return table(page)->currentIndex().row(); };
    auto dispatch = [&](const char *symbol) {
        auto slot = reinterpret_cast<void (*)(QWidget *)>(dlsym(library, symbol));
        assert(slot);
        slot(menu);
    };
    assert(row() == 0);
    dispatch("_ZN11DashTheme0412keyPressDownEv");
    assert(row() == 1);
    dispatch("_ZN11DashTheme0414keyReleaseDownEv");
    dispatch("_ZN11DashTheme049clickDownEv");
    assert(row() == 1);
    dispatch("_ZN11DashTheme0410keyPressUpEv");
    assert(row() == 0);
    dispatch("_ZN11DashTheme0412keyReleaseUpEv");
    dispatch("_ZN11DashTheme047clickUpEv");
    assert(row() == 0);
    data[0x82] = 0;
    ae5_press_down(menu);
    ae5_click_down(menu);
    assert(row() == 0);
    current = nullptr;
}

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    if (!settings) install_settings();
    auto *library = dlopen("libdashclustoractivity.so", RTLD_LAZY);
    assert(library);
    auto create = reinterpret_cast<QWidget *(*)(QWidget *)>(
        dlsym(library, "_ZN14ReflectFactory17constructorHelperI7MenuSetEEP7QWidgetS3_"));
    auto register_system = reinterpret_cast<void (*)()>(
        dlsym(library, "_ZN14ReflectFactory13registerClassI9SystemSetEEvv"));
    assert(create && register_system);
    int changes = 0;
    QWidget root;
    root.resize(1024, 600);
    auto *menu = create(&root);
    register_system();
    menu->resize(root.size());
    root.show();
    menu->show();
    QThread::msleep(210);
    settings->open_vehicle(menu);
    auto *page = menu->findChild<QWidget *>(QStringLiteral("ae5VehicleSettings"));
    assert(page && page->isVisible());
    auto *list = table(page);
    assert(list && list->model()->rowCount() == 7);
    // Reopening SW15 settings can toggle visibility twice before the first paint.
    page->hide();
    page->show();
    QPointer<QWidget> fade = page->findChild<QWidget *>(QStringLiteral("ae5MenuEntrance"));
    assert(fade && fade->isVisible() && fade->testAttribute(Qt::WA_TransparentForMouseEvents));
    assert(fade->focusPolicy() == Qt::NoFocus && fade->width() == 556);
    app.processEvents();
    QObject::connect(list->model(), &QAbstractItemModel::dataChanged, &root, [&] { ++changes; });
    auto tap = [&](int code) {
        for (auto type : {QEvent::KeyPress, QEvent::KeyRelease}) {
            QKeyEvent event(type, code, Qt::NoModifier);
            QApplication::sendEvent(page, &event);
        }
        app.processEvents();
    };
    auto *card = page->findChild<QLabel *>(QStringLiteral("ae5CardFront"));
    assert(card);
    for (int row = 0; row < 7; ++row) {
        assert(card->isVisible() == (row < 2 || row > 4));
        assert(list->currentIndex().row() == row);
        tap(Qt::Key_Down);
        if (!row) assert(fade->isVisible() && fade->width() == 6 && fade->x() >= 0);
    }
    assert(!fade->isVisible());
    assert(list->currentIndex().row() == 0);
    tap(Qt::Key_Up);
    assert(list->currentIndex().row() == 6 && changes == 0);
    tap(Qt::Key_Back);
    assert(!page->isVisible() && !fade->isVisible());
    settings->open_vehicle(menu);
    app.processEvents();
    assert(page->isVisible() && list->currentIndex().row() == 0 && changes == 0);
    tap(Qt::Key_Back);
    settings->open_vehicle(menu);
    for (auto *overlay : page->findChildren<QWidget *>(QStringLiteral("ae5MenuEntrance")))
        assert(!overlay->isVisible());
    tap(Qt::Key_Back);
    QThread::msleep(210);
    settings->open_vehicle(menu);
    app.processEvents();
    assert(page->findChildren<QWidget *>(QStringLiteral("ae5MenuEntrance")).size() == 1);
    assert(fade->isVisible() && fade->width() == 556);
    QElapsedTimer wait;
    wait.start();
    while (wait.elapsed() < 220) {
        QThread::msleep(10);
        app.processEvents();
    }
    for (auto *overlay : page->findChildren<QWidget *>(QStringLiteral("ae5MenuEntrance")))
        assert(!overlay->isVisible());
    root.hide();
    test_system(library);
    std::puts("Settings navigation tests passed");
}
