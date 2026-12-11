#include "projection-frame.h"
#include "projection-keys.h"

#include <QApplication>
#include <QKeyEvent>
#include <QLabel>
#include <QPainter>
#include <QPointer>
#include <QHash>
#include <QSharedPointer>
#include <QTimer>
#include <QWidget>

#ifdef AE5_SETTINGS_MENU
#include <QTableView>
#endif

#include <dlfcn.h>
#include <cstdio>
#include <fcntl.h>
#include <sys/file.h>
#include <unistd.h>

#ifdef AE5_CARPLAY_DIAGNOSTICS
#include "carplay-diagnostics.h"
#include <QSaveFile>
#endif

namespace spappframework {
class ActivityManagerImpl;
class ModuleManagerImpl;
class Module;
}

namespace {

constexpr int heading_height = 56;
constexpr int title_x = 24;
constexpr int instrument_back = 0x110022e;
constexpr int hold_back_ms = 1000;
constexpr int double_back_ms = 350;
constexpr int zeeho_toolbar_item = 3;
constexpr int settings_toolbar_item = 4;
constexpr int settings_toolbar_state = 13;
constexpr int toolbar_column_x = 9;
constexpr int toolbar_cell_size = 54;
constexpr int toolbar_row_step = 58;
constexpr int toolbar_middle_y = 275;

void *vendor_library(QWidget *widget);

enum class Protocol { None, CarPlay, CarLife, EasyConnection };
constexpr Protocol choices[] = {Protocol::CarPlay, Protocol::CarLife, Protocol::EasyConnection};
constexpr int choice_count = sizeof(choices) / sizeof(choices[0]);

#ifdef AE5_CARPLAY_DIAGNOSTICS
void carplay_diagnostic(const char *event) {
    constexpr int limit = CARPLAY_DIAGNOSTICS_RECORDS;
    struct Record { int64_t time; const char *event; };
    static Record records[limit];
    static int next = 0, count = 0;
    records[next] = {projection::monotonic_ms(), event};
    next = (next + 1) % limit;
    if (count < limit) ++count;
    QSaveFile output(QStringLiteral(CARPLAY_DIAGNOSTICS_PATH));
    if (output.open(QIODevice::WriteOnly)) {
        output.setPermissions(QFileDevice::ReadOwner | QFileDevice::WriteOwner);
        for (int index = 0; index < count; ++index) {
            const auto &record = records[(next + limit - count + index) % limit];
            const auto line = QByteArray::number(record.time) + ' ' + record.event + '\n';
            if (output.write(line) != line.size()) return;
        }
        output.commit();
    }
}

void probe_carplay() {
    static int64_t next = 0;
    const auto now = projection::monotonic_ms();
    if (now < next) return;
    next = now + 1000;
    static int receiver = -1, usb = -1;
    const int available = access("/usr/local/bin/apple_carplay_server", X_OK) == 0;
    const int link = access("/sys/class/net/apple_usb0", F_OK) == 0;
    if (receiver != available) {
        receiver = available;
        carplay_diagnostic(receiver ? "receiver.executable_present" : "receiver.executable_missing");
    }
    if (usb != link) {
        usb = link;
        carplay_diagnostic(usb ? "usb.interface_present" : "usb.interface_absent");
    }
}
#endif

QString protocol_name(Protocol protocol) {
    switch (protocol) {
    case Protocol::CarPlay: return QStringLiteral("CarPlay");
    case Protocol::CarLife: return QStringLiteral("CarLife");
    case Protocol::EasyConnection: return QString::fromUtf8("亿连 EasyConnection");
    case Protocol::None: return {};
    }
    return {};
}

struct EasyConnection {
    QWidget *view = nullptr;
    QObject *receiver = nullptr;
    int (*state)(QObject *) = nullptr;
};

bool easyconnect_activity(EasyConnection *connection = nullptr) {
    using namespace spappframework;
    const auto self = reinterpret_cast<QSharedPointer<ActivityManagerImpl> (*)()>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework19ActivityManagerImpl4selfEv"));
    if (!self) return false;
    const auto activity = self();
    if (!activity) return false;
    const QString name = QStringLiteral("cfeasyconnect");
    if (!connection) {
        const auto stop = reinterpret_cast<int (*)(ActivityManagerImpl *, const QString &)>(
            dlsym(RTLD_DEFAULT, "_ZN14spappframework19ActivityManagerImpl12stopActivityERK7QString"));
        return stop && stop(activity.data(), name) == 1;
    }
    const auto start = reinterpret_cast<int (*)(ActivityManagerImpl *, const QString &, int)>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework19ActivityManagerImpl13startActivityERK7QStringNS_14PRESENT_PERIODE"));
    const auto exists = reinterpret_cast<bool (*)(ActivityManagerImpl *, const QString &)>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework19ActivityManagerImpl18checkActivityExistERK7QString"));
    const auto load = reinterpret_cast<int (*)(ActivityManagerImpl *, const QString &)>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework19ActivityManagerImpl20loadActivityInstanceERK7QString"));
    const auto current_view = reinterpret_cast<QWidget *(*)(ActivityManagerImpl *)>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework19ActivityManagerImpl11getCurUiObjEv"));
    const auto modules = reinterpret_cast<QSharedPointer<ModuleManagerImpl> (*)()>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework13ModuleManager4selfEv"));
    const auto get_module = reinterpret_cast<QSharedPointer<Module> (*)(ModuleManagerImpl *, const QString &)>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework17ModuleManagerImpl9getModuleERK7QString"));
    const auto load_module = reinterpret_cast<int (*)(ModuleManagerImpl *, const QString &, bool)>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework17ModuleManagerImpl10loadModuleERK7QStringb"));
    const auto startup = reinterpret_cast<int (*)(ModuleManagerImpl *, const QString &)>(
        dlsym(RTLD_DEFAULT, "_ZN14spappframework17ModuleManagerImpl13moduleStartupERK7QString"));
    if (!start || !exists || !load || !current_view || !modules || !get_module || !load_module || !startup)
        return false;
    if (!exists(activity.data(), name)) {
        // The stock activity imports the dashboard's phone API without linking to it.
        static void *dashboard_api = nullptr;
        if (!dashboard_api)
            dashboard_api = dlopen("/application/lib/module/libdashclustormodule.so", RTLD_LAZY | RTLD_GLOBAL);
        if (!dashboard_api || load(activity.data(), QStringLiteral("/application/lib/activity/libcfeasyconnect.so")) < 0)
            return false;
    }
    const auto manager = modules();
    if (!manager) return false;
    constexpr char module_path[] = "/application/lib/module/libeasyconnectmodule.so";
    const QString module = QStringLiteral("easyconnect");
    if (!get_module(manager.data(), module) &&
        load_module(manager.data(), QString::fromLatin1(module_path), false) < 0) return false;
    const auto plugin = get_module(manager.data(), module);
    if (!plugin) return false;
    void *library = dlopen(module_path, RTLD_LAZY | RTLD_NOLOAD);
    if (!library) return false;
    const auto get_receiver = reinterpret_cast<QObject *(*)(Module *)>(
        dlsym(library, "_ZN17EasyConnectPlugin12getModuleObjEv"));
    const auto initialize = reinterpret_cast<int (*)(Module *)>(
        dlsym(library, "_ZN17EasyConnectPlugin7initialEv"));
    connection->state = reinterpret_cast<int (*)(QObject *)>(
        dlsym(library, "_ZN17EasyConnectModule16getECActiveStateEv"));
    dlclose(library);
    if (!get_receiver || !initialize || !connection->state) return false;
    if (!get_receiver(plugin.data())) {
        // The global initializer also restarts modules that have already started.
        if (initialize(plugin.data()) != 0 || startup(manager.data(), module) != 0) return false;
    }
    connection->receiver = get_receiver(plugin.data());
    constexpr int temporary_activity = 1;
    if (!connection->receiver || start(activity.data(), name, temporary_activity) != 0)
        return false;
    connection->view = current_view(activity.data());
    if (connection->view && connection->view->inherits("ClusterView")) return true;
    easyconnect_activity();
    return false;
}

int projection_key(int key) {
    switch (key) {
    case 0x1100226: case Qt::Key_Right: return projection::Right;
    case 0x1100227: case Qt::Key_Up: return projection::Up;
    case 0x110022b: case Qt::Key_Down: return projection::Down;
    case instrument_back: case Qt::Key_Left: case Qt::Key_Back: return projection::Left;
    case 0x1100236: case Qt::Key_Return: case Qt::Key_Enter: return projection::Confirm;
    default: return 0;
    }
}

class ProjectionPage final : public QObject {
public:
    explicit ProjectionPage(QWidget *widget) : QObject(widget), surface(widget) {
        surface->setFocusPolicy(Qt::StrongFocus);
        surface->setAttribute(Qt::WA_OpaquePaintEvent);
        surface->installEventFilter(this);
        surface->hide();
    }

    void enter(bool manually) {
        manual = manually;
        if (surface->isVisible()) return;
        old_focus = QApplication::focusWidget();
        surface->setGeometry(surface->parentWidget()->rect());
        surface->show();
        surface->raise();
        surface->setFocus(Qt::OtherFocusReason);
    }

    void leave() {
        surface->hide();
        if (old_focus && old_focus->isVisible()) old_focus->setFocus(Qt::OtherFocusReason);
    }

    QWidget *const surface;
    QImage picture;
    Protocol protocol = Protocol::None;
    int choice = 0;
    Protocol waiting_for = Protocol::None;
    bool manual = false;
    bool easyconnect_failed = false;

protected:
    bool eventFilter(QObject *, QEvent *event) override {
        if (event->type() == QEvent::Paint) {
            draw();
            return true;
        }
        return false;
    }

private:
    void draw() {
        QPainter paint(surface);
        paint.fillRect(surface->rect(), QColor(10, 14, 21));
        paint.setPen(Qt::white);
        paint.setFont(QFont(QString::fromLatin1("Sans Serif"), 22));
        const QRect header(title_x, 0, surface->width() - 2 * title_x, heading_height);
        const Protocol title = protocol == Protocol::None ? waiting_for : protocol;
        paint.drawText(header, Qt::AlignLeft | Qt::AlignVCenter, title == Protocol::None
                       ? QString::fromUtf8("手机互联") : protocol_name(title));
        const char *back_hint = "连按 BACK 两次退出";
        if (!picture.isNull()) back_hint = "长按 BACK 1 秒退出";
        else if (waiting_for != Protocol::None) back_hint = "短按 BACK 选协议   长按 BACK 1 秒退出";
        paint.drawText(header, Qt::AlignRight | Qt::AlignVCenter, QString::fromUtf8(back_hint));
        const QRect video_area(0, heading_height, surface->width(), surface->height() - heading_height);
        if (!picture.isNull()) {
            QRect target(QPoint(), picture.size().scaled(video_area.size(), Qt::KeepAspectRatio));
            target.moveCenter(video_area.center());
            paint.drawImage(target, picture);
        } else if (waiting_for != Protocol::None) {
            paint.setPen(QColor(193, 205, 217));
            paint.drawText(video_area, Qt::AlignCenter, easyconnect_failed
                           ? QString::fromUtf8("亿连无法启动")
                           : QString::fromUtf8("等待 %1 连接").arg(protocol_name(waiting_for)));
        } else {
            const int gap = 24;
            const int width = (surface->width() - 112 - (choice_count - 1) * gap) / choice_count;
            const int top = video_area.center().y() - 116;
            for (int i = 0; i < choice_count; ++i) {
                const QRect tile(56 + i * (width + gap), top, width, 200);
                paint.fillRect(tile, i == choice ? QColor(253, 235, 70) : QColor(29, 39, 52));
                paint.setPen(i == choice ? QColor(21, 24, 30) : Qt::white);
                paint.drawText(tile, Qt::AlignCenter, choices[i] == Protocol::EasyConnection
                               ? QString::fromUtf8("亿连\nEasyConnection") : protocol_name(choices[i]));
            }
            paint.setPen(QColor(193, 205, 217));
            paint.drawText(QRect(0, top + 222, surface->width(), 48), Qt::AlignCenter,
                           QString::fromUtf8("上 / 下 选择     SET 或自定义键 确认"));
        }
    }

    QPointer<QWidget> old_focus;
};

class ProjectionMenu final : public QObject {
public:
    explicit ProjectionMenu(QCoreApplication *app) : QObject(app) {
        app->installEventFilter(this);
        back_hold.setSingleShot(true);
        back_hold.setTimerType(Qt::PreciseTimer);
        connect(&back_hold, &QTimer::timeout, this, [this] {
            if (easyconnect) {
                easyconnect_activity();
            } else if (page && page->surface->isVisible()) {
                if (selected) {
                    dismissed = selected;
                    dismissed_protocol = page->protocol;
                }
                leave_to_dashboard();
            }
        });
    }

    void enter() {
        if (!page || page->surface->isVisible()) return;
        back_tap_at = -1;
        page->choice = 0;
        page->easyconnect_failed = false;
        page->waiting_for = Protocol::None;
        selected = 0;
        last_frame = 0;
        page->protocol = Protocol::None;
        page->picture = QImage();
        page->enter(true);
    }

#ifdef AE5_SETTINGS_MENU
    QPointer<QWidget> settings_wifi_page;

    void open_offline_ota() {
        if (!meter || !meter->isVisible()) return;
        if (ota_dialog && ota_dialog->isVisible()) {
            ota_dialog->raise();
            return;
        }
        if (!QMetaObject::invokeMethod(meter, "app_key_ota")) return;
        const auto &children = meter->children();
        for (auto it = children.crbegin(); it != children.crend(); ++it) {
            if ((*it)->inherits("ComDialog")) {
                auto *dialog = static_cast<QWidget *>(*it);
                if (dialog->isVisible()) {
                    ota_dialog = dialog;
                    dialog->raise();
                    return;
                }
            }
        }
    }
#endif

    bool toolbar_key(QWidget *dash, int action, int native_tab) {
        if (dash != dashboard || !shortcut || !shortcut->isVisible()) return false;
        if (page && page->surface->isVisible()) return true;
        if (shortcut_selected) {
            if (action == projection::Confirm) enter();
            else if (action == projection::Left || action == projection::Up) focus_shortcut(false);
            return true;
        }
        if (action == projection::Down && native_tab == settings_toolbar_state) {
            focus_shortcut(true);
            return true;
        }
        return false;
    }

    void position_shortcut(QWidget *dash, int item) {
        if (dash != dashboard || !shortcut) return;
        // The native carousel shows two items below the selected row.
        const int rows = qMin(3, settings_toolbar_item + 1 - item);
        shortcut->move(toolbar_column_x, toolbar_middle_y + rows * toolbar_row_step);
    }

protected:
    bool eventFilter(QObject *object, QEvent *event) override {
#ifdef AE5_SETTINGS_MENU
        if (event->type() == QEvent::Show && object->inherits("BaseWidget"))
            meter = static_cast<QWidget *>(object);
#endif
        if (event->type() == QEvent::KeyPress || event->type() == QEvent::KeyRelease) {
            auto *key = static_cast<QKeyEvent *>(event);
            const int action = projection_key(key->key());
            if (action && handle_key(*key, action)) return true;
        }
        if (event->type() == QEvent::Show &&
            (object->inherits("DashTheme01") || object->inherits("DashTheme04"))) {
            auto *dash = static_cast<QWidget *>(object);
            set_host(dash->window());
            if (dashboard != dash) {
                focus_shortcut(false);
                if (shortcut) delete shortcut;
                if (shortcut_details) delete shortcut_details;
                dashboard = dash;
                if (dash->inherits("DashTheme01")) {
                    shortcut = new QWidget(dash);
                    shortcut->setAccessibleName(QString::fromUtf8("手机互联"));
                    shortcut->resize(toolbar_cell_size, toolbar_cell_size);
                    position_shortcut(dash, zeeho_toolbar_item);
                    shortcut->show();
                    shortcut->raise();
                    shortcut_details = new QWidget(dash);
                    shortcut_details->setAttribute(Qt::WA_TransparentForMouseEvents);
                    shortcut_details->setGeometry(84, 212, 232, 198);
                    shortcut_details->hide();
                }
            }
            if (!timer) timer = startTimer(50, Qt::PreciseTimer);
        }
        if (object == easyconnect && event->type() == QEvent::Hide) {
            if (easyconnect_notice) easyconnect_notice->deleteLater();
            easyconnect_notice.clear();
            easyconnect.clear();
        }
        if (object == dashboard && event->type() == QEvent::Hide) focus_shortcut(false);
        if (object == shortcut_details && event->type() == QEvent::Paint) {
            draw_shortcut_details();
            return true;
        }
        if (shortcut && object == shortcut) {
            if (event->type() == QEvent::Paint) {
                draw_shortcut();
                return true;
            }
            if (event->type() == QEvent::MouseButtonRelease &&
                static_cast<QMouseEvent *>(event)->button() == Qt::LeftButton) {
                enter();
                return true;
            }
        }
        return false;
    }

    void timerEvent(QTimerEvent *) override {
#ifdef AE5_CARPLAY_DIAGNOSTICS
        probe_carplay();
#endif
        if (easyconnect) {
            if (easyconnect_notice) easyconnect_notice->setVisible(easyconnect_waiting());
            return;
        }
        if (restore_shortcut && dashboard && dashboard->isVisible()) {
            restore_shortcut = false;
            if (shortcut) {
                position_shortcut(dashboard, settings_toolbar_item);
                shortcut->show();
                focus_shortcut(true);
            }
        }
        if (!page || page->waiting_for == Protocol::EasyConnection) return;
        QImage picture;
        int64_t chosen = 0;
        uint32_t serial = 0;
        Protocol protocol = Protocol::None;
        const Protocol waiting = page->waiting_for;
        if (page->surface->isVisible() && page->manual && waiting == Protocol::None) return;
        if (waiting != Protocol::CarPlay)
            read_frame(projection::carlife_file, Protocol::CarLife, chosen, serial, picture, protocol);
        if (waiting != Protocol::CarLife)
            read_frame(projection::carplay_file, Protocol::CarPlay, chosen, serial, picture, protocol);
        if (chosen == selected && serial == last_frame && protocol == page->protocol) return;
        const bool start = chosen && (selected != chosen || protocol != page->protocol);
        if (start && !page->surface->isVisible() && (!dashboard || !dashboard->isVisible())) return;
#ifdef AE5_CARPLAY_DIAGNOSTICS
        if (page->protocol == Protocol::CarPlay && protocol != Protocol::CarPlay)
            carplay_diagnostic("display.frame_lost");
        if (start && protocol == Protocol::CarPlay) carplay_diagnostic("display.first_frame");
#endif
        selected = chosen;
        last_frame = serial;
        page->protocol = protocol;
        page->picture = picture;
        if (start) {
            std::fprintf(stderr, "AE5 projection ready %s %dx%d\n", qPrintable(protocol_name(protocol)),
                         picture.width(), picture.height());
            if (!page->surface->isVisible()) page->enter(false);
        }
        if (!chosen && page->surface->isVisible() && !page->manual) leave_to_dashboard();
        if (page->surface->isVisible()) page->surface->update();
    }

private:
    void focus_shortcut(bool active) {
        if (active == shortcut_selected) return;
        if (dashboard) {
            void *library = vendor_library(dashboard);
            if (library) {
                const auto highlight = reinterpret_cast<void (*)(QWidget *, int, bool)>(
                    dlsym(library, "_ZN11DashTheme0119updateToolbarSelectEib"));
                const auto show_content = reinterpret_cast<void (*)(QWidget *, int)>(
                    dlsym(library, "_ZN11DashTheme0125showCurrentToolbarContentEi"));
                if (highlight) highlight(dashboard, settings_toolbar_item, !active);
                if (show_content) show_content(dashboard, settings_toolbar_item + active);
                dlclose(library);
            }
        }
        shortcut_selected = active;
        if (shortcut_details) {
            shortcut_details->setVisible(active);
            if (active) shortcut_details->raise();
        }
        if (shortcut) shortcut->update();
    }

    void draw_shortcut() {
        QPainter paint(shortcut);
        QPen pen(shortcut_selected ? QColor(237, 255, 0) : QColor(Qt::white));
        pen.setWidth(3);
        paint.setPen(pen);
        const QPoint screen[] = {{31, 33}, {8, 33}, {8, 12}, {39, 12}, {39, 20}};
        paint.drawPolyline(screen, 5);
        paint.drawLine(16, 39, 25, 39);
        paint.drawRect(33, 21, 12, 21);
        paint.drawPoint(39, 38);
    }

    void draw_shortcut_details() {
        QPainter paint(shortcut_details);
        paint.setPen(Qt::white);
        QFont font(QString::fromLatin1("Sans Serif"));
        font.setPixelSize(32);
        font.setWeight(QFont::DemiBold);
        paint.setFont(font);
        paint.drawText(QRect(0, 0, shortcut_details->width(), 72), Qt::AlignCenter,
                       QString::fromUtf8("手机互联"));
        font.setPixelSize(19);
        paint.setFont(font);
        paint.drawText(QRect(0, 154, shortcut_details->width(), 44), Qt::AlignCenter,
                       QString::fromUtf8("按「SET」进入"));
    }

    bool easyconnect_waiting() const {
        constexpr int mirroring = 4;
        return easyconnect_receiver && easyconnect_state(easyconnect_receiver) != mirroring;
    }

    bool handle_key(const QKeyEvent &key, int action) {
        if (easyconnect && action != projection::Left) return action == projection::Confirm;
        const bool visible = easyconnect || (page && page->surface->isVisible());
        if (key.isAutoRepeat()) return visible || held.contains(key.key());
        if (key.type() == QEvent::KeyPress) {
            if (!visible) return false;
            if (held.contains(key.key())) return true;
            if (action == projection::Left) back_hold.start(hold_back_ms);
            else back_tap_at = -1;
            held.insert(key.key(), selected);
            return true;
        }
        const auto press = held.find(key.key());
        if (press == held.end()) return visible;
        const int64_t pressed_session = press.value();
        held.erase(press);
        if (action == projection::Left) {
            const bool short_press = back_hold.isActive();
            back_hold.stop();
            if (!short_press) return true;
        }
        if (!visible || pressed_session != selected) return true;
        if (easyconnect) {
            const bool waiting = easyconnect_waiting();
            if (easyconnect_activity() && waiting && page) page->enter(true);
        } else if (selected) {
            send_key(static_cast<uint8_t>(action));
        } else if (action == projection::Left) {
            if (page->waiting_for == Protocol::None) {
                const int64_t now = projection::monotonic_ms();
                if (back_tap_at >= 0 && now - back_tap_at <= double_back_ms) leave_to_dashboard();
                else back_tap_at = now;
            } else {
                back_tap_at = -1;
#ifdef AE5_CARPLAY_DIAGNOSTICS
                if (page->waiting_for == Protocol::CarPlay) carplay_diagnostic("menu.wait_cancelled");
#endif
                page->waiting_for = Protocol::None;
                page->easyconnect_failed = false;
                page->surface->update();
            }
        } else if (page->waiting_for == Protocol::None) {
            if (action == projection::Up) page->choice = qMax(0, page->choice - 1);
            if (action == projection::Down) page->choice = qMin(choice_count - 1, page->choice + 1);
            if (action == projection::Confirm || action == projection::Right) {
                const Protocol choice = choices[page->choice];
                page->waiting_for = choice;
                if (choice == Protocol::EasyConnection) {
                    restore_shortcut = shortcut_selected;
                    page->leave();
                    EasyConnection connection;
                    if (easyconnect_activity(&connection)) {
                        easyconnect = connection.view;
                        easyconnect_receiver = connection.receiver;
                        easyconnect_state = connection.state;
                        auto *notice = new QLabel(QString::fromUtf8("等待亿连连接\n短按 BACK 选协议   长按 BACK 1 秒退出"),
                                                 easyconnect);
                        notice->setAlignment(Qt::AlignCenter);
                        notice->setAttribute(Qt::WA_TransparentForMouseEvents);
                        notice->setStyleSheet(QStringLiteral("color: white; font-size: 30px"));
                        notice->setGeometry(0, easyconnect->height() / 2 - 60, easyconnect->width(), 120);
                        easyconnect_notice = notice;
                        page->waiting_for = Protocol::None;
                        focus_shortcut(false);
                        if (shortcut) shortcut->hide();
                        std::fprintf(stderr, "AE5 projection entered EasyConnection\n");
                        return true;
                    }
                    restore_shortcut = false;
                    page->waiting_for = Protocol::EasyConnection;
                    page->easyconnect_failed = true;
                    page->enter(true);
                } else {
                    if (dismissed_protocol == choice) dismissed = 0;
#ifdef AE5_CARPLAY_DIAGNOSTICS
                    if (choice == Protocol::CarPlay) carplay_diagnostic("menu.waiting");
#endif
                    std::fprintf(stderr, "AE5 projection waiting %s\n", qPrintable(protocol_name(choice)));
                }
            }
            page->surface->update();
        }
        return true;
    }

    void send_key(uint8_t action) const {
        sockaddr_un address = {};
        const char *protocol = page->protocol == Protocol::CarLife ? "carlife" : "carplay";
        if (!projection::key_address(address, protocol)) return;
        const int fd = socket(AF_UNIX, SOCK_DGRAM | SOCK_NONBLOCK | SOCK_CLOEXEC, 0);
        if (fd < 0) return;
        const projection::KeyEvent key = {selected, action, {}};
        sendto(fd, &key, sizeof(key), MSG_DONTWAIT, reinterpret_cast<sockaddr *>(&address),
               sizeof(address));
        close(fd);
    }

    void leave_to_dashboard() {
#ifdef AE5_CARPLAY_DIAGNOSTICS
        if (page->waiting_for == Protocol::CarPlay || page->protocol == Protocol::CarPlay)
            carplay_diagnostic("menu.exit");
#endif
        back_hold.stop();
        back_tap_at = -1;
        page->leave();
        page->waiting_for = Protocol::None;
    }

    void set_host(QWidget *window) {
        if (page && page->surface->parentWidget() == window) return;
        if (page) delete page->surface;
        page = new ProjectionPage(new QWidget(window));
        selected = 0;
        last_frame = 0;
    }

    void read_frame(const char *file, Protocol label, int64_t &chosen, uint32_t &serial,
                    QImage &picture, Protocol &protocol) const {
        const QByteArray path = QByteArray(projection::directory()) + '/' + file;
        const int fd = open(path.constData(), O_RDONLY | O_CLOEXEC | O_NOFOLLOW | O_NONBLOCK);
        if (fd < 0) return;
        if (flock(fd, LOCK_SH | LOCK_NB) < 0) {
            if (page->protocol == label && selected >= chosen) {
                chosen = selected;
                serial = last_frame;
                picture = page->picture;
                protocol = page->protocol;
            }
            close(fd);
            return;
        }
        struct Header {
            int64_t session, updated;
            uint32_t serial, width, height;
        } header;
        const size_t header_size = offsetof(projection::Frame, rgb);
        static_assert(offsetof(Header, height) + sizeof(header.height) == header_size,
                      "projection header must have the same layout in both processes");
        if (pread(fd, &header, header_size, 0) == static_cast<ssize_t>(header_size) &&
            header.serial && header.session >= chosen && header.width && header.height &&
            (header.session != dismissed || label != dismissed_protocol) &&
            header.width <= projection::width && header.height <= projection::height) {
            const int64_t age = projection::monotonic_ms() - header.updated;
            if (age >= 0 && age < projection::frame_timeout_ms) {
                QImage decoded = page->picture;
                bool ok = true;
                if (header.session != selected || label != page->protocol || header.serial != last_frame) {
                    decoded = QImage(projection::width, header.height, QImage::Format_RGB16);
                    const size_t size = projection::pitch * header.height;
                    ok = !decoded.isNull() && pread(fd, decoded.bits(), size, header_size) ==
                                               static_cast<ssize_t>(size);
                    if (ok && header.width != projection::width)
                        decoded = decoded.copy(0, 0, header.width, header.height);
                }
                if (ok) {
                    chosen = header.session;
                    serial = header.serial;
                    picture = decoded;
                    protocol = label;
                }
            }
        }
        close(fd);
    }

    QPointer<QWidget> dashboard;
#ifdef AE5_SETTINGS_MENU
    QPointer<QWidget> meter;
    QPointer<QWidget> ota_dialog;
#endif
    QPointer<QWidget> shortcut;
    QPointer<QWidget> shortcut_details;
    QPointer<QWidget> easyconnect;
    QPointer<QLabel> easyconnect_notice;
    QPointer<QObject> easyconnect_receiver;
    int (*easyconnect_state)(QObject *) = nullptr;
    QPointer<ProjectionPage> page;
    QHash<int, int64_t> held;
    QTimer back_hold;
    int64_t back_tap_at = -1;
    bool shortcut_selected = false;
    bool restore_shortcut = false;
    int timer = 0;
    int64_t selected = 0;
    int64_t dismissed = 0;
    Protocol dismissed_protocol = Protocol::None;
    uint32_t last_frame = 0;
};

ProjectionMenu *projection_menu;

void install_projection() {
    projection_menu = new ProjectionMenu(QCoreApplication::instance());
}

Q_COREAPP_STARTUP_FUNCTION(install_projection)

void *vendor_library(QWidget *widget) {
    Dl_info info;
    if (!dladdr(*reinterpret_cast<void **>(widget), &info)) return nullptr;
    return dlopen(info.dli_fname, RTLD_LAZY | RTLD_NOLOAD);
}

bool dashboard_key(QWidget *dash, const char *symbol, int action) {
    void *library = vendor_library(dash);
    if (!library) return false;
    const auto original = reinterpret_cast<bool (*)(QWidget *)>(dlsym(library, symbol));
    const auto current = reinterpret_cast<int (*)(QWidget *)>(
        dlsym(library, "_ZN11DashTheme0117getCurrentToolbarEv"));
    const bool handled = (projection_menu && projection_menu->toolbar_key(dash, action, current ? current(dash) : -1))
        || (original && original(dash));
    dlclose(library);
    return handled;
}

}  // namespace

extern "C" void ae5_toolbar_content(QWidget *, int) asm("_ZN11DashTheme0125showCurrentToolbarContentEi");
void ae5_toolbar_content(QWidget *dash, int item) {
    void *library = vendor_library(dash);
    if (!library) return;
    const auto original = reinterpret_cast<void (*)(QWidget *, int)>(
        dlsym(library, "_ZN11DashTheme0125showCurrentToolbarContentEi"));
    if (original) original(dash, item);
    if (projection_menu && item >= 0 && item <= settings_toolbar_item)
        projection_menu->position_shortcut(dash, item);
    dlclose(library);
}

extern "C" bool ae5_toolbar_up(QWidget *) asm("_ZN11DashTheme017clickUpEv");
bool ae5_toolbar_up(QWidget *dash) {
    return dashboard_key(dash, "_ZN11DashTheme017clickUpEv", projection::Up);
}

extern "C" bool ae5_toolbar_down(QWidget *) asm("_ZN11DashTheme019clickDownEv");
bool ae5_toolbar_down(QWidget *dash) {
    return dashboard_key(dash, "_ZN11DashTheme019clickDownEv", projection::Down);
}

extern "C" bool ae5_toolbar_confirm(QWidget *) asm("_ZN11DashTheme0110clickEnterEv");
bool ae5_toolbar_confirm(QWidget *dash) {
    return dashboard_key(dash, "_ZN11DashTheme0110clickEnterEv", projection::Confirm);
}

extern "C" bool ae5_toolbar_back(QWidget *) asm("_ZN11DashTheme019clickBackEv");
bool ae5_toolbar_back(QWidget *dash) {
    return dashboard_key(dash, "_ZN11DashTheme019clickBackEv", projection::Left);
}

#ifdef AE5_SETTINGS_MENU
class OperatorWidget;

namespace {

using OperatorPtr = QSharedPointer<OperatorWidget>;
using RightOperator = void (*)(QWidget *, OperatorPtr);
constexpr char extra_row[] = "ae5SettingsExtraRow";

template<typename Function>
Function settings_symbol(QWidget *widget, const char *name) {
    void *library = vendor_library(widget);
    if (!library) return nullptr;
    auto function = reinterpret_cast<Function>(dlsym(library, name));
    dlclose(library);
    return function;
}

// SW.1.01.15 stores the native configListItem list at +0x8c and its table at +0x74.
QTableView *settings_table(QWidget *widget) {
    return *reinterpret_cast<QTableView **>(reinterpret_cast<char *>(widget) + 0x74);
}

// Connection forwards its keys to the active native subpage at +0x58.
QWidget *connection_page(QWidget *widget) {
    return *reinterpret_cast<QWidget **>(reinterpret_cast<char *>(widget) + 0x58);
}

bool selected_extra_row(QWidget *widget) {
    const auto row = widget->property(extra_row);
    return row.isValid() && settings_table(widget)->currentIndex().row() == row.toInt();
}

bool append_settings_entry(QWidget *widget, bool wifi) {
    using EntryConstructor = void (*)(void *, QString, QString, QString, QString, QString,
                                      int, QString, int, OperatorPtr);
    auto make = settings_symbol<EntryConstructor>(widget,
        "_ZN14configListItemC1E7QStringS0_S0_S0_S0_9ITEMSTYLES0_i14QSharedPointerI14OperatorWidgetE");
    auto append = settings_symbol<void (*)(void *, const void *)>(
        widget, "_ZN5QListI14configListItemE6appendERKS0_");
    auto destroy = settings_symbol<void (*)(void *)>(widget, "_ZN14configListItemD1Ev");
    if (!make || !append || !destroy) return false;

    alignas(void *) unsigned char entry[0x2c];
    if (wifi) {
        make(entry, QStringLiteral(":/res/wifi/wifi_04_sel.png"),
             QStringLiteral(":/res/wifi/wifi_04_nor.png"), QStringLiteral("Wi-Fi"), {},
             QStringLiteral("MenuSet"), 1, QStringLiteral("Connection"), 1, {});
    } else {
        make(entry, {}, {}, QStringLiteral("OTA Update"), {}, {}, 3, {}, 1, {});
    }
    append(reinterpret_cast<char *>(widget) + 0x8c, entry);
    destroy(entry);
    return true;
}

}  // namespace

extern "C" void ae5_settings_list(QWidget *, QWidget *) asm("_ZN15FirstBaseWidget12InitListViewEPS_");
void ae5_settings_list(QWidget *widget, QWidget *parent) {
    auto original = settings_symbol<void (*)(QWidget *, QWidget *)>(
        widget, "_ZN15FirstBaseWidget12InitListViewEPS_");
    if (!original) return;
    const bool wifi = widget->inherits("MenuSet");
    const bool appended = (wifi || widget->inherits("SystemSet")) && append_settings_entry(widget, wifi);
    original(widget, parent);
    if (appended)
        widget->setProperty(extra_row, settings_table(widget)->model()->rowCount() - 1);
}

extern "C" void ae5_system_confirm(QWidget *, OperatorPtr)
    asm("_ZN9SystemSet13RightOperatorE14QSharedPointerI14OperatorWidgetE");
void ae5_system_confirm(QWidget *widget, OperatorPtr previous) {
    if (!selected_extra_row(widget)) {
        if (auto original = settings_symbol<RightOperator>(
                widget, "_ZN9SystemSet13RightOperatorE14QSharedPointerI14OperatorWidgetE"))
            original(widget, previous);
        return;
    }
    if (projection_menu) projection_menu->open_offline_ota();
}

extern "C" void ae5_settings_confirm(QWidget *, OperatorPtr)
    asm("_ZN7MenuSet13RightOperatorE14QSharedPointerI14OperatorWidgetE");
void ae5_settings_confirm(QWidget *widget, OperatorPtr previous) {
    auto original = settings_symbol<RightOperator>(
        widget, "_ZN7MenuSet13RightOperatorE14QSharedPointerI14OperatorWidgetE");
    if (!original) return;
    const bool wifi = selected_extra_row(widget);
    original(widget, previous);
    if (!wifi) return;

    auto menu_instance = settings_symbol<QWidget *(*)(QWidget *)>(
        widget, "_ZN4Menu11GetInstanceEP7QWidget");
    auto get_widget = settings_symbol<OperatorPtr (*)(QWidget *, QString)>(
        widget, "_ZN4Menu9GetWidgetE7QString");
    auto open_wifi = settings_symbol<void (*)(QWidget *, int)>(
        widget, "_ZN10Connection21NewSkipConnectionViewEi");
    if (!menu_instance || !get_widget || !open_wifi) return;
    const auto connection = get_widget(menu_instance(nullptr), QStringLiteral("Connection"));
    auto *page = reinterpret_cast<QWidget *>(connection.data());
    if (page && page->isVisible()) {
        open_wifi(page, 1);
        if (projection_menu) projection_menu->settings_wifi_page = connection_page(page);
    }
}

extern "C" void ae5_wifi_back(QWidget *, QWidget *) asm("_ZN10Connection12LeftOperatorEP14OperatorWidget");
void ae5_wifi_back(QWidget *widget, QWidget *previous) {
    auto original = settings_symbol<void (*)(QWidget *, QWidget *)>(
        widget, "_ZN10Connection12LeftOperatorEP14OperatorWidget");
    if (!original) return;
    const bool shortcut = projection_menu && projection_menu->settings_wifi_page
        && projection_menu->settings_wifi_page == connection_page(widget);
    original(widget, previous);
    if (shortcut && widget->isVisible() && !connection_page(widget)) {
        projection_menu->settings_wifi_page.clear();
        original(widget, previous);
    }
}
#endif
