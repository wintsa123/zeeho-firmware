#ifndef HK_SHELL_UI_V086_H
#define HK_SHELL_UI_V086_H

#include "hk_vehicle_shm.h"
#include "hk_wall_shm.h"
#include <time.h>

#include <QtCore/qdatetime.h>
#include <QtCore/qdir.h>
#include <QtCore/qdiriterator.h>
#include <QtCore/qfile.h>
#include <QtCore/qfileinfo.h>
#include <QtCore/qrect.h>
#include <QtCore/qstring.h>
#include <QtCore/qstringlist.h>
#include <QtGui/qcolor.h>
#include <QtGui/qfont.h>
#include <QtGui/qfontmetrics.h>
#include <QtGui/qimage.h>
#include <QtGui/qimagereader.h>
#include <QtGui/qpainter.h>
#include <QtGui/qpainterpath.h>

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>

namespace hk_ui086 {

static const int kFullScreenW = 1024;
static const int kFullScreenH = 600;
inline void boxBlurRgb32InPlace(QImage &img, int radius, int passes)
{
    const int w = img.width(), h = img.height();
    if (w <= radius * 2 + 1 || h <= radius * 2 + 1 || radius < 1) return;
    QImage tmp(w, h, QImage::Format_RGB32);
    const int win = radius * 2 + 1;

    for (int pass = 0; pass < passes; ++pass) {
        for (int y = 0; y < h; ++y) {
            const QRgb *src = reinterpret_cast<const QRgb *>(img.constScanLine(y));
            QRgb *dst = reinterpret_cast<QRgb *>(tmp.scanLine(y));
            int sr = 0, sg = 0, sb = 0;
            for (int i = -radius; i <= radius; ++i) {
                const QRgb px = src[(i < 0) ? 0 : ((i >= w) ? (w - 1) : i)];
                sr += qRed(px); sg += qGreen(px); sb += qBlue(px);
            }
            for (int x = 0; x < w; ++x) {
                dst[x] = qRgb(sr / win, sg / win, sb / win);
                const QRgb pOut = src[std::max(0, x - radius)];
                const QRgb pIn  = src[std::min(w - 1, x + radius + 1)];
                sr += qRed(pIn) - qRed(pOut);
                sg += qGreen(pIn) - qGreen(pOut);
                sb += qBlue(pIn) - qBlue(pOut);
            }
        }
        for (int x = 0; x < w; ++x) {
            int sr = 0, sg = 0, sb = 0;
            for (int i = -radius; i <= radius; ++i) {
                const QRgb px = reinterpret_cast<const QRgb *>(
                    tmp.constScanLine((i < 0) ? 0 : ((i >= h) ? (h - 1) : i)))[x];
                sr += qRed(px); sg += qGreen(px); sb += qBlue(px);
            }
            for (int y = 0; y < h; ++y) {
                reinterpret_cast<QRgb *>(img.scanLine(y))[x] = qRgb(sr / win, sg / win, sb / win);
                const QRgb pOut = reinterpret_cast<const QRgb *>(tmp.constScanLine(std::max(0, y - radius)))[x];
                const QRgb pIn  = reinterpret_cast<const QRgb *>(tmp.constScanLine(std::min(h - 1, y + radius + 1)))[x];
                sr += qRed(pIn) - qRed(pOut);
                sg += qGreen(pIn) - qGreen(pOut);
                sb += qBlue(pIn) - qBlue(pOut);
            }
        }
    }
}

// Quintic smoothstep (C2 continuous) #000000 vertical fade + 2x2 Bayer dithering (anti-banding)
inline void applyVerticalBlackVignette(QImage &img, int topFadeH, int botFadeH)
{
    const int w = img.width();
    const int h = img.height();
    if (w <= 0 || h <= 0) return;
    static const int kBayer2x2[4] = { 0, 128, 192, 64 };

    for (int y = 0; y < h; ++y) {
        float f = 1.0f;
        if (y < topFadeH && topFadeH > 6) {
            if (y <= 3) {
                f = 0.0f;
            } else {
                const float t = static_cast<float>(y - 3) / static_cast<float>(topFadeH - 3);
                f = t * t * t * (t * (t * 6.0f - 15.0f) + 10.0f);
            }
        }
        if (y >= h - botFadeH && botFadeH > 6) {
            if (y >= h - 4) {
                f = 0.0f;
            } else {
                const float t = static_cast<float>((h - 4) - y) / static_cast<float>(botFadeH - 4);
                const float fb = t * t * t * (t * (t * 6.0f - 15.0f) + 10.0f);
                if (fb < f) f = fb;
            }
        }
        if (f >= 0.999f) continue;

        const int scale255 = std::max(0, std::min(255, static_cast<int>(f * 256.0f)));
        QRgb *row = reinterpret_cast<QRgb *>(img.scanLine(y));
        if (scale255 == 0) {
            for (int x = 0; x < w; ++x) row[x] = qRgb(0, 0, 0);
            continue;
        }
        const int bRow = (y & 1) << 1;
        for (int x = 0; x < w; ++x) {
            const int dither = kBayer2x2[bRow | (x & 1)];
            const QRgb px = row[x];
            const int r = (qRed(px)   * scale255 + dither) >> 8;
            const int g = (qGreen(px) * scale255 + dither) >> 8;
            const int b = (qBlue(px)  * scale255 + dither) >> 8;
            row[x] = qRgb(r, g, b);
        }
    }
}

inline QString readNativeWallpaperProp()
{
    static const char *kPropFiles[] = {
        HK_WALL_NATIVE_PROP_PATH,
        "/data/property/persist.sys.wallpapername",
        "/media/flash/userdata/property/persist.sys.wallpapername"
    };
    for (size_t i = 0; i < sizeof(kPropFiles) / sizeof(kPropFiles[0]); ++i) {
        QFile f(QString::fromLatin1(kPropFiles[i]));
        if (f.open(QIODevice::ReadOnly)) {
            const QString val = QString::fromUtf8(f.read(128)).trimmed();
            if (!val.isEmpty() && val != QLatin1String("exit") && val != QLatin1String("null")) {
                return val;
            }
        }
    }
    return QString();
}

inline QString pickBestBgImageInDir(const QString &dirPath, const QString &preferToken = QString())
{
    QDir dir(dirPath);
    if (!dir.exists()) return QString();

    QString bestMatch;
    qint64  bestScore = -1;

    QDirIterator it(dirPath, QDir::Files | QDir::Readable, QDirIterator::Subdirectories);
    while (it.hasNext()) {
        const QString fp = it.next();
        const QString lower = fp.toLower();
        if (!lower.endsWith(QLatin1String(".png")) &&
            !lower.endsWith(QLatin1String(".jpg")) &&
            !lower.endsWith(QLatin1String(".jpeg")) &&
            !lower.endsWith(QLatin1String(".bmp"))) {
            continue;
        }
        if (lower.contains(QLatin1String("card")) ||
            lower.contains(QLatin1String("thumb")) ||
            lower.contains(QLatin1String("_top.")) ||
            lower.contains(QLatin1String("_bot."))) {
            continue;
        }
        QImageReader reader(fp);
        const QSize sz = reader.size();
        if (sz.isValid() && (sz.width() < 600 || sz.height() < 340)) {
            continue;
        }
        QFileInfo fi(fp);
        if (fi.size() < 512) continue;

        qint64 score = fi.lastModified().toMSecsSinceEpoch() / 1000;
        if (!preferToken.isEmpty() && fp.contains(preferToken, Qt::CaseInsensitive)) {
            score += (1LL << 40);
        }
        if (sz.width() >= 1000 && sz.height() >= 450) {
            score += (1LL << 35);
        }
        if (score > bestScore) {
            bestScore = score;
            bestMatch = fp;
        }
    }
    return bestMatch;
}

class WallpaperGlassCache
{
public:
    bool sync(const QString &hkRoot, bool enabled, bool force = false)
    {
        const uint64_t nowMs = wallMonoMs();
        if (!enabled) {
            lastEnabled_ = false;
            syncCheckedOnce_ = true;
            lastSyncMs_ = nowMs;
            release();
            return false;
        }

        if (!force && syncCheckedOnce_ && lastEnabled_ &&
            nowMs >= lastSyncMs_ && (nowMs - lastSyncMs_) < 5000ULL) {
            return active_;
        }
        lastEnabled_ = true;
        syncCheckedOnce_ = true;
        lastSyncMs_ = nowMs;

        const QString propName = readNativeWallpaperProp();
        if (!force && active_ && propName == cachedProp_ && !cachedPath_.isEmpty()) {
            QFileInfo cfi(cachedPath_);
            if (cfi.exists() &&
                cfi.lastModified().toMSecsSinceEpoch() == cachedMtime_ &&
                cfi.size() == cachedSize_) {
                return true;
            }
        }

        const QString path = findNativeOrFallbackWallpaper(hkRoot, propName);
        if (path.isEmpty()) {
            release();
            cachedProp_ = propName;
            missingFile_ = true;
            return false;
        }
        missingFile_ = false;
        cachedProp_ = propName;

        QFileInfo fi(path);
        const qint64 mtime = fi.lastModified().toMSecsSinceEpoch();
        const qint64 fsize = fi.size();
        if (active_ && path == cachedPath_ && mtime == cachedMtime_ && fsize == cachedSize_) {
            return true;
        }

        QImage raw(path);
        if (raw.isNull() || raw.width() < 16 || raw.height() < 16) {
            release();
            return false;
        }

        const QImage scaled = raw.scaled(kFullScreenW, kFullScreenH,
                                         Qt::KeepAspectRatioByExpanding, Qt::SmoothTransformation);
        const QImage screen = scaled.copy((scaled.width() - kFullScreenW) / 2,
                                          (scaled.height() - kFullScreenH) / 2, kFullScreenW, kFullScreenH);

        // Pre-bake ambient soft-blurred backdrop (1/2 res 2-pass blur + dark tint + #000000 vertical gradients)
        QImage softHalf = screen.scaled(kFullScreenW / 2, kFullScreenH / 2,
                                          Qt::IgnoreAspectRatio, Qt::SmoothTransformation)
                                  .convertToFormat(QImage::Format_RGB32);
        boxBlurRgb32InPlace(softHalf, /*radius=*/4, /*passes=*/2);
        wallSharp_ = softHalf.scaled(kFullScreenW, kFullScreenH,
                                     Qt::IgnoreAspectRatio, Qt::SmoothTransformation)
                             .convertToFormat(QImage::Format_RGB32);
        {
            QPainter sp(&wallSharp_);
            sp.fillRect(QRect(0, 0, kFullScreenW, kFullScreenH), QColor(0, 0, 0, 124));
        }
        applyVerticalBlackVignette(wallSharp_, /*topFadeH=*/108, /*botFadeH=*/100);

        cachedPath_  = path;
        cachedMtime_ = mtime;
        cachedSize_  = fsize;
        active_      = true;
        return true;
    }

    void release()
    {
        wallSharp_ = QImage();
        active_      = false;
        cachedPath_.clear();
        cachedProp_.clear();
        cachedMtime_ = 0;
        cachedSize_  = 0;
    }

    bool isActive() const { return active_; }
    void paintBackdrop(QPainter &p) const { p.drawImage(0, 0, wallSharp_); }

private:
    static uint64_t wallMonoMs()
    {
        struct timespec ts;
        ts.tv_sec = 0;
        ts.tv_nsec = 0;
        ::clock_gettime(CLOCK_MONOTONIC, &ts);
        return static_cast<uint64_t>(ts.tv_sec) * 1000ULL +
               static_cast<uint64_t>(ts.tv_nsec / 1000000L);
    }

    uint64_t lastSyncMs_      = 0;
    bool     lastEnabled_     = false;
    bool     syncCheckedOnce_ = false;
    QString  cachedProp_;
    QString findNativeOrFallbackWallpaper(const QString &hkRoot, const QString &propName)
    {
        const QString nativeRoot = QString::fromLatin1("/media/flash/userdata/wallpaper");
        if (!propName.isEmpty()) {
            QFileInfo direct(propName.startsWith(QLatin1Char('/'))
                                 ? propName
                                 : (nativeRoot + QLatin1Char('/') + propName));
            if (direct.exists() && direct.isFile() && direct.isReadable()) {
                fromNative_ = true;
                return direct.absoluteFilePath();
            }
            if (direct.exists() && direct.isDir()) {
                const QString sub = pickBestBgImageInDir(direct.absoluteFilePath());
                if (!sub.isEmpty()) {
                    fromNative_ = true;
                    return sub;
                }
            }
        }
        const QString nativeFound = pickBestBgImageInDir(nativeRoot, propName);
        if (!nativeFound.isEmpty()) {
            fromNative_ = true;
            return nativeFound;
        }

        fromNative_ = false;
        const QString base = hkRoot.endsWith(QLatin1Char('/')) ? hkRoot : (hkRoot + QLatin1Char('/'));
        static const char *kNames[] = { "wallpaper.png", "wallpaper.jpg", "wallpaper.jpeg" };
        for (size_t i = 0; i < sizeof(kNames) / sizeof(kNames[0]); ++i) {
            QFileInfo fi(base + QString::fromLatin1(kNames[i]));
            if (fi.exists() && fi.isFile() && fi.isReadable() && fi.size() > 256) {
                return fi.absoluteFilePath();
            }
        }
        return QString();
    }

    bool         active_      = false;
    bool         missingFile_ = false;
    bool         fromNative_  = false;
    QString      cachedPath_;
    qint64       cachedMtime_ = 0;
    qint64       cachedSize_  = 0;
    QImage       wallSharp_;
};

} // namespace hk_ui086

#endif // HK_SHELL_UI_V086_H
