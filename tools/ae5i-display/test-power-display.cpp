#define FIRMWARE_VERSION "test"
#include "settings-menu.cpp"
#include <QGraphicsScene>
#include <cassert>

int main(int argc, char **argv) {
    assert(sizeof(PowerState().raw) == 4);
    assert(!read_power_state(nullptr).valid);
    assert(power_text(300000, 0) == "0");
    assert(power_text(300000, 2) == "0.0");
    assert(power_text(310000, 0) == "1000");
    assert(power_text(310000, 2) == "1.0");
    assert(power_text(290000, 0) == "-1000");
    assert(power_text(290000, 2) == "-1.0");
    assert(power_text(423000, 1) == "12300");
    assert(power_text(423000, 3) == "12.3");
    assert(power_text(-1, 0) == "0");
    assert(power_text(-1, 2) == "0.0");
    assert(power_text(65536, 0) == "-23446");
    QApplication app(argc, argv);
    QWidget dashboard;
    dashboard.show();
    dashboard.setFocus();
    app.processEvents();
    const auto windows = app.allWindows();
    assert(app.focusWindow() == dashboard.windowHandle());
    QGraphicsScene scene;
    auto *graph = scene.addRect(0, 0, 243, 42);
    PowerBadge badge(graph);
    for (bool riding : {false, true, false, true}) {
        badge.setPower(300000, 1);
        badge.setVisible(riding);
        app.processEvents();
        assert(badge.isVisible() == riding && !badge.isWidget());
        assert(!(badge.flags() & QGraphicsItem::ItemIsFocusable));
        assert(app.allWindows() == windows && app.focusWindow() == dashboard.windowHandle());
    }
    std::puts("Power display tests passed");
}
