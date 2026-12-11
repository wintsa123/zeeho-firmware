#include <QCoreApplication>
#include <QKeyEvent>
#include <QLabel>
#include <QList>
#include <QPainter>
#include <QPointer>
#include <QSharedPointer>
#include <QTableView>
#include <QVariant>
#include <QWidget>

#include <cerrno>
#include <cstddef>
#include <dlfcn.h>
#include <fcntl.h>
#include <sys/file.h>
#include <unistd.h>

class OperatorWidget;

namespace {

using OperatorPtr = QSharedPointer<OperatorWidget>;
using RightOperator = void (*)(QWidget *, OperatorPtr);
constexpr char card_path[] = "/media/flash/userdata/.zeehomb-speed-card";
constexpr char vehicle_route[] = "AE5VehicleSettings";
constexpr int single_card = 128;

// SW.1.01.15 configListItem and FirstBaseWidget layouts are fixed by the input hash.
struct Entry {
    int style;
    QString selected_icon, icon, title, info, parent, next;
    int state;
    bool enabled;
    OperatorPtr page;
};
static_assert(sizeof(Entry) == 0x2c && offsetof(Entry, next) == 0x18,
              "native settings entry layout");

template<typename Function>
Function native_symbol(QWidget *widget, const char *name) {
    Dl_info info;
    if (!dladdr(*reinterpret_cast<void **>(widget), &info)) return nullptr;
    void *library = dlopen(info.dli_fname, RTLD_LAZY | RTLD_NOLOAD);
    if (!library) return nullptr;
    auto function = reinterpret_cast<Function>(dlsym(library, name));
    dlclose(library);
    return function;
}

QList<Entry> &entries(QWidget *widget) {
    return *reinterpret_cast<QList<Entry> *>(reinterpret_cast<char *>(widget) + 0x8c);
}

QTableView *table(QWidget *widget) {
    return *reinterpret_cast<QTableView **>(reinterpret_cast<char *>(widget) + 0x74);
}

QWidget *connection_page(QWidget *widget) {
    return *reinterpret_cast<QWidget **>(reinterpret_cast<char *>(widget) + 0x58);
}

Entry menu_entry(const QString &title, const QString &next = {}, const QString &info = {}) {
    return {3, {}, {}, title, info, QStringLiteral("MenuSet"), next, 1, true, {}};
}

int card_setting() {
    int fd = open(card_path, O_RDONLY | O_NOFOLLOW | O_CLOEXEC);
    if (fd < 0) return errno == ENOENT ? 101 : -1;
    unsigned char value = 101;
    const auto size = read(fd, &value, 1);
    close(fd);
    if (size < 0) return -1;
    return size == 1 && (value & 127) >= 1 && (value & 127) <= 101 ? value : 101;
}

bool save_card(bool count, int value) {
    int fd = open(card_path, O_CREAT | O_RDWR | O_NOFOLLOW | O_CLOEXEC, 0600);
    if (fd < 0) return false;
    bool saved = false;
    if (flock(fd, LOCK_EX | LOCK_NB) == 0) {
        unsigned char previous = 101;
        const auto size = pread(fd, &previous, 1, 0);
        if (size >= 0) {
            if (size != 1 || (previous & 127) < 1 || (previous & 127) > 101) previous = 101;
            const unsigned char setting = count ? (previous & 127) | (value == 1 ? single_card : 0)
                                                : (previous & single_card) | (value + 1);
            saved = pwrite(fd, &setting, 1, 0) == 1 && fsync(fd) == 0;
        }
    }
    close(fd);
    return saved;
}

class Settings final : public QObject {
public:
    explicit Settings(QCoreApplication *app) : QObject(app) { app->installEventFilter(this); }

    QPointer<QWidget> meter, wifi_page;

    void open_ota() {
        if (!meter || !meter->isVisible()) return;
        if (ota_dialog && ota_dialog->isVisible()) {
            ota_dialog->raise();
            return;
        }
        if (!QMetaObject::invokeMethod(meter, "app_key_ota")) return;
        const auto &children = meter->children();
        for (auto it = children.crbegin(); it != children.crend(); ++it) {
            if ((*it)->inherits("ComDialog") && static_cast<QWidget *>(*it)->isVisible()) {
                ota_dialog = static_cast<QWidget *>(*it);
                ota_dialog->raise();
                return;
            }
        }
    }

    void open_vehicle(QWidget *menu) {
        if (!vehicle) {
            auto create = native_symbol<QWidget *(*)(const QByteArray &, QWidget *)>(
                menu, "_ZN14ReflectFactory11newInstanceERK10QByteArrayP7QWidget");
            auto initialize = native_symbol<void (*)(QWidget *, QWidget *)>(
                menu, "_ZN15FirstBaseWidget12InitListViewEPS_");
            if (!create || !initialize) return;
            vehicle = create(QByteArray("SystemSet"), menu);
            if (!vehicle) return;
            vehicle->setObjectName(QStringLiteral("ae5VehicleSettings"));
            *reinterpret_cast<QString *>(reinterpret_cast<char *>(vehicle.data()) + 0x68) =
                QString::fromUtf8("车机");
            *reinterpret_cast<int *>(reinterpret_cast<char *>(vehicle.data()) + 0x90) = 4;
            *reinterpret_cast<int *>(reinterpret_cast<char *>(vehicle.data()) + 0x18) = 1;
            entries(vehicle).append(menu_entry(QString::fromUtf8("速度卡")));
            entries(vehicle).append(menu_entry(QString::fromUtf8("透明度")));
            vehicle->setGeometry(menu->rect());
            initialize(vehicle, vehicle);
            auto update = native_symbol<void (*)(QWidget *)>(
                vehicle, "_ZN15FirstBaseWidget12UpdateWidgetEv");
            if (update) update(vehicle);
            hint = new QLabel(vehicle);
            hint->setGeometry(16, 518, 1000, 38);
            hint->setStyleSheet(QStringLiteral("background:#000;color:#fff;font-size:22px;border:0"));
        }
        editing_opacity = false;
        auto select = native_symbol<void (*)(QWidget *, int)>(
            vehicle, "_ZN15FirstBaseWidget12SetSelectRowEi");
        if (select) select(vehicle, 0);
        refresh();
        vehicle->show();
        vehicle->raise();
        vehicle->setFocus();
    }

protected:
    bool eventFilter(QObject *object, QEvent *event) override {
        if (event->type() == QEvent::Show && object->inherits("BaseWidget"))
            meter = static_cast<QWidget *>(object);
        if (event->type() == QEvent::KeyRelease &&
            static_cast<QKeyEvent *>(event)->key() == consumed_key) {
            consumed_key = 0;
            return true;
        }
        if (vehicle && object == vehicle->parent() && event->type() == QEvent::Hide) {
            vehicle->hide();
            return false;
        }
        if (!vehicle || !vehicle->isVisible()) return false;
        if (event->type() != QEvent::KeyPress && event->type() != QEvent::KeyRelease) return false;
        auto *key = static_cast<QKeyEvent *>(event);
        const int code = key->key();
        const bool up = code == 0x1100227 || code == Qt::Key_Up;
        const bool down = code == 0x110022b || code == Qt::Key_Down;
        const bool confirm = code == 0x1100226 || code == Qt::Key_Right ||
                             code == 0x1100236 || code == Qt::Key_Return || code == Qt::Key_Enter;
        const bool back = code == 0x110022e || code == Qt::Key_Left || code == Qt::Key_Back;
        if (!up && !down && !confirm && !back) return false;
        if (event->type() == QEvent::KeyRelease) return true;
        consumed_key = code;
        if (back) {
            if (editing_opacity) {
                editing_opacity = false;
                refresh();
            } else {
                vehicle->hide();
                if (vehicle->parentWidget()) vehicle->parentWidget()->setFocus();
            }
        } else if (editing_opacity) {
            if (up) opacity = qMin(100, opacity + 5);
            if (down) opacity = qMax(0, opacity - 5);
            if (confirm) {
                if (!save_card(false, opacity)) {
                    hint->setText(QString::fromUtf8("保存失败，请重试"));
                    return true;
                }
                editing_opacity = false;
            }
            refresh();
        } else if (up || down) {
            auto select = native_symbol<void (*)(QWidget *, int)>(
                vehicle, "_ZN15FirstBaseWidget12SetSelectRowEi");
            if (select) select(vehicle, down ? 1 : 0);
            refresh();
        } else {
            const int setting = card_setting();
            if (setting < 0) {
                hint->setText(QString::fromUtf8("读取失败，请重试"));
                return true;
            }
            if (table(vehicle)->currentIndex().row() == 0) {
                if (!save_card(true, setting & single_card ? 2 : 1)) {
                    hint->setText(QString::fromUtf8("保存失败，请重试"));
                    return true;
                }
            } else {
                opacity = (setting & 127) - 1;
                editing_opacity = true;
            }
            refresh();
        }
        return true;
    }

private:
    QPointer<QWidget> vehicle, ota_dialog;
    QPointer<QLabel> hint;
    bool editing_opacity = false;
    int opacity = 100;
    int consumed_key = 0;

    void refresh() {
        const int setting = card_setting();
        auto title = native_symbol<void (*)(QWidget *, int, QString, bool)>(
            vehicle, "_ZN15FirstBaseWidget12SetTitleDataEi7QStringb");
        if (!title) return;
        const QString count = setting < 0 ? QString::fromUtf8("读取失败")
            : setting & single_card ? QString::fromUtf8("单卡") : QString::fromUtf8("双卡");
        const QString percent = setting < 0 ? QString::fromUtf8("读取失败")
            : QString::number(editing_opacity ? opacity : (setting & 127) - 1) + '%';
        title(vehicle, 0, QString::fromUtf8("速度卡　") + count, true);
        title(vehicle, 1, QString::fromUtf8("透明度　") + percent, true);
        // SetTitleData resets the native model and clears its current selection.
        auto select = native_symbol<void (*)(QWidget *)>(
            vehicle, "_ZN15FirstBaseWidget15UpdateSelectRowEv");
        if (select) select(vehicle);
        hint->setText(setting < 0 ? QString::fromUtf8("读取失败，请重试")
            : editing_opacity ? QString::fromUtf8("上下调节透明度，SET 保存，BACK 取消")
                              : QString::fromUtf8("上下选择，SET 修改，BACK 返回"));
        hint->show();
    }
};

Settings *settings;

void install_settings() { settings = new Settings(QCoreApplication::instance()); }
Q_COREAPP_STARTUP_FUNCTION(install_settings)

}  // namespace

extern "C" void ae5_settings_paint(QWidget *, QPaintEvent *)
    asm("_ZN15FirstBaseWidget10paintEventEP11QPaintEvent");
void ae5_settings_paint(QWidget *widget, QPaintEvent *event) {
    if (widget->objectName() == QStringLiteral("ae5VehicleSettings")) {
        QPainter painter(widget);
        painter.fillRect(widget->rect(), Qt::black);
    }
    auto original = native_symbol<void (*)(QWidget *, QPaintEvent *)>(
        widget, "_ZN15FirstBaseWidget10paintEventEP11QPaintEvent");
    if (original) original(widget, event);
}

extern "C" void ae5_settings_list(QWidget *, QWidget *) asm("_ZN15FirstBaseWidget12InitListViewEPS_");
void ae5_settings_list(QWidget *widget, QWidget *parent) {
    auto original = native_symbol<void (*)(QWidget *, QWidget *)>(
        widget, "_ZN15FirstBaseWidget12InitListViewEPS_");
    if (!original) return;
    auto &list = entries(widget);
    if (widget->inherits("MenuSet")) {
        const auto previous = list;
        list.clear();
        auto vehicle = menu_entry(QString::fromUtf8("车机"), QString::fromLatin1(vehicle_route));
        vehicle.style = 1;
        vehicle.selected_icon = QStringLiteral(":/res/AE4iMenu/ic_system_sel.png");
        vehicle.icon = QStringLiteral(":/res/AE4iMenu/ic_system_nor.png");
        bool added_vehicle = false;
        for (const auto &entry : previous) {
            if (entry.next == QStringLiteral("RideSet")) {
                list.append(vehicle);
                added_vehicle = true;
            }
            list.append(entry);
            if (entry.next == QStringLiteral("Connection")) {
                auto wifi = menu_entry(QStringLiteral("Wi-Fi"), QStringLiteral("Connection"));
                wifi.style = 1;
                wifi.selected_icon = QStringLiteral(":/res/wifi/wifi_04_sel.png");
                wifi.icon = QStringLiteral(":/res/wifi/wifi_04_nor.png");
                list.append(wifi);
            }
        }
        if (!added_vehicle) list.prepend(vehicle);
    } else if (widget->inherits("SystemSet") && widget->objectName() != QStringLiteral("ae5VehicleSettings")) {
        widget->setProperty("ae5OtaRow", list.size());
        list.append(menu_entry(QStringLiteral("OTA Update")));
    }
    original(widget, parent);
}

extern "C" void ae5_system_confirm(QWidget *, OperatorPtr)
    asm("_ZN9SystemSet13RightOperatorE14QSharedPointerI14OperatorWidgetE");
void ae5_system_confirm(QWidget *widget, OperatorPtr previous) {
    const auto row = widget->property("ae5OtaRow");
    if (row.isValid() && table(widget)->currentIndex().row() == row.toInt()) {
        if (settings) settings->open_ota();
    } else if (auto original = native_symbol<RightOperator>(
                   widget, "_ZN9SystemSet13RightOperatorE14QSharedPointerI14OperatorWidgetE")) {
        original(widget, previous);
    }
}

extern "C" void ae5_settings_confirm(QWidget *, OperatorPtr)
    asm("_ZN7MenuSet13RightOperatorE14QSharedPointerI14OperatorWidgetE");
void ae5_settings_confirm(QWidget *widget, OperatorPtr previous) {
    const int row = table(widget)->currentIndex().row();
    if (row < 0 || row >= entries(widget).size()) return;
    const auto entry = entries(widget).at(row);
    if (entry.next == QString::fromLatin1(vehicle_route)) {
        if (settings) settings->open_vehicle(widget);
        return;
    }
    auto original = native_symbol<RightOperator>(
        widget, "_ZN7MenuSet13RightOperatorE14QSharedPointerI14OperatorWidgetE");
    if (!original) return;
    original(widget, previous);
    if (entry.title != QStringLiteral("Wi-Fi")) return;
    auto instance = native_symbol<QWidget *(*)(QWidget *)>(widget, "_ZN4Menu11GetInstanceEP7QWidget");
    auto get = native_symbol<OperatorPtr (*)(QWidget *, QString)>(widget, "_ZN4Menu9GetWidgetE7QString");
    auto open_wifi = native_symbol<void (*)(QWidget *, int)>(widget, "_ZN10Connection21NewSkipConnectionViewEi");
    if (!instance || !get || !open_wifi) return;
    const auto connection = get(instance(nullptr), QStringLiteral("Connection"));
    auto *page = reinterpret_cast<QWidget *>(connection.data());
    if (page && page->isVisible()) {
        open_wifi(page, 1);
        if (settings) settings->wifi_page = connection_page(page);
    }
}

extern "C" void ae5_wifi_back(QWidget *, QWidget *) asm("_ZN10Connection12LeftOperatorEP14OperatorWidget");
void ae5_wifi_back(QWidget *widget, QWidget *previous) {
    auto original = native_symbol<void (*)(QWidget *, QWidget *)>(
        widget, "_ZN10Connection12LeftOperatorEP14OperatorWidget");
    if (!original) return;
    const bool shortcut = settings && settings->wifi_page && settings->wifi_page == connection_page(widget);
    original(widget, previous);
    if (shortcut && widget->isVisible() && !connection_page(widget)) {
        settings->wifi_page.clear();
        original(widget, previous);
    }
}
