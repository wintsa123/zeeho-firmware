#ifndef AE5_RIDE_ANALYSIS_H
#define AE5_RIDE_ANALYSIS_H

#include <QDate>
#include <QFile>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QMap>
#include <QSaveFile>
#include <QStringList>
#include <cmath>
#include <cstdlib>
#include <cctype>
#include <cerrno>
#include <cstring>
#include <unistd.h>

namespace RideAnalysis {
constexpr int record_size = 0x144;
constexpr char cache_path[] = "/media/flash/userdata/rideData.txt";
constexpr char lean_path[] = "/media/flash/userdata/.zeehomb-ride-analysis.json";
constexpr char trip_lean_path[] = "/media/flash/userdata/.zeehomb-trip-lean.bin";
constexpr char sensor_path[] = "/sys/devices/virtual/misc/qmi8658/qmi8610/sensordata";

QString adjacent_month(const QStringList &months, const QString &current, bool newer) {
    if (months.isEmpty()) return current;
    const int index = qMax(0, months.indexOf(current));
    return months[(index + months.size() + (newer ? 1 : -1)) % months.size()];
}

template<typename T> T field(const char *record, int offset) {
    T value;
    std::memcpy(&value, record + offset, sizeof(value));
    return value;
}

bool valid_records(const QByteArray &bytes) {
    if (bytes.isEmpty() || bytes.size() % record_size || bytes.size() > 12 * record_size) return false;
    for (int offset = 0; offset < bytes.size(); offset += record_size) {
        const char *record = bytes.constData() + offset;
        const QDate date(2000 + static_cast<unsigned char>(record[0x143]),
                         static_cast<unsigned char>(record[0x142]), 1);
        // Cloud mileage is a 24-bit count of tenths of a kilometre. All-ones means unavailable.
        if (!date.isValid()
                || field<unsigned>(record, 0x138) >= 0xffffff
                || static_cast<unsigned char>(record[0x134]) == 0xff
                || field<unsigned short>(record, 0x13c) == 0xffff
                || field<unsigned short>(record, 0x13e) == 0xffff) return false;
    }
    return true;
}

int lean_angle(double roll, int offset) {
    if (!std::isfinite(roll) || offset < -180 || offset > 180) return -1;
    const double angle = std::fabs(std::remainder(roll - offset, 360.0));
    return angle <= 70.0 ? static_cast<int>(angle) : -1;
}

int sensor_angle(const QByteArray &bytes, int offset) {
    if (bytes.contains('\0')) return -1;
    const char *cursor = bytes.constData();
    int axes[6];
    for (int i = 0; i < 6; ++i) {
        char *end = nullptr;
        errno = 0;
        const long value = std::strtol(cursor, &end, 10);
        if (end == cursor || errno || value < -32768 || value > 32767
                || (*end && !std::isspace(static_cast<unsigned char>(*end)))) return -1;
        axes[i] = static_cast<int>(value);
        cursor = end;
    }
    while (std::isspace(static_cast<unsigned char>(*cursor))) ++cursor;
    if (*cursor) return -1;
    if (!axes[0] && !axes[2]) return -1;
    // Retain the OEM roll scale, but reject angles above 70 before integer truncation.
    const double roll = std::atan2(axes[0], axes[2]) * 180.0 / 3.140000104904175;
    return lean_angle(roll, offset);
}

class LeanHistory {
public:
    QMap<QString, int> months;
    bool dirty = false;

    bool load(const QString &path = QString::fromLatin1(lean_path)) {
        QFile file(path);
        if (!file.exists()) return true;
        if (!file.open(QIODevice::ReadOnly) || file.size() > 65536) return false;
        const auto document = QJsonDocument::fromJson(file.readAll());
        if (!document.isObject()) return false;
        QMap<QString, int> loaded;
        const auto object = document.object();
        for (auto it = object.begin(); it != object.end(); ++it) {
            const QDate date = QDate::fromString(it.key() + QStringLiteral(".01"), QStringLiteral("yyyy.MM.dd"));
            const double value = it.value().toDouble(-1);
            if (!date.isValid() || date.year() < 2000 || date.year() > 2255
                    || date.toString(QStringLiteral("yyyy.MM")) != it.key()
                    || !it.value().isDouble() || value < 0 || value > 70 || std::floor(value) != value) return false;
            loaded.insert(it.key(), static_cast<int>(value));
        }
        months = loaded;
        return true;
    }

    void sample(const QDate &date, int angle, bool forward, unsigned speed) {
        if (!forward || !speed || (speed == 0xffff || speed == 0xffffffff) || angle < 0 || angle > 70
                || !date.isValid() || date.year() < 2000 || date.year() > 2255) return;
        const auto month = date.toString(QStringLiteral("yyyy.MM"));
        if (!months.contains(month) || angle > months.value(month)) {
            months.insert(month, angle);
            dirty = true;
        }
    }

    bool save(const QString &path = QString::fromLatin1(lean_path)) {
        if (!dirty) return true;
        QJsonObject object;
        for (auto it = months.cbegin(); it != months.cend(); ++it) object.insert(it.key(), it.value());
        const auto bytes = QJsonDocument(object).toJson(QJsonDocument::Compact);
        QSaveFile file(path);
        if (!file.open(QIODevice::WriteOnly) || file.write(bytes) != bytes.size() || !file.commit()) return false;
        dirty = false;
        return true;
    }
};

class TripLeanHistory {
public:
    bool load(const QString &path = QString::fromLatin1(trip_lean_path)) {
        QFile file(path);
        if (!file.exists()) return true;
        writable = false;
        if (!file.open(QIODevice::ReadOnly)) return false;
        QMap<unsigned, int> loaded;
        while (!file.atEnd()) {
            const auto bytes = file.read(5);
            if (bytes.size() < 5) break; // Recover a final entry interrupted by power loss.
            const unsigned timestamp = field<unsigned>(bytes.constData(), 0);
            const unsigned char angle = bytes[4];
            if (timestamp < 946684800 || timestamp == 0xffffffff || angle > 70) return false;
            loaded[timestamp] = qMax(loaded.value(timestamp, -1), int(angle));
        }
        if (file.error() != QFileDevice::NoError) return false;
        seconds = loaded;
        saved_bytes = file.size() / 5 * 5;
        writable = true;
        return true;
    }

    void sample(unsigned timestamp, int angle) {
        if (timestamp < 946684800 || timestamp == 0xffffffff || angle < 0 || angle > 70) return;
        if (angle <= seconds.value(timestamp, -1)) return;
        seconds[timestamp] = angle;
        pending[timestamp] = angle;
    }

    int maximum(unsigned start, unsigned end) const {
        if (start < 946684800 || end < start || end == 0xffffffff) return -1;
        int result = -1;
        for (auto it = seconds.lowerBound(start); it != seconds.cend() && it.key() <= end; ++it)
            result = qMax(result, it.value());
        return result;
    }

    void retain_from(unsigned start) {
        if (start < 946684800 || start == 0xffffffff) return;
        auto it = seconds.begin();
        while (it != seconds.end() && it.key() < start) {
            it = seconds.erase(it);
            rewrite = true;
        }
    }

    bool save(const QString &path = QString::fromLatin1(trip_lean_path)) {
        if (!writable) return false;
        if (pending.isEmpty() && !rewrite) return true;
        QByteArray bytes;
        const auto &entries = rewrite ? seconds : pending;
        for (auto it = entries.cbegin(); it != entries.cend(); ++it) {
            const unsigned timestamp = it.key();
            bytes.append(reinterpret_cast<const char *>(&timestamp), sizeof(timestamp));
            bytes.append(char(it.value()));
        }
        if (rewrite) {
            QSaveFile file(path);
            if (!file.open(QIODevice::WriteOnly) || file.write(bytes) != bytes.size() || !file.commit()) return false;
            saved_bytes = bytes.size();
        } else {
            QFile file(path);
            if (!file.open(QIODevice::ReadWrite) || file.size() < saved_bytes
                    || !file.resize(saved_bytes) || !file.seek(saved_bytes)) return false;
            if (file.write(bytes) != bytes.size() || !file.flush() || ::fsync(file.handle())) {
                file.resize(saved_bytes);
                return false;
            }
            saved_bytes += bytes.size();
        }
        pending.clear();
        rewrite = false;
        return true;
    }

private:
    QMap<unsigned, int> seconds, pending;
    qint64 saved_bytes = 0;
    bool rewrite = false;
    bool writable = true;
};
}
#endif
