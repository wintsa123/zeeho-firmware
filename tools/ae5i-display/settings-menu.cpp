#include "ride-analysis.h"
#include <QCoreApplication>
#include <QDateTime>
#include <QAbstractItemDelegate>
#include <QColor>
#include <QByteArray>
#include <QKeyEvent>
#include <QGraphicsProxyWidget>
#include <QGraphicsOpacityEffect>
#include <QLabel>
#include <QList>
#include <QHBoxLayout>
#include <QPainter>
#include <QPointer>
#include <QItemSelectionModel>
#include <QSharedPointer>
#include <QSaveFile>
#include <QStyle>
#include <QStyleOptionViewItem>
#include <QStyleOptionGraphicsItem>
#include <QTableView>
#include <QTimer>
#include <QElapsedTimer>
#include <QThread>
#include <climits>
#include <QVariant>
#include <QVBoxLayout>
#include <QWidget>

#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <ctime>
#include <cstdio>
#include <cstring>
#include <dlfcn.h>
#include <fcntl.h>
#include <link.h>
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
constexpr char power_path[] = "/media/flash/userdata/.zeehomb-power-display";
constexpr char power_position_path[] = "/media/flash/userdata/.zeehomb-power-position";
constexpr char offline_wallpaper_path[] = "/media/flash/userdata/.zeehomb-offline-wallpaper";
// Translate legacy saved offsets to the numeral center's distance above the y=300..301 midline.
constexpr int power_position_midline_offset = 94;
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

bool sync_userdata_directory();

// Bit 0 keeps the legacy display switch, bit 1 selects kW instead of W.
unsigned char power_setting() {
    int fd = open(power_path, O_RDONLY | O_NOFOLLOW | O_CLOEXEC);
    if (fd < 0) return errno == ENOENT ? 1 : 0;
    unsigned char value = 1;
    const auto size = read(fd, &value, 1);
    close(fd);
    return size == 1 && value <= 3 ? value : 1;
}

bool save_power_setting(unsigned char value) {
    int fd = open(power_path, O_CREAT | O_WRONLY | O_TRUNC | O_NOFOLLOW | O_CLOEXEC, 0600);
    if (fd < 0) return false;
    bool saved = write(fd, &value, 1) == 1;
    if (saved) saved = fsync(fd) == 0;
    close(fd);
    if (saved) saved = sync_userdata_directory();
    return saved;
}

int power_position() {
    int fd = open(power_position_path, O_RDONLY | O_NOFOLLOW | O_CLOEXEC);
    if (fd < 0) return 10;
    char data[16];
    const auto size = read(fd, data, sizeof(data));
    close(fd);
    if (size <= 0 || size > 4) return 10;
    bool valid = false;
    const int value = QByteArray(data, size).toInt(&valid);
    return valid && value >= -999 && value <= 999 ? value : 10;
}

bool save_power_position(int value) {
    if (value < -999 || value > 999) return false;
    QSaveFile file(QString::fromLatin1(power_position_path));
    if (!file.open(QIODevice::WriteOnly)) return false;
    const QByteArray data = QByteArray::number(value);
    if (file.write(data) != data.size() || !file.commit()) return false;
    return sync_userdata_directory();
}

bool sync_userdata_directory() {
    int fd = open("/media/flash/userdata", O_RDONLY | O_DIRECTORY | O_CLOEXEC);
    if (fd < 0) return false;
    bool saved = fsync(fd) == 0;
    close(fd);
    if (!saved) sync();
    return true;
}

bool offline_wallpaper_enabled() {
    int fd = open(offline_wallpaper_path, O_RDONLY | O_NOFOLLOW | O_CLOEXEC);
    if (fd < 0) return false;
    char value[2];
    const auto size = read(fd, value, sizeof(value));
    close(fd);
    return size == 1 && value[0] == '1';
}

bool save_offline_wallpaper(bool enabled) {
    QSaveFile file(QString::fromLatin1(offline_wallpaper_path));
    if (!file.open(QIODevice::WriteOnly)) return false;
    if (file.write(enabled ? "1" : "0", 1) != 1 || !file.commit()) return false;
    return sync_userdata_directory();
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
        if (range > 999) return false;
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

struct SetItem6Data {
    unsigned char bytes[12];
};

struct LoadedSymbolQuery {
    const char *library;
    const char *symbol;
    void *result;
};

int loaded_symbol_callback(struct dl_phdr_info *info, size_t, void *data) {
    auto *query = static_cast<LoadedSymbolQuery *>(data);
    if (!info->dlpi_name || !info->dlpi_name[0]) return 0;
    const char *slash = std::strrchr(info->dlpi_name, '/');
    const char *base = slash ? slash + 1 : info->dlpi_name;
    if (std::strcmp(base, query->library)) return 0;
    void *library = dlopen(info->dlpi_name, RTLD_LAZY | RTLD_NOLOAD);
    if (!library) return 0;
    query->result = dlsym(library, query->symbol);
    dlclose(library);
    return 1;
}

void *loaded_library_symbol(const char *library, const char *symbol) {
    void *handle = dlopen(library, RTLD_LAZY | RTLD_NOLOAD);
    void *result = handle ? dlsym(handle, symbol) : nullptr;
    if (handle) dlclose(handle);
    if (result) return result;
    LoadedSymbolQuery query{library, symbol, nullptr};
    dl_iterate_phdr(loaded_symbol_callback, &query);
    return query.result;
}

void *ipc_module_instance() {
    using GetInstance = void *(*)();
    auto get_instance = reinterpret_cast<GetInstance>(
        loaded_library_symbol("libnipcmodule.so", "_ZN9IpcModule11getInstanceEv"));
    return get_instance ? get_instance() : nullptr;
}

bool read_set_item6(SetItem6Data &data) {
    using GetItem = SetItem6Data (*)(void *);
    auto get_item = reinterpret_cast<GetItem>(
        loaded_library_symbol("libnipcmodule.so", "_ZN9IpcModule16get_ipc_setItem6Ev"));
    void *instance = ipc_module_instance();
    if (!get_item || !instance) return false;
    data = get_item(instance);
    return true;
}

bool write_set_item6(const SetItem6Data &data) {
    using SetItem = bool (*)(void *, uint32_t, uint32_t, uint32_t);
    auto set_item = reinterpret_cast<SetItem>(
        loaded_library_symbol("libnipcmodule.so", "_ZN9IpcModule16ipc_set_setItem6E16_tStrInfo_SetIt6"));
    void *instance = ipc_module_instance();
    if (!set_item || !instance) return false;
    const uint32_t word0 = static_cast<uint32_t>(data.bytes[0])
        | (static_cast<uint32_t>(data.bytes[1]) << 8)
        | (static_cast<uint32_t>(data.bytes[2]) << 16)
        | (static_cast<uint32_t>(data.bytes[3]) << 24);
    const uint32_t word1 = static_cast<uint32_t>(data.bytes[4])
        | (static_cast<uint32_t>(data.bytes[5]) << 8)
        | (static_cast<uint32_t>(data.bytes[6]) << 16)
        | (static_cast<uint32_t>(data.bytes[7]) << 24);
    const uint32_t word2 = static_cast<uint32_t>(data.bytes[8])
        | (static_cast<uint32_t>(data.bytes[9]) << 8)
        | (static_cast<uint32_t>(data.bytes[10]) << 16)
        | (static_cast<uint32_t>(data.bytes[11]) << 24);
    return set_item(instance, word0, word1, word2);
}

bool precise_range_enabled() {
    SetItem6Data data{};
    if (!read_set_item6(data)) return false;
    return (data.bytes[0] & 0x03) == 0x01;
}

bool save_precise_range(bool enabled) {
    SetItem6Data data{};
    if (!read_set_item6(data)) return false;
    data.bytes[0] = static_cast<unsigned char>((data.bytes[0] & ~0x03u) | (enabled ? 0x01u : 0x00u));
    return write_set_item6(data);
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

void install_moto_delegate(QWidget *moto);
void install_car_delegate(QWidget *car);
QLabel *vehicle_image_label(QWidget *parent, const char *name, const QRect &geometry,
                            const QString &resource);
void update_moto_art(QWidget *moto, int row);
void connect_moto_art(QWidget *moto);

struct PowerState {
    bool valid = false;
    std::int32_t raw = -1;
    int gear = -1;
    unsigned short speed = 0xffff;
};

const char *mcu_module(QWidget *widget) {
    if (!widget) return nullptr;
    Dl_info info;
    if (!dladdr(*reinterpret_cast<void **>(widget), &info)) return nullptr;
    using GetModule = void *(*)(void);
    auto get_module = reinterpret_cast<GetModule>(
        reinterpret_cast<uintptr_t>(info.dli_fbase) + mcu_instance_plt);
    void *module = get_module();
    if (!module || !*reinterpret_cast<void **>(static_cast<char *>(module) + mcu_cfcp_offset)) {
        return nullptr;
    }
    return static_cast<const char *>(module);
}

PowerState read_power_state(QWidget *widget) {
    PowerState state;
    const auto *bytes = mcu_module(widget);
    if (!bytes) return state;
    std::memcpy(&state.raw, bytes + 0x10, sizeof(state.raw));
    state.gear = static_cast<unsigned char>(bytes[0x2c]);
    // WS wheel reports carry a raw-sample marker in the upper half of this word.
    std::memcpy(&state.speed, bytes + 0xc, sizeof(state.speed));
    state.valid = true;
    return state;
}

QWidget *create_power_badge(QWidget *parent, QPointer<QLabel> &value, QPointer<QLabel> &unit) {
    auto *badge = new QWidget(parent);
    badge->setObjectName(QStringLiteral("ae5PowerBadge"));
    badge->setAttribute(Qt::WA_TransparentForMouseEvents);
    badge->setFocusPolicy(Qt::NoFocus);
    badge->setStyleSheet(QStringLiteral("background:transparent;border:0"));
    auto *layout = new QHBoxLayout(badge);
    layout->setContentsMargins(0, 0, 0, 0);
    layout->setSpacing(4);
    value = new QLabel(QStringLiteral("--"), badge);
    value->setAlignment(Qt::AlignRight | Qt::AlignBottom);
    value->setStyleSheet(QStringLiteral(
        "font-family:'Alibaba PuHuiTi';font-size:30px;font-weight:bold;"
        "color:#ffffff;background:transparent;border:0"));
    unit = new QLabel(QStringLiteral("W"), badge);
    unit->setAlignment(Qt::AlignLeft | Qt::AlignBottom);
    unit->setStyleSheet(QStringLiteral(
        "font-family:'Alibaba PuHuiTi';font-size:18px;font-weight:bold;"
        "color:#00ffae;background:transparent;border:0"));
    unit->setContentsMargins(0, 0, 0, 3);
    layout->addStretch(1);
    layout->addWidget(value);
    layout->addWidget(unit);
    layout->addStretch(1);
    badge->setFixedSize(243, 42);
    return badge;
}

QString power_text(std::int32_t raw, unsigned char setting) {
    // Match the AE5I stock instantaneous-consumption conversion, including its invalid value.
    const double watts = raw == -1 ? 0.0 : static_cast<double>(raw) * 0.1 - 30000.0;
    return setting & 2 ? QString::number(watts / 1000.0, 'f', 1)
                       : QString::number(watts, 'f', 0);
}

void sync_mirror_bars();
void read_ride_cache(QWidget *widget);

using AngleReader = RideAnalysis::OemAngles (*)(const char *);
AngleReader angle_reader() {
    static const auto original = reinterpret_cast<AngleReader>(loaded_library_symbol(
        "libmcucommodule.so", "_ZN12MCUCOMModule23qmi8658_read_sensordataEv"));
    return original;
}

qint64 monotonic_ms() {
    QElapsedTimer now;
    now.start();
    return now.msecsSinceReference();
}

class RideWriter final : public QThread {
public:
    RideAnalysis::LeanHistory monthly;
    RideAnalysis::TripLeanHistory trip;

    void run() override {
        if (monthly.dirty && monthly.save()) sync_userdata_directory();
        trip.save();
    }
};

class Settings;
Settings *settings;

class Settings final : public QObject {
public:
    explicit Settings(QCoreApplication *app) : QObject(app) {
        lean_history.load();
        trip_lean_history.load();
        QObject::connect(app, &QCoreApplication::aboutToQuit, this, [this] { flush_history(false, true); });
        midpoint.setSingleShot(true);
        midpoint.setTimerType(Qt::PreciseTimer);
        QObject::connect(&midpoint, &QTimer::timeout, this, [this] {
            if (RideAnalysis::midpoint_on_time(midpoint_due, monotonic_ms()))
                read_lean(mcu_module(meter), false);
        });
        app->installEventFilter(this);
        auto *timer = new QTimer(this);
        QObject::connect(timer, &QTimer::timeout, this, [this] {
            const auto state = read_power_state(meter);
            trim_trip_history();
            flush_history(state.valid && state.gear == 1);
            if (analysis_canvas && analysis_canvas->isVisible()) analysis_canvas->update();
            sync_battery();
            sync_mirror_bars();
            update_power_badge();
            update_power_preview();
        });
        timer->start(250);
    }

    QPointer<QWidget> meter, wifi_page;

    ~Settings() override { settings = nullptr; writer.wait(ULONG_MAX); }

    RideAnalysis::OemAngles read_lean(const char *module, bool primary) {
        const auto state = RideAnalysis::ride_state(module);
        const auto reader = angle_reader();
        if (!reader || (!primary && !state.speed)) return RideAnalysis::unavailable;
        if (primary) midpoint_due = monotonic_ms() + RideAnalysis::midpoint_ms;
        const unsigned timestamp = std::time(nullptr);
        const auto angles = reader(module);
        if (primary) {
            // Never queue a catch-up read if the OEM read already ran past the midpoint.
            const auto delay = midpoint_due - monotonic_ms();
            if (delay > 0) midpoint.start(int(delay));
            else midpoint.stop();
        }
        record_lean(RideAnalysis::ride_sample(angles, state, timestamp));
        return angles;
    }

    void record_lean(const RideAnalysis::LeanSample &sample) {
        if (!sample.timestamp) return;
        lean_history.sample(QDateTime::fromTime_t(sample.timestamp).date(), sample.angle, true, sample.speed);
        trip_lean_history.sample(sample.timestamp, sample.angle);
    }

    void flush_history(bool parked, bool quitting = false) {
        if (writing) {
            if (!writer.wait(quitting ? ULONG_MAX : 0UL)) return;
            trip_lean_history.finish_batch(writer.trip);
            lean_history.dirty |= writer.monthly.dirty;
            writing = false;
        }
        const bool entered_park = parked && !was_parked;
        was_parked = parked;
        if (!lean_history.dirty && !trip_lean_history.dirty()) return;
        if (!flush_age.isValid()) flush_age.start();
        if (!quitting && !entered_park && flush_age.elapsed() < 60000) return;
        flush_age.invalidate();
        writer.monthly = lean_history;
        lean_history.dirty = false;
        writer.trip = trip_lean_history.take_batch();
        writing = true;
        writer.start();
        if (quitting) writer.wait(ULONG_MAX);
    }

    void trim_trip_history() {
        const unsigned now = std::time(nullptr);
        if (now != last_trip_check) {
            last_trip_check = now;
            const auto *module = mcu_module(meter);
            if (module && module[0x270] == 1 && module[0x271] == 1
                    && static_cast<unsigned char>(module[0x27a]) == 0xcf
                    && static_cast<unsigned char>(module[0x27b]) == 0xcf) {
                const unsigned current_start = RideAnalysis::field<unsigned>(module, 0x280 + 0x12c);
                const unsigned previous_start = RideAnalysis::field<unsigned>(module, 0x3c4 + 0x12c);
                if (previous_start <= current_start) trip_lean_history.retain_from(previous_start);
            }
        }
    }

    enum class RideInfoType { Distance, Speed, Deceleration, Acceleration, Lean };

    void open_analysis(QWidget *menu) {
        if (!analysis_native) {
            auto create = native_symbol<QWidget *(*)(const QByteArray &, QWidget *)>(
                menu, "_ZN14ReflectFactory11newInstanceERK10QByteArrayP7QWidget");
            if (!create) return;
            analysis_native = create(QByteArray("RideDataInfo"), menu);
            if (!analysis_native) return;
            analysis_native->hide();
            auto *memory = reinterpret_cast<char *>(analysis_native.data());
            // OEM QList<InfoType> stores enum values indirectly, unlike QList<int>.
            *reinterpret_cast<QList<RideInfoType> *>(memory + 0x6c) = {
                RideInfoType::Distance, RideInfoType::Speed, RideInfoType::Acceleration,
                RideInfoType::Deceleration, RideInfoType::Lean};
            auto init = native_symbol<void (*)(QWidget *)>(menu, "_ZN12RideDataInfo4InitEv");
            if (!init) { delete analysis_native.data(); return; }
            init(analysis_native);
            analysis_canvas = new QWidget(menu);
            analysis_canvas->setObjectName(QStringLiteral("ae5RideAnalysis"));
            analysis_canvas->setGeometry(420, 0, 604, 514);
            analysis_canvas->setAttribute(Qt::WA_TransparentForMouseEvents);
        }
        analysis_month = QDate::currentDate().toString(QStringLiteral("yyyy.MM"));
        read_ride_cache(analysis_native);
        auto request = native_symbol<void (*)(QWidget *)>(menu, "_ZN12RideDataInfo11requestDataEv");
        auto refresh_binding = native_symbol<void (*)()>(menu, "_ZN12RideDataInfo13getNoBindFlagEv");
        auto refresh_expiry = native_symbol<void (*)()>(menu, "_ZN12RideDataInfo20getserviceExpireFlagEv");
        if (refresh_binding) refresh_binding();
        if (refresh_expiry) refresh_expiry();
        const auto *no_bind = native_symbol<const bool *>(menu, "_ZN15CurrentDataInfo13m_noBoundFlagE");
        const auto *expired = native_symbol<const bool *>(menu, "_ZN15CurrentDataInfo19m_serviceExpireFlagE");
        if (request && no_bind && expired && !*no_bind && !*expired) request(analysis_native);
        analysis_canvas->show();
        analysis_canvas->raise();
        menu->update();
    }

    struct MonthlyRide {
        int status, distance, duration, speed, acceleration, deceleration, lean, unused;
        QString start, end, month;
    };
    static_assert(sizeof(MonthlyRide) == 0x2c, "native monthly record layout");

    const QList<MonthlyRide> &analysis_records() const {
        return *reinterpret_cast<const QList<MonthlyRide> *>(
            reinterpret_cast<const char *>(analysis_native.data()) + 0x88);
    }

    QStringList analysis_months() const {
        auto months = lean_history.months.keys();
        months.append(QDate::currentDate().toString(QStringLiteral("yyyy.MM")));
        for (const auto &record : analysis_records()) months.append(record.month);
        months.removeDuplicates();
        months.sort();
        return months;
    }

    void paint_analysis(QPainter &painter, bool active) {
        painter.fillRect(QRect(0, 0, 604, 514), Qt::black);
        painter.setRenderHint(QPainter::Antialiasing);
        QFont font(QStringLiteral("Alibaba PuHuiTi"));
        font.setPixelSize(22);
        painter.setFont(font);
        const QColor green(QStringLiteral("#16FBAD"));
        if (active) {
            const auto months = analysis_months();
            painter.setPen(QColor(QStringLiteral("#b5c3be")));
            painter.drawText(QRect(430, 12, 138, 28), Qt::AlignCenter,
                             RideAnalysis::adjacent_month(months, analysis_month, false));
            painter.drawText(QRect(430, 76, 138, 28), Qt::AlignCenter,
                             RideAnalysis::adjacent_month(months, analysis_month, true));
            painter.setPen(QPen(green, 2));
            painter.drawLine(554, 32, 554, 20);
            painter.drawLine(554, 20, 548, 26);
            painter.drawLine(554, 20, 560, 26);
            painter.drawLine(554, 84, 554, 96);
            painter.drawLine(554, 96, 548, 90);
            painter.drawLine(554, 96, 560, 90);
            painter.setPen(green);
            painter.drawText(QRect(430, 44, 138, 28), Qt::AlignCenter, analysis_month);
        }
        const MonthlyRide *record = nullptr;
        if (active) {
            for (const auto &item : analysis_records()) if (item.month == analysis_month) record = &item;
        }
        const int values[5] = {record ? record->distance : -1, record ? record->speed : -1,
            record ? record->acceleration : -1, record ? record->deceleration : -1,
            active ? lean_history.months.value(analysis_month, -1) : -1};
        const int scales[5] = {10000, 200, 30, 30, 70};
        const QString names[5] = {QString::fromUtf8("总里程"), QString::fromUtf8("极速"),
            QString::fromUtf8("急加速"), QString::fromUtf8("急减速"), QString::fromUtf8("机械压弯")};
        const QString units[5] = {QStringLiteral(" km"), QStringLiteral(" km/h"),
            QString::fromUtf8(" 次"), QString::fromUtf8(" 次"), QString::fromUtf8("°")};
        const QPoint center(302, 280);
        // The OEM Init generates the five radial vectors at +0x78 using its radar geometry.
        QList<QPoint> vectors;
        if (analysis_native) {
            vectors = *reinterpret_cast<const QList<QPoint> *>(
                reinterpret_cast<const char *>(analysis_native.data()) + 0x78);
        } else {
            for (int i = 0; i < 5; ++i) {
                const double angle = (-90 - 72 * i) * std::acos(-1.0) / 180;
                vectors.append(QPoint(qRound(115 * std::cos(angle)), qRound(115 * std::sin(angle))));
            }
        }
        if (vectors.size() != 5) return;
        QPoint vertices[5];
        for (int ring = 1; ring <= 4; ++ring) {
            QPolygon polygon;
            for (const auto &v : vectors) polygon.append(center + v * ring / 4);
            painter.setPen(QColor(QStringLiteral("#35534a")));
            painter.drawPolygon(polygon);
        }
        for (int i = 0; i < 5; ++i) {
            painter.setPen(QColor(QStringLiteral("#35534a")));
            painter.drawLine(center, center + vectors[i]);
            vertices[i] = center + vectors[i] * qBound(0, values[i], scales[i]) / scales[i];
            const QPoint label = center + vectors[i] * 17 / 10;
            painter.setPen(Qt::white);
            painter.drawText(QRect(label.x() - 100, label.y() - 25, 200, 28), Qt::AlignCenter, names[i]);
            const auto text = values[i] < 0 ? QStringLiteral("--") :
                (i == 0 ? QString::number(values[i] / 10.0, 'f', 1) : QString::number(values[i])) + units[i];
            painter.setPen(green);
            painter.drawText(QRect(label.x() - 100, label.y() + 4, 200, 28), Qt::AlignCenter, text);
        }
        painter.setPen(QPen(green, 2));
        painter.setBrush(QColor(22, 251, 173, 45));
        QPolygon polygon;
        for (int i = 0; i < 5; ++i) polygon.append(vertices[i]);
        if (active) painter.drawPolygon(polygon);
        painter.setBrush(green);
        for (int i = 0; i < 5; ++i) {
            if (values[i] < 0) continue;
            painter.drawEllipse(vertices[i], 3, 3);
        }
        painter.setPen(Qt::white);
        if (!active) {
            painter.drawText(QRect(0, 480, 604, 32), Qt::AlignCenter, QString::fromUtf8("按 SET 生成"));
            return;
        }
        auto *memory = reinterpret_cast<const unsigned char *>(analysis_native.data());
        QString status;
        const auto *no_bind = native_symbol<const bool *>(analysis_native, "_ZN15CurrentDataInfo13m_noBoundFlagE");
        const auto *expired = native_symbol<const bool *>(analysis_native, "_ZN15CurrentDataInfo19m_serviceExpireFlagE");
        if (no_bind && *no_bind) status = QString::fromUtf8("车辆未绑定");
        else if (expired && *expired) status = QString::fromUtf8("服务已到期");
        else if (memory[0xd8]) status = QString::fromUtf8("正在刷新");
        else if (!record) status = QString::fromUtf8("暂无月度云端数据");
        painter.drawText(QRect(0, 480, 604, 32), Qt::AlignCenter, status);
    }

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
            *reinterpret_cast<int *>(reinterpret_cast<char *>(vehicle.data()) + 0x90) = 5;
            *reinterpret_cast<int *>(reinterpret_cast<char *>(vehicle.data()) + 0x18) = 1;
            entries(vehicle).append(menu_entry(QString::fromUtf8("速度卡"), QString::fromLatin1(vehicle_route)));
            entries(vehicle).append(menu_entry(QString::fromUtf8("透明度"), QString::fromLatin1(vehicle_route)));
            entries(vehicle).append(menu_entry(QString::fromUtf8("实时功率数字"), QString::fromLatin1(vehicle_route)));
            entries(vehicle).append(menu_entry(QString::fromUtf8("功率单位"), QString::fromLatin1(vehicle_route)));
            entries(vehicle).append(menu_entry(QString::fromUtf8("功率位置"), QString::fromLatin1(vehicle_route)));
            entries(vehicle).append(menu_entry(QString::fromUtf8("离线壁纸"), QString::fromLatin1(vehicle_route)));
            vehicle->setGeometry(menu->rect());
            initialize(vehicle, vehicle);
            install_car_delegate(vehicle);
            auto update = native_symbol<void (*)(QWidget *)>(
                vehicle, "_ZN15FirstBaseWidget12UpdateWidgetEv");
            if (update) update(vehicle);
            hint = new QLabel(vehicle);
            hint->setGeometry(16, 518, 1000, 38);
            hint->setStyleSheet(QStringLiteral("background:#000;color:#fff;font-size:22px;border:0"));
            hint->raise();
        }
        editing_opacity = false;
        editing_power_position = false;
        auto select = native_symbol<void (*)(QWidget *, int)>(
            vehicle, "_ZN15FirstBaseWidget12SetSelectRowEi");
        if (select) select(vehicle, 0);
        refresh();
        vehicle->show();
        vehicle->raise();
        vehicle->setFocus();
        update_power_preview();
    }

    void refresh_moto(QWidget *moto) {
        if (!moto || !moto->inherits("MotoSet")) return;
        auto title = native_symbol<void (*)(QWidget *, int, QString, bool)>(
            moto, "_ZN15FirstBaseWidget12SetTitleDataEi7QStringb");
        if (!title) return;
        title(moto, 0, QString::fromUtf8("电池参数"), true);
        title(moto, 1, QString::fromUtf8("精准续航"), true);
        install_moto_delegate(moto);
        connect_moto_art(moto);
        update_moto_art(moto, table(moto) ? table(moto)->currentIndex().row() : -1);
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
        if (object == analysis_canvas && event->type() == QEvent::Paint) {
            QPainter painter(analysis_canvas);
            paint_analysis(painter, true);
            return true;
        }
        if (analysis_canvas && analysis_canvas->isVisible()) {
            if (event->type() == QEvent::KeyRelease && static_cast<QKeyEvent *>(event)->key() == consumed_key) {
                consumed_key = 0;
                return true;
            }
            if (event->type() == QEvent::KeyPress) {
                const int key = static_cast<QKeyEvent *>(event)->key();
                const bool up = key == Qt::Key_Up || key == 0x1100227;
                const bool down = key == Qt::Key_Down || key == 0x110022b;
                const bool back = key == Qt::Key_Left || key == Qt::Key_Back || key == 0x110022e;
                const bool set = key == Qt::Key_Right || key == Qt::Key_Return || key == Qt::Key_Enter
                    || key == 0x1100226 || key == 0x1100236;
                if (up || down || back || set) {
                    consumed_key = key;
                    if (back) { analysis_canvas->hide(); analysis_menu->update(); }
                    if (up || down) {
                        const auto months = analysis_months();
                        analysis_month = RideAnalysis::adjacent_month(months, analysis_month, down);
                        analysis_canvas->update();
                    }
                    return true;
                }
            }
        }
        if (event->type() == QEvent::KeyPress) {
            auto *page = analysis_menu.data();
            if (page && page->isVisible() && table(page)
                    && table(page)->currentIndex().row() == page->property("ae5AnalysisRow").toInt()) {
                const int key = static_cast<QKeyEvent *>(event)->key();
                if (key == Qt::Key_Right || key == Qt::Key_Return || key == Qt::Key_Enter
                        || key == 0x1100226 || key == 0x1100236) {
                    consumed_key = key;
                    open_analysis(page);
                    return true;
                }
            }
        }
        if (power_preview_graph_ && object == power_preview_graph_ && event->type() == QEvent::Paint) {
            if (power_proxy_ && power_proxy_->parentItem()) {
                auto *graph = power_proxy_->parentItem();
                QPainter painter(power_preview_graph_);
                painter.translate(-732, -110);
                painter.setWorldTransform(graph->sceneTransform(), true);
                QStyleOptionGraphicsItem option;
                graph->paint(&painter, &option, nullptr);
            }
            return true;
        }
        if (event->type() == QEvent::Show && object->inherits("BaseWidget")) {
            meter = static_cast<QWidget *>(object);
            ensure_power_badge();
            update_power_badge();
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
        if (battery_edit_page_ && battery_edit_page_->isVisible()) {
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
                                 code == Qt::Key_Return || code == Qt::Key_Enter ||
                                 code == Qt::Key_Right;
            const bool back = code == 0x110022e || code == Qt::Key_Back ||
                              code == Qt::Key_Left;
            const bool digit = code >= Qt::Key_0 && code <= Qt::Key_9;
            if (!up && !down && !confirm && !back && !digit) return false;
            consumed_key = code;
            if (back) {
                close_battery_editor();
                return true;
            }
            if (digit) {
                if (battery_edit_cursor_ >= 0 && battery_edit_cursor_ < 3) {
                    battery_edit_value_[battery_edit_cursor_] = code - Qt::Key_0;
                    if (battery_edit_cursor_ < 2) ++battery_edit_cursor_;
                }
            } else if (up || down) {
                if (battery_edit_cursor_ >= 0 && battery_edit_cursor_ < 3) {
                    int &value = battery_edit_value_[battery_edit_cursor_];
                    value = (value + (up ? 1 : 9)) % 10;
                }
            } else if (confirm) {
                if (battery_edit_cursor_ < 2) ++battery_edit_cursor_;
                else {
                    commit_battery_editor();
                    return true;
                }
            }
            refresh_battery_editor();
            return true;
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
            if (!up && !down && !confirm && !right && !left && !back) return false;
            consumed_key = code;
            if (back) {
                close_battery_page();
            } else if (up || down) {
                battery_page_row_ = (battery_page_row_ + (down ? 1 : 4)) % 5;
            } else if (battery_page_row_ == 0) {
                battery_volts_ = battery_volts_ == 48 ? 60 : battery_volts_ == 60 ? 72 : 48;
            } else if (battery_page_row_ == 1) {
                open_battery_editor(1);
            } else if (battery_page_row_ == 2) {
                open_battery_editor(2);
            } else if (confirm && battery_page_row_ == 3) {
                bool valid_capacity = false;
                const int capacity = battery_capacity_text_.toInt(&valid_capacity);
                const int range = battery_range_text_.isEmpty() ? 0 : battery_range_text_.toInt();
                const QByteArray setting = QByteArray::number(battery_volts_)
                    + QByteArray::number(capacity).rightJustified(3, '0')
                    + QByteArray::number(range).rightJustified(3, '0');
                const bool valid = valid_capacity && capacity > 0 && capacity <= 999
                    && range >= 0 && range <= 999;
                const bool saved = valid && save_battery(setting);
                feedback = saved ? QString::fromUtf8("电池参数已保存")
                    : valid ? QString::fromUtf8("保存失败，请重试")
                            : QString::fromUtf8("输入无效");
                if (saved) sync_battery();
                close_battery_page();
            } else if (confirm && battery_page_row_ == 4) {
                const bool restored = restore_battery();
                feedback = restored ? QString::fromUtf8("已恢复原车电池数据")
                                    : QString::fromUtf8("恢复失败，请重试");
                if (restored) sync_battery();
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
            if (editing_power_position) {
                editing_power_position = false;
                refresh();
            } else if (editing_opacity) {
                editing_opacity = false;
                refresh();
            } else {
                vehicle->hide();
                if (vehicle->parentWidget()) vehicle->parentWidget()->setFocus();
            }
        } else if (editing_power_position) {
            if (up) position = qMin(999, position + 1);
            if (down) position = qMax(-999, position - 1);
            if (confirm) {
                if (!save_power_position(position)) {
                    hint->setText(QString::fromUtf8("保存失败，请重试"));
                    return true;
                }
                editing_power_position = false;
            }
            refresh();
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
            const int count = entries(vehicle).size();
            const int next = current < 0 ? 0 : (current + (up ? count - 1 : 1)) % count;
            if (select) select(vehicle, next);
            refresh();
        } else {
            const int row = table(vehicle)->currentIndex().row();
            const int setting = card_setting();
            if (setting < 0 && row <= 1) {
                hint->setText(QString::fromUtf8("读取失败，请重试"));
                return true;
            }
            if (row == 0) {
                if (!save_card(true, setting & single_card ? 2 : 1)) {
                    hint->setText(QString::fromUtf8("保存失败，请重试"));
                    return true;
                }
            } else if (row == 1) {
                opacity = (setting & 127) - 1;
                editing_opacity = true;
            } else if (row == 4) {
                position = power_position();
                editing_power_position = true;
            } else if (row == 5) {
                const bool enabled = !offline_wallpaper_enabled();
                if (!save_offline_wallpaper(enabled)) {
                    hint->setText(QString::fromUtf8("保存失败，请重试"));
                    return true;
                }
                feedback = enabled ? QString::fromUtf8("离线壁纸已开启，壁纸槽位由车机保存")
                                   : QString::fromUtf8("离线壁纸已关闭");
            } else {
                const unsigned char value = power_setting() ^ (row == 2 ? 1 : 2);
                if (!save_power_setting(value)) {
                    hint->setText(QString::fromUtf8("保存失败，请重试"));
                    return true;
                }
                feedback = row == 2
                    ? (value & 1 ? QString::fromUtf8("实时功率数字已开启") : QString::fromUtf8("实时功率数字已关闭"))
                    : (value & 2 ? QString::fromUtf8("功率单位已设为 kW") : QString::fromUtf8("功率单位已设为 W"));
                update_power_badge();
            }
            refresh();
        }
        return true;
    }

private:
    QPointer<QWidget> vehicle, battery_host_, ota_dialog;
    QPointer<QLabel> hint;
    QPointer<QGraphicsProxyWidget> power_proxy_;
    QPointer<QWidget> power_badge_;
    QPointer<QLabel> power_value_;
    QPointer<QLabel> power_unit_;
    QPointer<QWidget> power_preview_, power_preview_badge_;
    QPointer<QWidget> power_preview_graph_;
    QPointer<QWidget> card_preview_;
    QPointer<QLabel> card_preview_rear_;
    QPointer<QGraphicsOpacityEffect> card_preview_opacity_;
    QPointer<QLabel> power_preview_value_, power_preview_unit_;
    QPointer<QLabel> version_label_;
    QPointer<QWidget> battery_page_, battery_edit_page_;
    QPointer<QWidget> battery_page_lines_[5];
    QPointer<QLabel> battery_page_rows_[5];
    QPointer<QLabel> battery_voltage_, battery_capacity_, battery_range_;
    QPointer<QLabel> battery_edit_title_, battery_edit_hint_, battery_edit_unit_, battery_edit_digits_[3];
    int battery_page_row_ = 0;
    int battery_volts_ = 72;
    QString battery_capacity_text_, battery_range_text_;
    int battery_edit_row_ = 0;
    int battery_edit_cursor_ = 0;
    int battery_edit_value_[3] = {0, 0, 0};
    bool editing_power_position = false;
    int position = 10;
    bool editing_opacity = false;
    int opacity = 100;
    int consumed_key = 0;
    RideAnalysis::LeanHistory lean_history;
public:
    RideAnalysis::TripLeanHistory trip_lean_history;
private:
    unsigned last_trip_check = 0;
    QTimer midpoint;
    qint64 midpoint_due = 0;
    RideWriter writer;
    QElapsedTimer flush_age;
    bool writing = false;
    bool was_parked = false;
    QPointer<QWidget> analysis_native, analysis_canvas;
public:
    QPointer<QWidget> analysis_menu;
private:
    QString analysis_month;
    QString feedback;
    unsigned last_battery_config = ~0u;
    unsigned battery_sync_ticks = 0;

    void ensure_power_badge() {
        if (!meter) return;
        auto *theme = *reinterpret_cast<QWidget **>(reinterpret_cast<char *>(meter.data()) + 0x44);
        if (!theme || !theme->inherits("DashTheme01")) return;
        // SW.1.01.15 stores DrawSportMode here, with its QGraphicsItem base at +8.
        auto *object = *reinterpret_cast<QObject **>(reinterpret_cast<char *>(theme) + 0x688);
        if (!object) return;
        auto *graph = reinterpret_cast<QGraphicsItem *>(reinterpret_cast<char *>(object) + 8);
        if (power_proxy_ && power_proxy_->parentItem() == graph) return;
        if (power_proxy_) delete power_proxy_.data();
        auto *proxy = new QGraphicsProxyWidget(graph);
        proxy->setAcceptedMouseButtons(Qt::NoButton);
        proxy->setFlag(QGraphicsItem::ItemIsFocusable, false);
        auto *badge = create_power_badge(nullptr, power_value_, power_unit_);
        badge->hide();
        proxy->setWidget(badge);
        proxy->setPos(graph->mapFromScene(QPointF(742, 184 - power_position())));
        power_proxy_ = proxy;
        power_badge_ = badge;
    }

    void update_power_badge() {
        if (!meter) return;
        ensure_power_badge();
        if (!power_badge_) return;
        power_proxy_->setPos(power_proxy_->parentItem()->mapFromScene(QPointF(742, 184 - power_position())));
        const PowerState state = read_power_state(meter);
        const bool riding = state.valid && state.gear >= 2 && state.gear <= 6;
        const unsigned char setting = power_setting();
        if (!(setting & 1) || !riding) {
            power_badge_->hide();
            return;
        }
        if (power_value_) power_value_->setText(power_text(state.raw, setting));
        if (power_unit_) power_unit_->setText(setting & 2 ? QStringLiteral("kW") : QStringLiteral("W"));
        power_badge_->show();
    }

    void update_power_preview() {
        if (!vehicle || !vehicle->isVisible()) return;
        const int row = table(vehicle)->currentIndex().row();
        const bool show = row >= 2 && row <= 4;
        if (!card_preview_) {
            card_preview_ = new QWidget(vehicle);
            card_preview_->setGeometry(556, 110, 468, 400);
            card_preview_->setAttribute(Qt::WA_TransparentForMouseEvents);
            card_preview_rear_ = vehicle_image_label(card_preview_, "ae5CardRear", QRect(18, 40, 400, 300),
                QString::fromUtf8(":/AE4i/卡片1.png"));
            vehicle_image_label(card_preview_, "ae5CardFront", QRect(50, 60, 400, 300),
                QString::fromUtf8(":/AE4i/卡片2.png"));
            card_preview_opacity_ = new QGraphicsOpacityEffect(card_preview_);
            card_preview_->setGraphicsEffect(card_preview_opacity_);
        }
        const int card = card_setting();
        card_preview_rear_->setVisible(!(card & single_card));
        card_preview_opacity_->setOpacity((editing_opacity ? opacity : (card & 127) - 1) / 100.0);
        card_preview_->setVisible(!show);
        if (!show) {
            if (power_preview_) power_preview_->hide();
            return;
        }
        if (!power_preview_) {
            power_preview_ = new QWidget(vehicle);
            power_preview_->setGeometry(556, 110, 468, 400);
            power_preview_->setAttribute(Qt::WA_TransparentForMouseEvents);
            power_preview_->setStyleSheet(QStringLiteral("background:#000;border:0"));
            power_preview_graph_ = new QWidget(power_preview_);
            power_preview_graph_->setGeometry(176, 0, 272, 400);
            power_preview_badge_ = create_power_badge(power_preview_, power_preview_value_, power_preview_unit_);
        }
        power_preview_graph_->update();
        const unsigned char setting = power_setting();
        const int offset = editing_power_position ? position : power_position();
        power_preview_value_->setText(power_text(423000, setting));
        power_preview_unit_->setText(setting & 2 ? QStringLiteral("kW") : QStringLiteral("W"));
        // Match the two-pixel inset of the badge embedded in the instrument scene.
        power_preview_badge_->move(188, 76 - offset);
        power_preview_badge_->setVisible(setting & 1);
        power_preview_->show();
        power_preview_->raise();
    }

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
            battery_voltage_ = new QLabel(battery_page_);
            battery_voltage_->setAlignment(Qt::AlignCenter);
            battery_capacity_ = new QLabel(battery_page_);
            battery_capacity_->setAlignment(Qt::AlignCenter);
            battery_range_ = new QLabel(battery_page_);
            battery_range_->setAlignment(Qt::AlignCenter);
            QWidget *controls[] = {battery_voltage_, battery_capacity_, battery_range_, nullptr, nullptr};
            const QString labels[] = {QString::fromUtf8("电压"), QString::fromUtf8("容量"),
                                      QString::fromUtf8("预设续航 km"), QString::fromUtf8("保存并返回"),
                                      QString::fromUtf8("恢复原车数据")};
            for (int i = 0; i < 5; ++i) {
                auto *line = new QWidget(battery_page_);
                battery_page_lines_[i] = line;
                line->setAttribute(Qt::WA_StyledBackground, true);
                line->setGeometry(16, 120 + i * 64, 540, 54);
                auto *line_layout = new QHBoxLayout(line);
                line_layout->setContentsMargins(12, 0, 8, 0);
                line_layout->setSpacing(0);
                auto *row = new QLabel(line);
                battery_page_rows_[i] = row;
                row->setText(labels[i]);
                row->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
                row->setStyleSheet(QStringLiteral("font-size:28px;color:#fff;background:transparent"));
                line_layout->addWidget(row, 1);
                if (controls[i]) {
                    controls[i]->setFixedSize(180, 40);
                    line_layout->addWidget(controls[i], 0, Qt::AlignVCenter);
                }
            }
            vehicle_image_label(battery_page_, "ae5BatteryScooter", QRect(556, 132, 512, 412),
                                QStringLiteral(":/res/AE4iMenu/LongMotoPic/che.png"));
            auto *hint = new QLabel(QString::fromUtf8("上下选择，SET 编辑/保存，BACK 返回"), battery_page_);
            hint->setGeometry(16, 518, 1000, 38);
            hint->setStyleSheet(QStringLiteral("font-size:22px;color:#fff;background:#000"));
        }
        const QByteArray previous = current_battery();
        if (!previous.isEmpty()) {
            battery_volts_ = (previous[0] - '0') * 10 + previous[1] - '0';
            const int capacity = previous.mid(2, 3).toInt();
            const int range = previous.size() == 8 ? previous.mid(5, 3).toInt() : 0;
            battery_capacity_text_ = QString::number(capacity);
            battery_range_text_ = range > 0 ? QString::number(range) : QString();
            if (battery_range_text_.isEmpty()) {
                const int preset = preset_range_for_capacity(capacity);
                if (preset > 0) battery_range_text_ = QString::number(preset);
            }
        } else {
            battery_volts_ = 72;
            battery_capacity_text_.clear();
            battery_range_text_.clear();
        }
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
        if (battery_edit_page_) battery_edit_page_->hide();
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
        battery_voltage_->setText(QString::number(battery_volts_) + QStringLiteral(" V"));
        battery_capacity_->setText(battery_capacity_text_.isEmpty()
            ? QString::fromUtf8("输入容量 Ah") : battery_capacity_text_ + QStringLiteral(" Ah"));
        battery_range_->setText(battery_range_text_.isEmpty()
            ? QString::fromUtf8("留空自动估算") : battery_range_text_);
        for (int i = 0; i < 5; ++i) {
            const bool selected = i == battery_page_row_;
            QWidget *line = battery_page_lines_[i];
            if (line) {
                line->setStyleSheet(selected
                    ? QStringLiteral("background:#faef51;border-radius:8px")
                    : QStringLiteral("background:transparent;border-radius:8px"));
            }
            const QString style = selected
                ? QStringLiteral("font-size:28px;font-weight:bold;color:#000;background:transparent")
                : QStringLiteral("font-size:28px;color:#fff;background:transparent");
            battery_page_rows_[i]->setStyleSheet(style);
            QWidget *control = i == 0 ? static_cast<QWidget *>(battery_voltage_.data())
                : i == 1 ? static_cast<QWidget *>(battery_capacity_.data())
                : i == 2 ? static_cast<QWidget *>(battery_range_.data()) : nullptr;
            if (!control) continue;
            const bool empty = (i == 1 && battery_capacity_text_.isEmpty())
                || (i == 2 && battery_range_text_.isEmpty());
            control->setStyleSheet(selected
                ? QStringLiteral("font-size:28px;color:#fff;background:#00141b;border-radius:8px")
                : empty ? QStringLiteral("font-size:28px;color:#888;background:transparent")
                        : QStringLiteral("font-size:28px;color:#fff;background:transparent"));
        }
    }

    int battery_edit_value() const {
        return battery_edit_value_[0] * 100 + battery_edit_value_[1] * 10 + battery_edit_value_[2];
    }

    void open_battery_editor(int row) {
        if (!battery_page_) return;
        battery_edit_row_ = row;
        const int value = qBound(0, (row == 1 ? battery_capacity_text_ : battery_range_text_).toInt(),
            999);
        battery_edit_value_[0] = value / 100;
        battery_edit_value_[1] = (value / 10) % 10;
        battery_edit_value_[2] = value % 10;
        battery_edit_cursor_ = 0;
        if (!battery_edit_page_) {
            battery_edit_page_ = new QWidget(battery_page_);
            battery_edit_page_->setObjectName(QStringLiteral("ae5BatteryEditor"));
            battery_edit_page_->setFocusPolicy(Qt::StrongFocus);
            battery_edit_page_->setStyleSheet(QStringLiteral("background:#000;color:#fff"));
            battery_edit_title_ = new QLabel(battery_edit_page_);
            battery_edit_title_->setAlignment(Qt::AlignHCenter | Qt::AlignVCenter);
            battery_edit_title_->setGeometry(16, 78, 992, 76);
            battery_edit_title_->setStyleSheet(
                QStringLiteral("font-size:48px;font-weight:bold;color:#fff;background:transparent"));
            const int box_width = 168;
            const int gap = 28;
            const int left = (1024 - box_width * 3 - gap * 2) / 2;
            for (int i = 0; i < 3; ++i) {
                auto *digit = new QLabel(battery_edit_page_);
                battery_edit_digits_[i] = digit;
                digit->setAlignment(Qt::AlignCenter);
                digit->setGeometry(left + i * (box_width + gap), 200, box_width, 180);
            }
            battery_edit_unit_ = new QLabel(battery_edit_page_);
            battery_edit_unit_->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
            battery_edit_unit_->setGeometry(left + 3 * (box_width + gap), 200, 60, 180);
            battery_edit_unit_->setStyleSheet(
                QStringLiteral("font-size:48px;color:#fff;background:transparent"));
            battery_edit_hint_ = new QLabel(
                QString::fromUtf8("上下调整数字，SET 下一位/确认，BACK 返回"), battery_edit_page_);
            battery_edit_hint_->setGeometry(16, 518, 1000, 38);
            battery_edit_hint_->setStyleSheet(
                QStringLiteral("font-size:22px;color:#fff;background:transparent"));
        }
        battery_edit_page_->setGeometry(battery_page_->rect());
        battery_edit_title_->setText(row == 1
            ? QString::fromUtf8("容量") : QString::fromUtf8("预设续航 km"));
        battery_edit_unit_->setText(row == 1 ? QString::fromUtf8("Ah") : QString::fromUtf8("km"));
        battery_edit_hint_->setText(QString::fromUtf8("上下调整数字，SET 下一位/确认，BACK 返回"));
        refresh_battery_editor();
        battery_edit_page_->show();
        battery_edit_page_->raise();
        battery_edit_page_->setFocus();
    }

    void close_battery_editor() {
        if (battery_edit_page_) battery_edit_page_->hide();
        if (battery_page_) battery_page_->setFocus();
    }

    void refresh_battery_editor() {
        if (!battery_edit_page_) return;
        for (int i = 0; i < 3; ++i) {
            if (!battery_edit_digits_[i]) continue;
            battery_edit_digits_[i]->setText(QString::number(battery_edit_value_[i]));
            battery_edit_digits_[i]->setStyleSheet(i == battery_edit_cursor_
                ? QStringLiteral("font-size:120px;font-weight:bold;color:#000;background:#faef51")
                : QStringLiteral("font-size:120px;font-weight:bold;color:#fff;background:#202020"));
        }
    }

    void commit_battery_editor() {
        const int value = battery_edit_value();
        if (battery_edit_row_ == 1) {
            if (value < 1 || value > 999) {
                if (battery_edit_hint_) battery_edit_hint_->setText(QString::fromUtf8("容量范围 1-999 Ah"));
                return;
            }
            battery_capacity_text_ = QString::number(value);
            if (battery_range_text_.isEmpty()) {
                const int preset = preset_range_for_capacity(value);
                if (preset > 0) battery_range_text_ = QString::number(preset);
            }
        } else {
            if (value < 0 || value > 999) {
                if (battery_edit_hint_) battery_edit_hint_->setText(QString::fromUtf8("续航范围 0-999 km"));
                return;
            }
            if (value == 0) {
                const int capacity = battery_capacity_text_.toInt();
                const int preset = preset_range_for_capacity(capacity);
                battery_range_text_ = preset > 0 ? QString::number(preset) : QString();
            } else {
                battery_range_text_ = QString::number(value);
            }
        }
        close_battery_editor();
        refresh_battery_page();
    }

    static int preset_range_for_capacity(int capacity) {
        static const int presets[][2] = {
            {23, 70},
            {60, 80},
            {100, 120},
            {140, 180},
        };
        for (const auto &preset : presets) {
            if (preset[0] == capacity) return preset[1];
        }
        return 0;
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
        const unsigned char power_config = power_setting();
        const QString power = power_config & 1
            ? QString::fromUtf8("开启") : QString::fromUtf8("关闭");
        title(vehicle, 0, QString::fromUtf8("速度卡"), true);
        title(vehicle, 1, QString::fromUtf8("透明度"), true);
        title(vehicle, 2, QString::fromUtf8("实时功率数字"), true);
        title(vehicle, 3, QString::fromUtf8("功率单位"), true);
        title(vehicle, 4, QString::fromUtf8("功率位置"), true);
        title(vehicle, 5, QString::fromUtf8("离线壁纸"), true);
        if (auto *view = table(vehicle)) {
            view->setProperty("ae5CarValue0", count);
            view->setProperty("ae5CarValue1", percent);
            view->setProperty("ae5CarValue2", power);
            view->setProperty("ae5CarValue3", power_config & 2 ? QStringLiteral("kW") : QStringLiteral("W"));
            const int position = (editing_power_position ? this->position : power_position())
                + power_position_midline_offset;
            view->setProperty("ae5CarValue4", (position > 0 ? QStringLiteral("+") : QString())
                              + QString::number(position));
            view->setProperty("ae5CarValue5", offline_wallpaper_enabled()
                              ? QString::fromUtf8("开启") : QString::fromUtf8("关闭"));
            view->viewport()->update();
        }
        auto select = native_symbol<void (*)(QWidget *)>(
            vehicle, "_ZN15FirstBaseWidget15UpdateSelectRowEv");
        if (select) select(vehicle);
        hint->setText(!feedback.isEmpty() ? feedback : setting < 0
            ? QString::fromUtf8("读取失败，请重试")
            : editing_power_position ? QString::fromUtf8("横线为 0，正数向上，负数向下，SET 保存，BACK 取消")
            : editing_opacity ? QString::fromUtf8("上下调节透明度，SET 保存，BACK 取消")
                              : QString::fromUtf8("上下选择，SET 修改，BACK 返回"));
        feedback.clear();
        hint->show();
        update_power_preview();
    }

};


class MotoValueDelegate final : public QAbstractItemDelegate {
public:
    MotoValueDelegate(QAbstractItemDelegate *base, QObject *parent)
        : QAbstractItemDelegate(parent), base_(base) {}

    void paint(QPainter *painter, const QStyleOptionViewItem &option,
               const QModelIndex &index) const override {
        if (base_) base_->paint(painter, option, index);
        const int row = index.row();
        if (row > 1) return;
        const QString value = row == 0
            ? (current_battery().isEmpty() ? QString::fromUtf8("默认") : QString::fromUtf8("自定义"))
            : precise_range_enabled() ? QString::fromUtf8("开启") : QString::fromUtf8("关闭");
        QFont font = option.font;
        font.setFamily(QStringLiteral("Alibaba PuHuiTi"));
        font.setPixelSize(30);
        painter->save();
        painter->setFont(font);
        painter->setPen(QColor(255, 255, 255));
        painter->drawText(option.rect.adjusted(352, -4, -8, -4),
                          Qt::AlignCenter, value);
        painter->restore();
    }

    QSize sizeHint(const QStyleOptionViewItem &option,
                   const QModelIndex &index) const override {
        return base_ ? base_->sizeHint(option, index) : QSize();
    }

private:
    QAbstractItemDelegate *base_;
};

void install_moto_delegate(QWidget *moto) {
    auto *view = table(moto);
    if (!view || view->property("ae5MotoDelegate").toBool()) return;
    auto *base = view->itemDelegate();
    if (!base) return;
    view->setItemDelegate(new MotoValueDelegate(base, view));
    view->setProperty("ae5MotoDelegate", true);
}

class CarValueDelegate final : public QAbstractItemDelegate {
public:
    CarValueDelegate(QAbstractItemDelegate *base, QTableView *view)
        : QAbstractItemDelegate(view), base_(base), view_(view) {}

    void paint(QPainter *painter, const QStyleOptionViewItem &option,
               const QModelIndex &index) const override {
        if (base_) base_->paint(painter, option, index);
        const int row = index.row();
        if (row < 0 || row > 5 || !view_) return;
        const QByteArray property = QByteArray("ae5CarValue") + QByteArray::number(row);
        const QString value = view_->property(property.constData()).toString();
        if (value.isEmpty()) return;
        QFont font = option.font;
        font.setFamily(QStringLiteral("Alibaba PuHuiTi"));
        font.setPixelSize(30);
        painter->save();
        painter->setFont(font);
        painter->setPen((option.state & QStyle::State_Selected)
                            ? QColor(0, 0, 0) : QColor(255, 255, 255));
        painter->drawText(option.rect.adjusted(352, -4, -8, -4),
                          Qt::AlignCenter, value);
        painter->restore();
    }

    QSize sizeHint(const QStyleOptionViewItem &option,
                   const QModelIndex &index) const override {
        return base_ ? base_->sizeHint(option, index) : QSize();
    }

private:
    QAbstractItemDelegate *base_;
    QPointer<QTableView> view_;
};

void install_car_delegate(QWidget *car) {
    auto *view = table(car);
    if (!view || view->property("ae5CarDelegate").toBool()) return;
    auto *base = view->itemDelegate();
    if (!base) return;
    view->setItemDelegate(new CarValueDelegate(base, view));
    view->setProperty("ae5CarDelegate", true);
}

QLabel *vehicle_image_label(QWidget *parent, const char *name, const QRect &geometry,
                            const QString &resource) {
    auto *label = parent->findChild<QLabel *>(QString::fromLatin1(name));
    if (!label) {
        label = new QLabel(parent);
        label->setObjectName(QString::fromLatin1(name));
        label->setAttribute(Qt::WA_TransparentForMouseEvents);
    }
    label->setFixedSize(geometry.size());
    label->move(geometry.topLeft());
    label->setAlignment(Qt::AlignCenter);
    label->setStyleSheet(QStringLiteral("background:transparent;border:0;image:url(%1)")
                             .arg(resource));
    label->clearMask();
    label->show();
    label->raise();
    return label;
}

void update_moto_art(QWidget *moto, int row) {
    if (!moto) return;
    const bool show = row == 0 || row == 1;
    if (!show && !moto->property("ae5MotoArtCreated").toBool()) return;
    auto *scooter = vehicle_image_label(moto, "ae5MotoScooter", QRect(556, 132, 512, 412),
                                        QStringLiteral(":/res/AE4iMenu/LongMotoPic/che.png"));
    auto *badge = vehicle_image_label(moto, "ae5MotoBadge", QRect(824, 140, 72, 72),
                                      row == 0
                                          ? QStringLiteral(":/res/AE4iMenu/ic_energy_nor.png")
                                          : QStringLiteral(":/res/AE4iMenu/ic_energy_sel.png"));
    scooter->setVisible(show);
    badge->setVisible(show);
    moto->setProperty("ae5MotoArtCreated", true);
}

void connect_moto_art(QWidget *moto) {
    if (!moto || moto->property("ae5MotoArtConnected").toBool()) return;
    auto *view = table(moto);
    if (!view || !view->selectionModel()) return;
    QPointer<QWidget> page(moto);
    QObject::connect(view->selectionModel(), &QItemSelectionModel::currentRowChanged,
                     moto, [page](const QModelIndex &current, const QModelIndex &) {
                         if (page) update_moto_art(page, current.row());
                     });
    moto->setProperty("ae5MotoArtConnected", true);
}

void read_ride_cache(QWidget *widget) {
    QFile file(QString::fromLatin1(RideAnalysis::cache_path));
    if (!file.open(QIODevice::ReadOnly) || file.size() > 12 * RideAnalysis::record_size) return;
    const auto bytes = file.readAll();
    if (!RideAnalysis::valid_records(bytes)) return;
    auto set = native_symbol<void (*)(QWidget *, const char *, int)>(
        widget, "_ZN12RideDataInfo11SetRideInfoEP9RIDE_INFOi");
    if (!set) return;
    auto *memory = reinterpret_cast<char *>(widget);
    reinterpret_cast<QList<Settings::MonthlyRide> *>(memory + 0x88)->clear();
    set(widget, bytes.constData(), bytes.size() / RideAnalysis::record_size);
}

void install_settings() { settings = new Settings(QCoreApplication::instance()); }
Q_COREAPP_STARTUP_FUNCTION(install_settings)

}  // namespace

extern "C" void ae5_trip_data(QWidget *, QPainter *)
    asm("_ZN15CurrentDataInfo8drawDataEP8QPainter");
void ae5_trip_data(QWidget *widget, QPainter *painter) {
    auto original = native_symbol<void (*)(QWidget *, QPainter *)>(
        widget, "_ZN15CurrentDataInfo8drawDataEP8QPainter");
    if (original) original(widget, painter);
    const auto *memory = reinterpret_cast<const char *>(widget);
    int angle = -1;
    const auto *module = mcu_module(widget);
    if (module && settings) {
        const int offset = widget->inherits("LastDataInfo") ? 0x3c4 : 0x280;
        const unsigned start = RideAnalysis::field<unsigned>(module, offset + 0x12c);
        const unsigned end = RideAnalysis::field<unsigned>(module, offset + 0x130);
        angle = settings->trip_lean_history.maximum(start, end);
    }
    const int speed = RideAnalysis::field<int>(memory, 0x74);
    const int acceleration = RideAnalysis::field<int>(memory, 0x78);
    const int deceleration = RideAnalysis::field<int>(memory, 0x7c);
    const bool miles = memory[0xac];
    const QString values[] = {
        angle < 0 ? QStringLiteral("--") : QString::number(angle) + QString::fromUtf8("°"),
        speed < 0 || speed >= 255 ? QStringLiteral("--")
            : QString::number(miles ? int(speed * 0.621) : speed)
                + (miles ? QStringLiteral(" mph") : QStringLiteral(" km/h")),
        acceleration < 0 || acceleration >= 65535 ? QStringLiteral("--")
            : QString::number(acceleration) + QString::fromUtf8(" 次"),
        deceleration < 0 || deceleration >= 65535 ? QStringLiteral("--")
            : QString::number(deceleration) + QString::fromUtf8(" 次"),
    };
    const QString labels[] = {QString::fromUtf8("压弯角度"), QString::fromUtf8("极速"),
        QString::fromUtf8("急加速"), QString::fromUtf8("急减速")};
    painter->save();
    QFont font(QStringLiteral("Alibaba PuHuiTi"));
    for (int i = 0; i < 4; ++i) {
        const int x = 738 + i % 2 * 145;
        const int y = 380 + i / 2 * 68;
        font.setPixelSize(25);
        painter->setFont(font);
        painter->setPen(QColor(QStringLiteral("#16FBAD")));
        painter->drawText(QRect(x, y, 138, 32), Qt::AlignLeft | Qt::AlignVCenter, values[i]);
        font.setPixelSize(20);
        painter->setFont(font);
        painter->setPen(Qt::white);
        painter->drawText(QRect(x, y + 32, 138, 26), Qt::AlignLeft | Qt::AlignVCenter, labels[i]);
    }
    painter->restore();
}

extern "C" void ae5_settings_paint(QWidget *, QPaintEvent *)
    asm("_ZN15FirstBaseWidget10paintEventEP11QPaintEvent");
void ae5_settings_paint(QWidget *widget, QPaintEvent *event) {
    if (widget->inherits("ZeehoSet") && table(widget)
            && widget->property("ae5AnalysisRow").isValid()
            && table(widget)->currentIndex().row() == widget->property("ae5AnalysisRow").toInt()) {
        // The OEM footer dereferences a Menu-registered RideDataInfo for this exact title.
        QPainter painter(widget);
        auto title = native_symbol<void (*)(QWidget *, QPainter *, QString)>(
            widget, "_ZN15FirstBaseWidget10paintTitleEP8QPainter7QString");
        if (title) title(widget, &painter, *reinterpret_cast<QString *>(reinterpret_cast<char *>(widget) + 0x68));
        QFont font(QStringLiteral("Alibaba PuHuiTi"));
        font.setPixelSize(22);
        painter.setFont(font);
        painter.setPen(Qt::white);
        const auto *canvas = widget->findChild<QWidget *>(QStringLiteral("ae5RideAnalysis"));
        if ((!canvas || !canvas->isVisible()) && settings) {
            painter.save();
            painter.translate(420, 0);
            settings->paint_analysis(painter, false);
            painter.restore();
        }
        const auto hint = canvas && canvas->isVisible()
            ? QString::fromUtf8("按「↑ ↓」切换月份  按「BACK」返回")
            : QString::fromUtf8("按「BACK」返回  按「SET」生成");
        painter.drawText(QRect(16, 514, 600, 36), Qt::AlignVCenter, hint);
        return;
    }
    const bool is_vehicle_page = widget->objectName() == QStringLiteral("ae5VehicleSettings");
    if (is_vehicle_page) {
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
    } else if (widget->inherits("ZeehoSet") && !widget->property("ae5AnalysisRow").isValid()) {
        for (int row = 0; row < list.size(); ++row) {
            if (list[row].next != QStringLiteral("PkwhDataInfo")) continue;
            auto analysis = list[row];
            analysis.title = QString::fromUtf8("骑行分析");
            analysis.next.clear();
            analysis.page.clear();
            list.insert(row, analysis);
            widget->setProperty("ae5AnalysisRow", row);
            if (settings) settings->analysis_menu = widget;
            break;
        }
    } else if (widget->inherits("MotoSet")) {
        if (!widget->property("ae5MotoRows").toBool()) {
            auto battery = menu_entry(QString::fromUtf8("电池参数"));
            battery.style = 2;
            battery.state = 0;
            auto precise = menu_entry(QString::fromUtf8("精准续航"));
            precise.style = 2;
            precise.state = 0;
            list.prepend(precise);
            list.prepend(battery);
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

#include "mirror-mode.inc"

extern "C" void ae5_wallpaper_update(void *, int, bool)
    asm("_ZN13platformtheme22slots_Wallpaper_updateEib");
void ae5_wallpaper_update(void *theme, int slot, bool from_wifi) {
    auto original = reinterpret_cast<void (*)(void *, int, bool)>(loaded_library_symbol(
        "libdashclustoractivity.so", "_ZN13platformtheme22slots_Wallpaper_updateEib"));
    // Slot zero restores the persisted selection, including the first MCU report at boot.
    if (original) original(theme, offline_wallpaper_enabled() && !from_wifi ? 0 : slot, from_wifi);
}

extern "C" void ae5_wallpaper_status(void *, int)
    asm("_ZN12MCUCOMModule33sendCustomWallpaperUsedStatusRespEi");
void ae5_wallpaper_status(void *module, int status) {
    if (offline_wallpaper_enabled()) return;
    auto original = reinterpret_cast<void (*)(void *, int)>(loaded_library_symbol(
        "libmcucommodule.so", "_ZN12MCUCOMModule33sendCustomWallpaperUsedStatusRespEi"));
    if (original) original(module, status);
}

extern "C" RideAnalysis::OemAngles ae5_read_angles(const char *)
    asm("_ZN12MCUCOMModule23qmi8658_read_sensordataEv");
RideAnalysis::OemAngles ae5_read_angles(const char *module) {
    const auto original = angle_reader();
    if (!original) return RideAnalysis::unavailable;
    // Only the SW15 periodic call site participates in ride statistics. Leave calibration alone.
    const auto caller = reinterpret_cast<uintptr_t>(__builtin_return_address(0)) & ~uintptr_t(1);
    const auto reader = reinterpret_cast<uintptr_t>(original) & ~uintptr_t(1);
    if (caller - reader == 0x4dc1a - 0x31ba8 && settings
            && QThread::currentThread() == settings->thread())
        return settings->read_lean(module, true);
    return original(module);
}

extern "C" void ae5_ride_cache(QWidget *) asm("_ZN12RideDataInfo16readDataFromFileEv");
void ae5_ride_cache(QWidget *widget) {
    read_ride_cache(widget);
}

extern "C" void ae5_ride_records(QWidget *, const char *, int)
    asm("_ZN12RideDataInfo11SetRideInfoEP9RIDE_INFOi");
void ae5_ride_records(QWidget *widget, const char *records, int count) {
    if (!records || count <= 0 || count > 12
            || !RideAnalysis::valid_records(QByteArray(records, count * RideAnalysis::record_size))) return;
    auto original = native_symbol<void (*)(QWidget *, const char *, int)>(
        widget, "_ZN12RideDataInfo11SetRideInfoEP9RIDE_INFOi");
    if (original) original(widget, records, count);
}

extern "C" void ae5_ride_write(QWidget *, const char *, int)
    asm("_ZN12RideDataInfo15writeDataToFileEPci");
void ae5_ride_write(QWidget *, const char *records, int size) {
    if (!records || size <= 0 || size > 12 * RideAnalysis::record_size) return;
    const QByteArray bytes(records, size);
    if (!RideAnalysis::valid_records(bytes)) return;
    QSaveFile file(QString::fromLatin1(RideAnalysis::cache_path));
    if (file.open(QIODevice::WriteOnly) && file.write(bytes) == bytes.size() && file.commit())
        sync_userdata_directory();
}
