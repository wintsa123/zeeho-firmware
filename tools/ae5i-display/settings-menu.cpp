#include <QCoreApplication>
#include <QByteArray>
#include <QKeyEvent>
#include <QLabel>
#include <QList>
#include <QComboBox>
#include <QHBoxLayout>
#include <QIntValidator>
#include <QLineEdit>
#include <QPainter>
#include <QPointer>
#include <QSharedPointer>
#include <QTableView>
#include <QTimer>
#include <QVariant>
#include <QVBoxLayout>
#include <QWidget>

#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <dlfcn.h>
#include <fcntl.h>
#include <sys/file.h>
#include <sys/stat.h>
#include <unistd.h>
#include <vector>

class OperatorWidget;

namespace {

using OperatorPtr = QSharedPointer<OperatorWidget>;
using RightOperator = void (*)(QWidget *, OperatorPtr);
constexpr char card_path[] = "/media/flash/userdata/.zeehomb-speed-card";
constexpr char battery_path[] = "/media/flash/userdata/.zeehomb-battery";
constexpr char precise_path[] = "/media/flash/userdata/.zeehomb-precise-range";
constexpr char vehicle_route[] = "AE5VehicleSettings";
constexpr int single_card = 128;
constexpr unsigned mcu_instance_plt = 0x94284;
constexpr unsigned mcu_common_send = 0x3f4d4;
constexpr unsigned mcu_cfcp_offset = 0x101538;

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

bool sync_userdata_directory() {
    int fd = open("/media/flash/userdata", O_RDONLY | O_DIRECTORY | O_CLOEXEC);
    if (fd < 0) return false;
    bool saved = fsync(fd) == 0;
    close(fd);
    if (!saved) sync();
    return true;
}

bool valid_battery(const QByteArray &setting) {
    if ((setting.size() != 5 && setting.size() != 8)
        || (setting[0] != '4' && setting[0] != '6' && setting[0] != '7')
        || setting[1] < '0' || setting[1] > '9') return false;
    const int volts = (setting[0] - '0') * 10 + setting[1] - '0';
    if (volts != 48 && volts != 60 && volts != 72) return false;
    int ah = 0;
    for (int i = 2; i < 5; ++i) {
        if (setting[i] < '0' || setting[i] > '9') return false;
        ah = ah * 10 + setting[i] - '0';
    }
    if (!ah) return false;
    if (setting.size() == 8) {
        int range = 0;
        for (int i = 5; i < 8; ++i) {
            if (setting[i] < '0' || setting[i] > '9') return false;
            range = range * 10 + setting[i] - '0';
        }
        if (range > 254) return false;
    }
    return true;
}

bool save_battery(const QByteArray &setting) {
    if (!valid_battery(setting)) return false;

    const QByteArray lock_path = QByteArray(battery_path) + ".lock";
    const QByteArray temporary = QByteArray(battery_path) + ".new";
    int lock = open(lock_path.constData(), O_CREAT | O_RDWR | O_NOFOLLOW | O_CLOEXEC, 0600);
    if (lock < 0) return false;
    bool saved = false;
    if (flock(lock, LOCK_EX | LOCK_NB) == 0) {
        int fd = open(temporary.constData(), O_CREAT | O_TRUNC | O_WRONLY | O_NOFOLLOW | O_CLOEXEC, 0600);
        if (fd >= 0) {
            int written = 0;
            while (written < setting.size()) {
                const int count = write(fd, setting.constData() + written, setting.size() - written);
                if (count <= 0) break;
                written += count;
            }
            saved = written == setting.size() && fsync(fd) == 0;
            saved = close(fd) == 0 && saved;
            saved = saved && rename(temporary.constData(), battery_path) == 0;
            if (!saved) unlink(temporary.constData());
            else saved = sync_userdata_directory();
        }
    }
    close(lock);
    return saved;
}

bool restore_battery() {
    const QByteArray lock_path = QByteArray(battery_path) + ".lock";
    int lock = open(lock_path.constData(), O_CREAT | O_RDWR | O_NOFOLLOW | O_CLOEXEC, 0600);
    if (lock < 0) return false;
    bool saved = false;
    if (flock(lock, LOCK_EX | LOCK_NB) == 0) {
        saved = unlink(battery_path) == 0 || errno == ENOENT;
        if (saved) saved = sync_userdata_directory();
    }
    close(lock);
    return saved;
}

bool precise_range_enabled() {
    int fd = open(precise_path, O_RDONLY | O_NOFOLLOW | O_CLOEXEC);
    if (fd < 0) return false;
    char value = '0';
    const int count = read(fd, &value, 1);
    close(fd);
    return count == 1 && value == '1';
}

bool save_precise_range(bool enabled) {
    int fd = open(precise_path, O_CREAT | O_TRUNC | O_WRONLY | O_NOFOLLOW | O_CLOEXEC, 0600);
    if (fd < 0) return false;
    const char value = enabled ? '1' : '0';
    const bool saved = write(fd, &value, 1) == 1 && fsync(fd) == 0;
    close(fd);
    return saved;
}

QByteArray current_battery() {
    int fd = open(battery_path, O_RDONLY | O_NOFOLLOW | O_CLOEXEC);
    if (fd < 0) return {};
    QByteArray setting(9, '\0');
    const int size = read(fd, setting.data(), setting.size());
    close(fd);
    if (size != 5 && size != 8) return {};
    setting.resize(size);
    if (!valid_battery(setting)) return {};
    return setting;
}

unsigned battery_config() {
    const QByteArray setting = current_battery();
    if (setting.isEmpty()) return 0;
    const unsigned volts = (setting[0] - '0') * 10u + setting[1] - '0';
    const unsigned capacity = (setting[2] - '0') * 100u
        + (setting[3] - '0') * 10u + setting[4] - '0';
    const unsigned range = setting.size() == 8
        ? (setting[5] - '0') * 100u + (setting[6] - '0') * 10u + setting[7] - '0' : 0;
    return (range << 23) | (volts << 16) | capacity;
}

bool send_battery_config(QWidget *widget, unsigned config) {
    Dl_info activity_info;
    if (!dladdr(*reinterpret_cast<void **>(widget), &activity_info)) return false;
    using GetModule = void *(*)(void);
    auto get_module = reinterpret_cast<GetModule>(
        reinterpret_cast<uintptr_t>(activity_info.dli_fbase) + mcu_instance_plt);
    void *module = get_module();
    if (!module || !*reinterpret_cast<void **>(static_cast<char *>(module) + mcu_cfcp_offset)) return false;

    Dl_info module_info;
    if (!dladdr(*reinterpret_cast<void **>(module), &module_info)) return false;
    using CommonSend = int (*)(void *, std::vector<unsigned char>);
    auto common_send = reinterpret_cast<CommonSend>(
        reinterpret_cast<uintptr_t>(module_info.dli_fbase) + mcu_common_send + 1);
    std::vector<unsigned char> payload(6);
    payload[0] = 'W';
    payload[1] = 'S';
    payload[2] = static_cast<unsigned char>(config);
    payload[3] = static_cast<unsigned char>(config >> 8);
    payload[4] = static_cast<unsigned char>(config >> 16);
    payload[5] = static_cast<unsigned char>(config >> 24);
    return common_send(module, payload) == 1;
}

class Settings final : public QObject {
public:
    explicit Settings(QCoreApplication *app) : QObject(app) {
        app->installEventFilter(this);
        auto *timer = new QTimer(this);
        QObject::connect(timer, &QTimer::timeout, this, [this] { sync_battery(); });
        timer->start(250);
    }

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

    QString battery_value_text() const {
        const QByteArray battery = current_battery();
        if (battery.isEmpty()) return QString::fromUtf8("原车数据");
        QString value = QString::fromLatin1(battery.constData(), 2) + QString::fromUtf8(" V / ")
            + QString::fromLatin1(battery.constData() + 2, 3) + QString::fromUtf8(" Ah");
        if (battery.size() == 8 && QByteArray(battery.constData() + 5, 3) != "000")
            value += QString::fromUtf8(" / 满电 ")
                + QString::fromLatin1(battery.constData() + 5, 3) + QString::fromUtf8(" km");
        return value;
    }

    void refresh_moto(QWidget *moto) {
        if (!moto || !moto->inherits("MotoSet")) return;
        auto title = native_symbol<void (*)(QWidget *, int, QString, bool)>(
            moto, "_ZN15FirstBaseWidget12SetTitleDataEi7QStringb");
        if (!title) return;
        title(moto, 0, QString::fromUtf8("电池参数　") + battery_value_text(), true);
        title(moto, 1, QString::fromUtf8("精准续航　")
              + (precise_range_enabled() ? QString::fromUtf8("开") : QString::fromUtf8("关")), true);
        auto select = native_symbol<void (*)(QWidget *)>(
            moto, "_ZN15FirstBaseWidget15UpdateSelectRowEv");
        if (select) select(moto);
    }

    void activate_moto(QWidget *moto, int row) {
        if (!moto) return;
        if (row == 0) {
            open_battery_page(moto);
            return;
        }
        if (row == 1) {
            save_precise_range(!precise_range_enabled());
            refresh_moto(moto);
        }
    }

protected:
    bool eventFilter(QObject *object, QEvent *event) override {
        if (event->type() == QEvent::Show && object->inherits("BaseWidget")) {
            meter = static_cast<QWidget *>(object);
            sync_battery();
        }
        if (event->type() == QEvent::Show && object->inherits("MotoSet")) {
            refresh_moto(static_cast<QWidget *>(object));
        }
        if (event->type() == QEvent::Show && object->inherits("SystemInfo")) {
            auto *page = static_cast<QWidget *>(object);
            if (!version_label_ || version_label_->parentWidget() != page) {
                version_label_ = new QLabel(QString::fromUtf8("魔改版本：" FIRMWARE_VERSION), page);
                version_label_->setGeometry(16, 518, 1000, 38);
                version_label_->setStyleSheet(QStringLiteral("background:#000;color:#fff;font-size:22px;border:0"));
            }
            version_label_->show();
        }
        if (battery_page_ && battery_page_->isVisible()) {
            if (event->type() == QEvent::KeyRelease &&
                static_cast<QKeyEvent *>(event)->key() == consumed_key) {
                consumed_key = 0;
                return true;
            }
            if (event->type() != QEvent::KeyPress) return false;
            auto *key = static_cast<QKeyEvent *>(event);
            const int code = key->key();
            const bool up = code == 0x1100227 || code == Qt::Key_Up;
            const bool down = code == 0x110022b || code == Qt::Key_Down;
            const bool confirm = code == 0x1100226 || code == 0x1100236 ||
                                 code == Qt::Key_Return || code == Qt::Key_Enter;
            const bool right = code == Qt::Key_Right;
            const bool left = code == Qt::Key_Left;
            const bool back = code == 0x110022e || code == Qt::Key_Back;
            const bool digit = code >= Qt::Key_0 && code <= Qt::Key_9;
            const bool editing = battery_input_editing_;
            if (editing && code == Qt::Key_Backspace) {
                QLineEdit *field = battery_page_row_ == 1 ? battery_capacity_.data() : battery_range_.data();
                if (field) field->clear();
                return true;
            }
            if (editing && digit) {
                QLineEdit *field = battery_page_row_ == 1 ? battery_capacity_.data() : battery_range_.data();
                if (field) {
                    const QString text = QString::number(code - Qt::Key_0);
                    if (field->selectedText().size()) field->setText(text);
                    else if (field->text().size() < field->maxLength()) field->setText(field->text() + text);
                }
                return true;
            }
            if (!up && !down && !confirm && !right && !left && !back) return false;
            consumed_key = code;
            if (back) close_battery_page();
            else if (editing && confirm) {
                battery_input_editing_ = false;
                battery_page_->setFocus();
            } else if (editing && (up || down || left || right)) {
                auto *field = battery_page_row_ == 1 ? battery_capacity_.data() : battery_range_.data();
                const int max = field == battery_capacity_ ? 999 : 254;
                const int step = left || right ? 10 : 1;
                bool valid = false;
                const int current = field->text().toInt(&valid);
                const int next = qBound(field == battery_capacity_ ? 1 : 0,
                    (valid ? current : 0) + ((up || right) ? step : -step), max);
                field->setText(next ? QString::number(next) : QString());
            } else if (up || down) {
                battery_input_editing_ = false;
                battery_page_row_ = (battery_page_row_ + (down ? 1 : 4)) % 5;
            }
            else if (battery_page_row_ == 0 && (confirm || left || right))
                battery_voltage_->setCurrentIndex((battery_voltage_->currentIndex() + (left ? 2 : 1)) % 3);
            else if (battery_page_row_ == 1 && (confirm || left || right)) {
                battery_input_editing_ = true;
                battery_page_->setFocus();
                battery_capacity_->selectAll();
            } else if (battery_page_row_ == 2 && (confirm || left || right)) {
                battery_input_editing_ = true;
                battery_page_->setFocus();
                battery_range_->selectAll();
            } else if (confirm && battery_page_row_ == 3) {
                bool valid_capacity = false, valid_range = false;
                const int capacity = battery_capacity_->text().toInt(&valid_capacity);
                const int range = battery_range_->text().isEmpty() ? 0 : battery_range_->text().toInt(&valid_range);
                const int volts = battery_voltage_->currentIndex() == 0 ? 48 : battery_voltage_->currentIndex() == 1 ? 60 : 72;
                const QByteArray setting = QByteArray::number(volts)
                    + QByteArray::number(capacity).rightJustified(3, '0')
                    + QByteArray::number(range).rightJustified(3, '0');
                feedback = valid_capacity && capacity > 0 && (range == 0 || (valid_range && range <= 254)) && save_battery(setting)
                    ? QString::fromUtf8("电池参数已保存")
                    : QString::fromUtf8("输入无效或保存失败");
                close_battery_page();
            } else if (confirm && battery_page_row_ == 4) {
                feedback = restore_battery() ? QString::fromUtf8("已恢复原车电池数据")
                                             : QString::fromUtf8("恢复失败，请重试");
                close_battery_page();
            }
            if (battery_page_ && battery_page_->isVisible()) refresh_battery_page();
            return true;
        }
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
            const int current = table(vehicle)->currentIndex().row();
            const int next = current < 0 ? 0 : (current + 1) % 2;
            if (select) select(vehicle, next);
            refresh();
        } else {
            const int row = table(vehicle)->currentIndex().row();
            const int setting = card_setting();
            if (setting < 0) {
                hint->setText(QString::fromUtf8("读取失败，请重试"));
                return true;
            }
            if (row == 0) {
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
    QPointer<QWidget> vehicle, battery_host_, ota_dialog;
    QPointer<QLabel> hint;
    QPointer<QLabel> version_label_;
    QPointer<QWidget> battery_page_;
    QPointer<QLabel> battery_page_rows_[5];
    QPointer<QComboBox> battery_voltage_;
    QPointer<QLineEdit> battery_capacity_, battery_range_;
    int battery_page_row_ = 0;
    bool battery_input_editing_ = false;
    bool editing_opacity = false;
    int opacity = 100;
    int consumed_key = 0;
    QString feedback;
    unsigned last_battery_config = ~0u;
    unsigned battery_sync_ticks = 0;

    void sync_battery() {
        if (!meter) return;
        const unsigned config = battery_config();
        if (!config && last_battery_config == ~0u) return;
        if (config == last_battery_config) {
            if (!config || ++battery_sync_ticks < 8) return;
        }
        if (send_battery_config(meter, config)) {
            last_battery_config = config;
            battery_sync_ticks = 0;
        }
    }

    void open_battery_page(QWidget *host) {
        if (!host) return;
        if (!battery_page_) {
            battery_page_ = new QWidget(host->parentWidget());
            battery_page_->setObjectName(QStringLiteral("ae5BatterySettings"));
            battery_page_->setFocusPolicy(Qt::StrongFocus);
            battery_page_->setStyleSheet(QStringLiteral("background:#000;color:#fff"));
            auto *title = new QLabel(QString::fromUtf8("电池参数"), battery_page_);
            title->setGeometry(16, 54, 900, 68);
            title->setStyleSheet(QStringLiteral("font-size:54px;font-weight:bold;color:#fff;background:transparent"));
            battery_voltage_ = new QComboBox(battery_page_);
            battery_voltage_->addItems({QStringLiteral("48 V"), QStringLiteral("60 V"), QStringLiteral("72 V")});
            battery_capacity_ = new QLineEdit(battery_page_);
            battery_capacity_->setValidator(new QIntValidator(1, 999, battery_capacity_));
            battery_capacity_->setMaxLength(3);
            battery_capacity_->setPlaceholderText(QString::fromUtf8("输入容量 Ah"));
            battery_range_ = new QLineEdit(battery_page_);
            battery_range_->setValidator(new QIntValidator(0, 254, battery_range_));
            battery_range_->setMaxLength(3);
            battery_range_->setPlaceholderText(QString::fromUtf8("留空自动估算"));
            QWidget *controls[] = {battery_voltage_, battery_capacity_, battery_range_, nullptr, nullptr};
            const QString labels[] = {QString::fromUtf8("电压"), QString::fromUtf8("容量 Ah"),
                                      QString::fromUtf8("预设续航 km"), QString::fromUtf8("保存并返回"),
                                      QString::fromUtf8("恢复原车数据")};
            for (int i = 0; i < 5; ++i) {
                auto *line = new QWidget(battery_page_);
                line->setGeometry(16, 120 + i * 64, 524, 64);
                auto *line_layout = new QHBoxLayout(line);
                line_layout->setContentsMargins(0, 0, 0, 0);
                auto *row = new QLabel(line);
                battery_page_rows_[i] = row;
                row->setFixedHeight(54);
                row->setText(labels[i]);
                row->setMargin(12);
                row->setStyleSheet(QStringLiteral("font-size:28px;color:#fff;background:transparent"));
                line_layout->addWidget(row, 1);
                if (controls[i]) {
                    controls[i]->setFixedHeight(54);
                    line_layout->addWidget(controls[i], 1);
                }
            }
            auto *hint = new QLabel(QString::fromUtf8("上下选择，SET 编辑/保存，BACK 返回"), battery_page_);
            hint->setGeometry(16, 518, 1000, 38);
            hint->setStyleSheet(QStringLiteral("font-size:22px;color:#fff;background:#000"));
        }
        const QByteArray previous = current_battery();
        if (!previous.isEmpty()) {
            const int volts = (previous[0] - '0') * 10 + previous[1] - '0';
            battery_voltage_->setCurrentIndex(volts == 48 ? 0 : volts == 60 ? 1 : 2);
            battery_capacity_->setText(QString::fromLatin1(previous.constData() + 2, 3));
            battery_range_->setText(previous.size() == 8 && QByteArray(previous.constData() + 5, 3) != "000"
                ? QString::fromLatin1(previous.constData() + 5, 3) : QString());
        } else {
            battery_voltage_->setCurrentIndex(2);
            battery_capacity_->clear();
            battery_range_->clear();
        }
        battery_input_editing_ = false;
        battery_page_row_ = 0;
        battery_host_ = host;
        if (!battery_page_->parentWidget()) battery_page_->setParent(host->parentWidget());
        else if (battery_page_->parentWidget() != host->parentWidget()) battery_page_->setParent(host->parentWidget());
        battery_page_->setGeometry(host->geometry());
        host->hide();
        battery_page_->show();
        battery_page_->raise();
        battery_page_->setFocus();
        refresh_battery_page();
    }

    void close_battery_page() {
        if (battery_page_) battery_page_->hide();
        QWidget *host = battery_host_.data();
        battery_host_.clear();
        if (host) {
            host->show();
            host->raise();
            host->setFocus();
            refresh_host(host);
        }
    }

    void refresh_host(QWidget *host) {
        if (!host) return;
        if (host == vehicle) refresh();
        else if (host->inherits("MotoSet")) refresh_moto(host);
    }

    void refresh_battery_page() {
        if (!battery_page_) return;
        battery_page_->setFocusPolicy(Qt::StrongFocus);
        for (int i = 0; i < 5; ++i) {
            const QString style = i == battery_page_row_
                ? QStringLiteral("font-size:28px;font-weight:bold;color:#000;background:#faef51")
                : QStringLiteral("font-size:28px;color:#fff;background:transparent");
            battery_page_rows_[i]->setStyleSheet(style);
            QWidget *control = i == 0 ? static_cast<QWidget *>(battery_voltage_.data())
                : i == 1 ? static_cast<QWidget *>(battery_capacity_.data())
                : i == 2 ? static_cast<QWidget *>(battery_range_.data()) : nullptr;
            if (control) control->setStyleSheet(i == battery_page_row_
                ? QStringLiteral("font-size:28px;color:#000;background:#faef51")
                : QStringLiteral("font-size:28px;color:#fff;background:#202020"));
        }
    }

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
        auto select = native_symbol<void (*)(QWidget *)>(
            vehicle, "_ZN15FirstBaseWidget15UpdateSelectRowEv");
        if (select) select(vehicle);
        hint->setText(!feedback.isEmpty() ? feedback : setting < 0
            ? QString::fromUtf8("读取失败，请重试")
            : editing_opacity ? QString::fromUtf8("上下调节透明度，SET 保存，BACK 取消")
                              : QString::fromUtf8("上下选择，SET 修改，BACK 返回"));
        feedback.clear();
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
    } else if (widget->inherits("MotoSet")) {
        if (!widget->property("ae5MotoRows").toBool()) {
            list.prepend(menu_entry(QString::fromUtf8("精准续航")));
            list.prepend(menu_entry(QString::fromUtf8("电池参数")));
            widget->setProperty("ae5MotoRows", true);
        }
    } else if (widget->inherits("SystemSet") && widget->objectName() != QStringLiteral("ae5VehicleSettings")) {
        const int row = qMax(0, list.size() - 2);
        widget->setProperty("ae5OtaRow", row);
        list.insert(row, menu_entry(QStringLiteral("OTA Update")));
    }
    original(widget, parent);
    if (widget->inherits("MotoSet") && settings) settings->refresh_moto(widget);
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

extern "C" void ae5_moto_confirm(QWidget *, OperatorPtr)
    asm("_ZN7MotoSet13RightOperatorE14QSharedPointerI14OperatorWidgetE");
void ae5_moto_confirm(QWidget *widget, OperatorPtr previous) {
    if (widget && widget->inherits("MotoSet") && settings) {
        const int row = table(widget)->currentIndex().row();
        if (row == 0 || row == 1) {
            settings->activate_moto(widget, row);
            return;
        }
    }
    auto original = native_symbol<RightOperator>(
        widget, "_ZN7MotoSet13RightOperatorE14QSharedPointerI14OperatorWidgetE");
    if (original) original(widget, previous);
}
