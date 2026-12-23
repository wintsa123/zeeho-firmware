// HaruKaze v0.8.7 — Out-of-process UI & lifecycle host (`hk-install --shell`).
// Runs detached from Launcher at nice +5, renders 1024x600 into /tmp/hk-shell.fb
// with DirtyShm incremental updates, manages apps/inbox/ZeeLink/SFX, and updates
// /tmp/hk-bridge.shm lock-free for the ultra-thin Launcher bridge.
#include "hk_shell_entry.h"
#include "hk_bridge_shm.h"
#include "hk_vehicle_shm.h"
#include "hk_shell_ui_v086.h"

#include <QtCore/qbytearray.h>
#include <QtCore/qcoreapplication.h>
#include <QtGui/qguiapplication.h>
#include <QtCore/qdatetime.h>
#include <QtCore/qdir.h>
#include <QtCore/qelapsedtimer.h>
#include <QtCore/qfile.h>
#include <QtCore/qfileinfo.h>
#include <QtCore/qjsonarray.h>
#include <QtCore/qjsondocument.h>
#include <QtCore/qjsonobject.h>
#include <QtCore/qmap.h>
#include <QtCore/qsocketnotifier.h>
#include <QtCore/qstring.h>
#include <QtCore/qstringlist.h>
#include <QtCore/qvector.h>
#include <QtGui/qcolor.h>
#include <QtGui/qfont.h>
#include <QtGui/qfontmetrics.h>
#include <QtGui/qimage.h>
#include <QtGui/qpainter.h>
#include <QtGui/qpainterpath.h>
#include <QtGui/qpen.h>

#include <zlib.h>
#include <arpa/inet.h>
#include <errno.h>
#include <fcntl.h>
#include <net/if.h>
#include <netinet/in.h>
#include <signal.h>
#include <sys/ioctl.h>
#include <sys/mman.h>
#include <sys/resource.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/statvfs.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace {

const char *kRuntimeVersion = "0.9.0";
constexpr int kExitZeeLinkNoFrame = -1000;

static const char *kAppAudioPlayer = "/usr/local/bin/audioplayer";
static const char *kAppAudioTrack  = "FILE_AUDIO_Track";
static quint32 hkSfxLastSeq = 0;
static char hkSfxLastId[64] = "";

struct HkSfxShm {
    quint32 magic, seq, event, reserved;
};
static const quint32 kHkSfxMagic = 0x46534b48u; // 'HKSF'

static const quint32 kFbMagic     = 0x42464b48u; // 'HKFB'
static const quint32 kFbVideoFlag = 0x80000000u;
static const quint32 kDirtyMagic  = 0x52444b48u; // 'HKDR'

enum { kDirtyMaxRects = 32 };
struct DirtyRec { quint16 x, y, w, h; };
struct DirtyShm {
    quint32 magic, frame, flags, count;
    DirtyRec r[kDirtyMaxRects];
};

constexpr int kZeeLinkStopGraceMs = 2000;

const char *kRuntimeId      = "harukaze-runtime";
const char *kUserdataRoot   = "/media/flash/userdata";
const char *kHaruKazeRoot   = "/media/flash/userdata/harukaze";
const char *kAppsJson       = "/media/flash/userdata/harukaze/apps.json";
const char *kInboxDir       = "/media/flash/userdata/harukaze/inbox";
const char *kRuntimeVerFile = "/media/flash/userdata/harukaze/runtime.version";
const char *kRebootFlagPath = "/tmp/hk-reboot.flag";
const char *kLog            = "/media/flash/userdata/harukaze/launch.log";
const char *kLogPrev        = "/media/flash/userdata/harukaze/launch.log.1";
const char *kInstallerUser  = "/media/flash/userdata/harukaze/bin/hk-install";
const char *kInstallerApp   = "/application/harukaze/bin/hk-install";

enum {
    kScreenW = 1024,
    kScreenH = 600,
    kColumns = 4, kVisibleTiles = 8, kSlideMs = 260, kPanelMs = 220,
    kCardX = 318, kCardW = 388,
    kHkdPort = 10088,
    kIdleTickMs = 250,
    kHiddenTickMs = 500, // hidden & idle: memory-only heartbeat, no disk polling
    kActiveTickMs = 100,
    kMaxLogBytes = 128 * 1024
};

enum FocusZone { Carousel, Detail, ZoneManage };
enum StoreFocus { Tiles, OpenButton, MoreButton, HomeButton };
enum Tool { Inbox, Transfer, Storage, Vehicle, Calibration, Charge, Wallpaper, Export, ToolCount };

QString toolName(int tool)
{
    static const char *names[ToolCount] = {
        "应用安装", "手机传输", "存储空间", "车辆状态", "水平标定", "充电保护", "自定义壁纸", "导出快照"
    };
    return QString::fromUtf8(names[tool]);
}

enum ManageActionKind {
    ActLaunch = 0,
    ActStop = 1,
    ActInstallPkg = 2,
    ActReinstallApp = 3,
    ActUninstallApp = 4,
    ActDeletePkg = 5,
    ActCancel = 6
};

struct ManageOption {
    ManageActionKind kind;
    QString label;
    bool destructive;
    ManageOption() : kind(ActCancel), destructive(false) {}
    ManageOption(ManageActionKind k, const QString &l, bool d = false)
        : kind(k), label(l), destructive(d) {}
};

struct AppItem {
    QString id, name, version, category, description, execPath, appDir, iconPath;
    QImage iconImg;
    bool running, launched, exitedOk, framePublished;
    pid_t pid;
    int exitStatus;
    AppItem() : running(false), launched(false), exitedOk(false), framePublished(false), pid(-1), exitStatus(0) {}
};

struct InboxPkg {
    QString fileName, filePath;
    QString id, name, version, category, kind, description;
    QImage iconImg;
    bool valid, parsed;
    InboxPkg() : valid(false), parsed(false) {}
};

static volatile sig_atomic_t g_sigTerm = 0;
static volatile sig_atomic_t g_sigUsr1 = 0;
static volatile sig_atomic_t g_sigUsr2 = 0;
static volatile sig_atomic_t g_sigHup  = 0;
static int g_sigPipe[2] = { -1, -1 };

static void sigHandler(int sig)
{
    if (sig == SIGTERM || sig == SIGINT) g_sigTerm = 1;
    else if (sig == SIGUSR1) g_sigUsr1 = 1;
    else if (sig == SIGUSR2) g_sigUsr2 = 1;
    else if (sig == SIGHUP)  g_sigHup  = 1;
    if (g_sigPipe[1] >= 0) {
        const int savedErrno = errno;
        const char b = 1;
        ssize_t w = ::write(g_sigPipe[1], &b, 1); // wake the Qt event loop immediately
        (void)w;
        errno = savedErrno;
    }
}

QFont makePxFont(const QString &family, int px)
{
    QFont f(family);
    f.setPixelSize(px);
    return f;
}

bool parseSemVer(const QString &v, int out[3])
{
    const QStringList parts = v.split(QLatin1Char('.'));
    if (parts.size() != 3) return false;
    for (int i = 0; i < 3; ++i) {
        const QString &s = parts.at(i);
        if (s.isEmpty() || (s.size() > 1 && s.startsWith(QLatin1Char('0')))) return false;
        bool ok = false;
        const int val = s.toInt(&ok);
        if (!ok || val < 0) return false;
        out[i] = val;
    }
    return true;
}

int compareSemVer(const QString &a, const QString &b)
{
    int va[3] = {0, 0, 0}, vb[3] = {0, 0, 0};
    if (!parseSemVer(a, va) || !parseSemVer(b, vb)) return a.compare(b);
    for (int i = 0; i < 3; ++i) {
        if (va[i] != vb[i]) return va[i] < vb[i] ? -1 : 1;
    }
    return 0;
}

enum InboxRel {
    RelInvalid = 0,
    RelFresh,
    RelUpgrade,
    RelSame,
    RelDowngrade
};

void logLine(const QString &s)
{
    const QByteArray b = s.toUtf8();
    std::fprintf(stderr, "%s\n", b.constData());
    std::fflush(stderr);
    struct stat st;
    if (::stat(kLog, &st) == 0 && st.st_size > kMaxLogBytes) {
        ::rename(kLog, kLogPrev);
    }
    QFile f(QString::fromLatin1(kLog));
    if (f.open(QIODevice::WriteOnly | QIODevice::Append)) {
        f.write(b);
        f.write("\n", 1);
    }
}

int readSfxEvent(const char *path, quint32 *seq)
{
    const int fd = ::open(path, O_RDONLY | O_NOFOLLOW);
    if (fd < 0) return 0;
    HkSfxShm s;
    const ssize_t got = ::read(fd, &s, sizeof s);
    ::close(fd);
    if (got != (ssize_t)sizeof s || s.magic != kHkSfxMagic || s.seq == 0) return 0;
    *seq = s.seq;
    return (int)s.event;
}

void playAppSfx(const QString &appDir, int event)
{
    const char *rel = nullptr;
    if (event == 1) rel = "/res/sounds/button-press.mp3";
    else if (event == 2) rel = "/res/sounds/hit.mp3";
    if (!rel || appDir.isEmpty()) return;

    const QString filePath = appDir + QString::fromLatin1(rel);
    const QByteArray path = filePath.toLocal8Bit();
    struct stat st;
    if (::stat(path.constData(), &st) != 0 || !S_ISREG(st.st_mode) || st.st_size < 64) return;

    const pid_t first = ::fork();
    if (first < 0) return;
    if (first == 0) {
        ::setsid();
        const pid_t second = ::fork();
        if (second == 0) {
            hk_close_fds_from(3);
            ::setenv("LD_LIBRARY_PATH",
                     "/usr/local/lib:/usr/local/qt/lib:/lib:/usr/lib:/application/lib", 1);
            ::execl(kAppAudioPlayer, "audioplayer", kAppAudioTrack,
                    path.constData(), (char *)0);
            ::_exit(127);
        }
        ::_exit(0);
    }
    int childStatus = 0;
    ::waitpid(first, &childStatus, 0);
}

bool usesZeeLinkIpc(const QString &appId)
{
    return appId == QLatin1String("zeelink-widget") || appId == QLatin1String("ZeeLink");
}

QString appIpcId(const QString &appId)
{
    return usesZeeLinkIpc(appId) ? QString::fromLatin1("zeelink-widget") : appId;
}

bool ensureZeeLinkReceiverAlias(const QString &execPath)
{
    const QFileInfo exe(execPath);
    if (exe.fileName() == QLatin1String("zeelink-widget")) return false;

    const QString binDir = exe.absolutePath();
    const QString alias = binDir + QLatin1String("/zeelink-widget");
    const QByteArray aliasUtf8 = alias.toUtf8();
    const QByteArray target = exe.absoluteFilePath().toUtf8();

    const auto resolvable = [&alias]() -> bool {
        char resolved[4096];
        if (!::realpath(alias.toUtf8().constData(), resolved)) return false;
        struct stat st;
        if (::stat(resolved, &st) != 0 || !S_ISREG(st.st_mode)) return false;
        return ::access(resolved, X_OK) == 0;
    };

    if (!resolvable()) {
        struct stat st;
        if (::lstat(aliasUtf8.constData(), &st) == 0)
            ::unlink(aliasUtf8.constData());
        const QByteArray rel = exe.fileName().toUtf8();
        if (::symlink(rel.constData(), aliasUtf8.constData()) != 0) {
            if (::link(target.constData(), aliasUtf8.constData()) != 0) {
                if (QFile::copy(exe.absoluteFilePath(), alias)) {
                    ::chmod(aliasUtf8.constData(), 0755);
                }
            }
        }
        if (!resolvable()) return false;
    }
    return true;
}

QString zeeLinkStateDir()
{
    return QString::fromLatin1("/media/flash/userdata/harukaze/zeelink-widget");
}

void restrictZeeLinkConfigPermissions()
{
    const QByteArray path = (zeeLinkStateDir() + QLatin1String("/receiver.conf")).toUtf8();
    const int fd = ::open(path.constData(), O_RDONLY | O_NONBLOCK | O_CLOEXEC | O_NOFOLLOW);
    if (fd < 0) return;
    struct stat st;
    if (::fstat(fd, &st) == 0 && S_ISREG(st.st_mode) &&
        st.st_uid == ::geteuid() && (st.st_mode & 0077) != 0) {
        (void)::fchmod(fd, st.st_mode & 0700);
    }
    ::close(fd);
}

int openZeeLinkRunLog()
{
    const QString state = zeeLinkStateDir();
    ::mkdir(state.toUtf8().constData(), 0700);
    const QString path = state + QLatin1String("/zeelink-run.log");
    const QByteArray p = path.toUtf8();
    struct stat st;
    if (::stat(p.constData(), &st) == 0 && st.st_size > 256 * 1024) {
        const QByteArray prev = (path + QLatin1String(".1")).toUtf8();
        ::unlink(prev.constData());
        ::rename(p.constData(), prev.constData());
    }
    const int fd = ::open(p.constData(),
                          O_WRONLY | O_CREAT | O_APPEND | O_CLOEXEC | O_NOFOLLOW, 0600);
    if (fd < 0) return -1;
    if (fd <= STDERR_FILENO) {
        const int moved = ::fcntl(fd, F_DUPFD_CLOEXEC, STDERR_FILENO + 1);
        const int saved = errno;
        ::close(fd);
        errno = saved;
        return moved;
    }
    return fd;
}

void cleanupAppIpc(const QString &appId)
{
    if (appId.isEmpty()) return;
    const QString ipcId = appIpcId(appId);
    const char *exts[] = { "fb", "key", "rawkey", "fps60", "dirty", "sfx" };
    for (size_t i = 0; i < sizeof(exts) / sizeof(exts[0]); ++i) {
        const QByteArray p = QString::fromLatin1("/tmp/hk-%1.%2").arg(ipcId, QLatin1String(exts[i])).toLatin1();
        ::unlink(p.constData());
    }
}

QString readTrimmedSmallFile(const char *path)
{
    QFile f(QString::fromLatin1(path));
    if (!f.open(QIODevice::ReadOnly)) return QString();
    return QString::fromUtf8(f.read(64)).trimmed();
}

QString queryPendingRebootVersion()
{
    const QString flagVer = readTrimmedSmallFile(kRebootFlagPath);
    if (!flagVer.isEmpty()) {
        if (flagVer == QLatin1String(kRuntimeVersion)) {
            ::unlink(kRebootFlagPath);
            return QString();
        }
        return flagVer;
    }
    const QString diskVer = readTrimmedSmallFile(kRuntimeVerFile);
    if (!diskVer.isEmpty() && diskVer != QLatin1String(kRuntimeVersion)) {
        return diskVer;
    }
    return QString();
}

void queryUserdataDisk(quint64 &totalBytes, quint64 &usedBytes, quint64 &availBytes)
{
    totalBytes = 0;
    usedBytes = 0;
    availBytes = 0;
    struct statvfs st;
    if (::statvfs(kHaruKazeRoot, &st) != 0 && ::statvfs(kUserdataRoot, &st) != 0) return;
    const quint64 bsize = st.f_frsize ? static_cast<quint64>(st.f_frsize)
                                      : static_cast<quint64>(st.f_bsize);
    totalBytes = static_cast<quint64>(st.f_blocks) * bsize;
    availBytes = static_cast<quint64>(st.f_bavail) * bsize;
    const quint64 freeAll = static_cast<quint64>(st.f_bfree) * bsize;
    usedBytes = (totalBytes >= freeAll) ? (totalBytes - freeAll) : 0;
}

void queryWifiDirectEndpoint(QString &ipOut, QString &ifaceOut)
{
    ipOut = QString::fromLatin1("192.168.0.1");
    ifaceOut.clear();
    const int fd = ::socket(AF_INET, SOCK_DGRAM, 0);
    if (fd < 0) return;
    const char *kIfaces[] = { "p2p-wlan0-0", "p2p-wlan0-1", "p2p0", "wlan0" };
    for (size_t i = 0; i < sizeof(kIfaces) / sizeof(kIfaces[0]); ++i) {
        struct ifreq ifr;
        std::memset(&ifr, 0, sizeof(ifr));
        std::strncpy(ifr.ifr_name, kIfaces[i], IFNAMSIZ - 1);
        if (::ioctl(fd, SIOCGIFFLAGS, &ifr) != 0) continue;
        if ((ifr.ifr_flags & IFF_UP) == 0) continue;
        std::memset(&ifr, 0, sizeof(ifr));
        std::strncpy(ifr.ifr_name, kIfaces[i], IFNAMSIZ - 1);
        ifr.ifr_addr.sa_family = AF_INET;
        if (::ioctl(fd, SIOCGIFADDR, &ifr) == 0) {
            const struct sockaddr_in *sin = reinterpret_cast<const struct sockaddr_in *>(&ifr.ifr_addr);
            char buf[INET_ADDRSTRLEN] = {0};
            if (::inet_ntop(AF_INET, &sin->sin_addr, buf, sizeof(buf)) != 0 && buf[0] != '\0' &&
                std::strcmp(buf, "0.0.0.0") != 0) {
                ipOut = QString::fromLatin1(buf);
                ifaceOut = QString::fromLatin1(kIfaces[i]);
                break;
            }
        }
    }
    ::close(fd);
}

QString capacity(quint64 bytes)
{
    static const char *units[] = {"MB", "GB", "TB"};
    double value = double(bytes) / (1024 * 1024);
    int unit = 0;
    while (value >= 1024 && unit < 2) { value /= 1024; ++unit; }
    return QString::number(value, 'f', 1) + QLatin1Char(' ') + QLatin1String(units[unit]);
}

qint64 computeWatchSignature()
{
    qint64 sig = 0;
    const QFileInfo afi(QString::fromLatin1(kAppsJson));
    if (afi.exists()) sig ^= (afi.lastModified().toMSecsSinceEpoch() * 131) ^ afi.size();
    const QFileInfo rfi(QString::fromLatin1(kRuntimeVerFile));
    if (rfi.exists()) sig ^= (rfi.lastModified().toMSecsSinceEpoch() * 257) ^ rfi.size();
    QDir dir(QString::fromLatin1(kInboxDir));
    if (dir.exists()) {
        QStringList filters;
        filters << QString::fromLatin1("*.hkp");
        const QFileInfoList list = dir.entryInfoList(filters, QDir::Files, QDir::Name);
        sig ^= (static_cast<qint64>(list.size()) << 40);
        for (int i = 0; i < list.size(); ++i) {
            sig = (sig * 33) ^ list.at(i).size() ^ list.at(i).lastModified().toMSecsSinceEpoch();
        }
    }
    return sig;
}

bool readOctalTar(const char *p, int n, qint64 &out)
{
    int len = 0;
    while (len < n && p[len] != '\0') ++len;
    const QByteArray s = QByteArray(p, len).trimmed();
    if (s.isEmpty()) { out = 0; return true; }
    bool ok = false;
    out = s.toLongLong(&ok, 8);
    return ok;
}

QMap<QString, QByteArray> readPreviewAssets(const QString &path, const QMap<QString, int> &wanted)
{
    QMap<QString, QByteArray> found;
    const QFileInfo info(path);
    if (!info.isFile() || info.isSymLink() || info.size() > 8 * 1024 * 1024) return found;
    gzFile gz = gzopen(path.toUtf8().constData(), "rb");
    if (!gz) return found;
    char block[512];
    const qint64 maxArchive = 33 * 1024 * 1024;
    for (int i = 0; i < 128 && found.size() < wanted.size() && gzread(gz, block, 512) == 512; ++i) {
        if (block[0] == 0) break;
        int nameLen = 0;
        while (nameLen < 100 && block[nameLen] != '\0') ++nameLen;
        const QString name = QString::fromUtf8(block, nameLen);
        qint64 size;
        const qint64 offset = gztell(gz);
        if (!readOctalTar(block + 124, 12, size) || size < 0 || offset < 0 ||
            size > maxArchive - offset)
            break;
        const qint64 next = offset + ((size + 511) / 512) * 512;
        if (next > maxArchive) break;
        const int limit = wanted.value(name, 0);
        if ((block[156] == '0' || block[156] == '\0') && limit && size > 0 && size <= limit) {
            QByteArray data(static_cast<int>(size), Qt::Uninitialized);
            if (gzread(gz, data.data(), static_cast<unsigned>(size)) != size) break;
            found.insert(name, data);
        }
        if (gzseek(gz, static_cast<z_off_t>(next), SEEK_SET) < 0) break;
    }
    gzclose(gz);
    return found;
}

void inspectPackageArchive(InboxPkg &pkg)
{
    if (pkg.parsed) return;
    pkg.parsed = true;
    pkg.name = pkg.fileName;
    const QString manifestPath = QLatin1String("manifest.json");
    const QString iconPath = QLatin1String("res/icon.png");
    QMap<QString, int> wanted;
    wanted.insert(manifestPath, 512 * 1024);
    wanted.insert(iconPath, 2 * 1024 * 1024);
    const QMap<QString, QByteArray> assets = readPreviewAssets(pkg.filePath, wanted);
    const QJsonDocument doc = QJsonDocument::fromJson(assets.value(manifestPath));
    if (doc.isObject()) {
        const QJsonObject mo = doc.object();
        pkg.id = mo.value(QLatin1String("id")).toString();
        const QString name = mo.value(QLatin1String("name")).toString().trimmed();
        if (!name.isEmpty()) pkg.name = name;
        pkg.version = mo.value(QLatin1String("version")).toString();
        pkg.category = mo.value(QLatin1String("category")).toString();
        pkg.kind = mo.value(QLatin1String("kind")).toString();
        pkg.description = mo.value(QLatin1String("description")).toString().trimmed();
        const bool kindOk = pkg.kind.isEmpty() || pkg.kind == QLatin1String("process") ||
                            (pkg.kind == QLatin1String("runtime") && pkg.id == QLatin1String(kRuntimeId));
        pkg.valid = !pkg.id.isEmpty() && !pkg.version.isEmpty() && kindOk;
    }
    if (assets.contains(iconPath)) pkg.iconImg.loadFromData(assets.value(iconPath));
}

QString deriveAppDir(const QJsonObject &o, const QString &execPath)
{
    const QString explicitDir = o.value(QLatin1String("dir")).toString();
    if (!explicitDir.isEmpty()) return explicitDir;
    const int binPos = execPath.lastIndexOf(QLatin1String("/bin/"));
    if (binPos > 0) return execPath.left(binPos);
    return QFileInfo(execPath).absolutePath();
}

void enrichFromManifest(AppItem &a, const QString &appDir)
{
    if (appDir.isEmpty()) return;
    QFile mf(appDir + QLatin1String("/manifest.json"));
    if (mf.open(QIODevice::ReadOnly) && mf.size() <= 512 * 1024) {
        const QJsonDocument doc = QJsonDocument::fromJson(mf.read(512 * 1024 + 1));
        if (doc.isObject()) {
            const QJsonObject mo = doc.object();
            if (a.version.isEmpty())
                a.version = mo.value(QLatin1String("version")).toString();
            if (a.description.isEmpty())
                a.description = mo.value(QLatin1String("description")).toString();
            if (a.iconPath.isEmpty()) {
                const QString relIcon = mo.value(QLatin1String("icon")).toString();
                if (!relIcon.isEmpty()) a.iconPath = appDir + QLatin1String("/") + relIcon;
            }
        }
    }
    if (a.iconPath.isEmpty())
        a.iconPath = appDir + QLatin1String("/res/icon.png");
    if (QFile::exists(a.iconPath))
        a.iconImg.load(a.iconPath);
}

QString resolveInstallerBinary()
{
    if (QFile::exists(QString::fromLatin1(kInstallerUser)))
        return QString::fromLatin1(kInstallerUser);
    return QString::fromLatin1(kInstallerApp);
}

bool hkReadVehicleShmStatic(HkVehicleShm &out)
{
    std::memset(&out, 0, sizeof(out));
    const int fd = ::open(HK_VEHICLE_SHM_PATH, O_RDONLY | O_CLOEXEC);
    if (fd < 0) return false;
    struct stat st;
    if (::fstat(fd, &st) != 0 || st.st_size < 0 ||
        static_cast<size_t>(st.st_size) < offsetof(HkVehicleShm, valid_mask)) {
        ::close(fd);
        return false;
    }
    const size_t want = std::min(static_cast<size_t>(st.st_size), sizeof(out));
    const ssize_t got = ::read(fd, &out, want);
    ::close(fd);
    return got == static_cast<ssize_t>(want) &&
           out.magic == HK_VEHICLE_SHM_MAGIC && out.version == HK_VEHICLE_SHM_VER;
}

void hkReadGuardShm(HkGuardConfig &cfg)
{
    if (!hk_guard_load_shm(&cfg)) hk_guard_default(&cfg);
}

void hkReadImuCalShm(HkImuCalConfig &cal)
{
    if (!hk_imu_cal_load_shm(&cal)) hk_imu_cal_default(&cal);
}

class HkShellHost : public QObject
{
public:
    HkShellHost()
    {
        tools_.load(QString::fromLatin1("/application/res/AE4i/store_tools.png"));
        brandImg_.load(QString::fromLatin1("/application/res/AE4i/store_hero.png"));
    }

    ~HkShellHost() override
    {
        for (int i = 0; i < apps_.size(); ++i) {
            if (apps_[i].running && apps_[i].pid > 0) {
                terminateApp(apps_[i], false, true);
            }
        }
        cleanupShellIpc();
    }

    bool init()
    {
        if (!initBridgeShm()) return false;
        if (!initShellFb()) return false;
        if (!initShellKeyFifo()) return false;

        // Publish fast initial frame BEFORE heavy inbox gzip scanning so Launcher
        // never stalls on first entry.
        pendingRebootVer_ = queryPendingRebootVersion();
        loadManifest();
        scanInboxFilenamesOnly();
        refreshSelection();
        refreshTelemetry();
        watchSig_ = computeWatchSignature();

        renderShellFrame(true);
        publishBridgeState();

        // Incrementally parse inbox .hkp tar archives in the background (1 package per 40 ms)
        if (!inbox_.isEmpty()) {
            inboxParseIdx_ = 0;
            if (inboxParseTimerId_) killTimer(inboxParseTimerId_);
            inboxParseTimerId_ = startTimer(30);
        }

        tickTimerId_ = startTimer(kIdleTickMs);
        logLine(QString::fromLatin1("[HK-SHELL] v%1 ready pid=%2 apps=%3 inbox=%4")
                .arg(QLatin1String(kRuntimeVersion)).arg(int(::getpid()))
                .arg(apps_.size()).arg(inbox_.size()));
        return true;
    }

    void enterHiddenIdlePublic() { enterHiddenIdle(); }

private:
    bool initBridgeShm()
    {
        const int fd = ::open(HK_BRIDGE_SHM_PATH, O_RDWR | O_CREAT | O_CLOEXEC, 0644);
        if (fd < 0) return false;
        if (::ftruncate(fd, sizeof(HkBridgeShm)) != 0) {
            ::close(fd);
            return false;
        }
        void *m = ::mmap(nullptr, sizeof(HkBridgeShm), PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
        ::close(fd);
        if (m == MAP_FAILED) return false;

        bridgeShm_ = static_cast<HkBridgeShm *>(m);
        std::memset(bridgeShm_, 0, sizeof(HkBridgeShm));
        bridgeShm_->magic = HK_BRIDGE_MAGIC;
        bridgeShm_->version = HK_BRIDGE_VERSION;
        bridgeShm_->shell_pid = int32_t(::getpid());
        bridgeShm_->active_pid = int32_t(::getpid());
        bridgeShm_->heartbeat_ms = hk_monotonic_ms();
        std::snprintf(bridgeShm_->active_ipc_id, sizeof(bridgeShm_->active_ipc_id), "%s", HK_SHELL_IPC_ID);
        __sync_synchronize();

        QFile pf(QString::fromLatin1(HK_SHELL_PID_PATH));
        if (pf.open(QIODevice::WriteOnly | QIODevice::Truncate)) {
            pf.write(QByteArray::number(int(::getpid())) + "\n");
        }
        return true;
    }

    bool initShellFb()
    {
        const size_t fbBytes = 16 + size_t(kScreenW) * size_t(kScreenH) * 4;
        const int fd = ::open("/tmp/hk-shell.fb", O_RDWR | O_CREAT | O_CLOEXEC, 0644);
        if (fd < 0) return false;
        if (::ftruncate(fd, off_t(fbBytes)) != 0) { ::close(fd); return false; }
        void *m = ::mmap(nullptr, fbBytes, PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
        ::close(fd);
        if (m == MAP_FAILED) return false;

        fbMap_ = static_cast<uchar *>(m);
        fbMapSize_ = fbBytes;
        quint32 *hdr = reinterpret_cast<quint32 *>(fbMap_);
        hdr[0] = kFbMagic;
        hdr[1] = kScreenW;
        hdr[2] = kScreenH;
        hdr[3] = 0;

        const int dfd = ::open("/tmp/hk-shell.dirty", O_RDWR | O_CREAT | O_CLOEXEC, 0644);
        if (dfd >= 0) {
            if (::ftruncate(dfd, sizeof(DirtyShm)) == 0) {
                void *dm = ::mmap(nullptr, sizeof(DirtyShm), PROT_READ | PROT_WRITE, MAP_SHARED, dfd, 0);
                if (dm != MAP_FAILED) {
                    dirtyMap_ = static_cast<DirtyShm *>(dm);
                    std::memset(dirtyMap_, 0, sizeof(DirtyShm));
                    dirtyMap_->magic = kDirtyMagic;
                }
            }
            ::close(dfd);
        }
        return true;
    }

    bool initShellKeyFifo()
    {
        const char *fifoPath = "/tmp/hk-shell.key";
        struct stat st;
        if (::lstat(fifoPath, &st) == 0 && !S_ISFIFO(st.st_mode)) {
            ::unlink(fifoPath);
        }
        ::mkfifo(fifoPath, 0600);
        ::chmod(fifoPath, 0600);
        keyFifoFd_ = ::open(fifoPath, O_RDWR | O_NONBLOCK | O_CLOEXEC);
        if (keyFifoFd_ < 0) return false;
        keyNotifier_ = new QSocketNotifier(keyFifoFd_, QSocketNotifier::Read, this);
        connect(keyNotifier_, &QSocketNotifier::activated, this, &HkShellHost::onKeyFifoReadable);
        if (g_sigPipe[0] >= 0) {
            sigNotifier_ = new QSocketNotifier(g_sigPipe[0], QSocketNotifier::Read, this);
            connect(sigNotifier_, &QSocketNotifier::activated, this, &HkShellHost::onSignalPipeReadable);
        }
        return true;
    }

    void cleanupShellIpc()
    {
        if (keyNotifier_) { delete keyNotifier_; keyNotifier_ = nullptr; }
        if (keyFifoFd_ >= 0) { ::close(keyFifoFd_); keyFifoFd_ = -1; }
        if (fbMap_) { ::munmap(fbMap_, fbMapSize_); fbMap_ = nullptr; }
        if (dirtyMap_) { ::munmap(dirtyMap_, sizeof(DirtyShm)); dirtyMap_ = nullptr; }
        if (bridgeShm_) {
            bridgeShm_->flags = 0;
            bridgeShm_->shell_pid = -1;
            __sync_synchronize();
            ::munmap(bridgeShm_, sizeof(HkBridgeShm));
            bridgeShm_ = nullptr;
        }
        ::unlink("/tmp/hk-shell.fb");
        ::unlink("/tmp/hk-shell.dirty");
        ::unlink("/tmp/hk-shell.key");
        ::unlink(HK_BRIDGE_SHM_PATH);
        ::unlink(HK_SHELL_PID_PATH);
    }

    pid_t foregroundPid_ = -1;

    int activeForegroundAppIndex() const
    {
        for (int i = 0; i < apps_.size(); ++i) {
            if (apps_[i].running && apps_[i].pid == foregroundPid_) return i;
        }
        return -1;
    }

    void publishBridgeState()
    {
        if (!bridgeShm_) return;
        const int fgIdx = activeForegroundAppIndex();
        uint32_t mode = HK_INPUT_OPERATOR;
        uint32_t flags = HK_FLAG_SHELL_READY;
        uint32_t pollMs = kIdleTickMs;
        int32_t activePid = int32_t(::getpid());
        char targetId[64];
        std::snprintf(targetId, sizeof(targetId), "%s", HK_SHELL_IPC_ID);

        if (fgIdx >= 0) {
            const AppItem &app = apps_[fgIdx];
            const QString ipcId = appIpcId(app.id);
            const QByteArray idUtf8 = ipcId.toLatin1();
            std::snprintf(targetId, sizeof(targetId), "%s", idUtf8.constData());
            activePid = int32_t(app.pid);
            pollMs = kActiveTickMs;

            if (usesZeeLinkIpc(app.id)) {
                mode = HK_INPUT_ZEELINK;
                flags |= HK_FLAG_VIDEO_APERTURE;
            } else {
                if (QFile::exists(QString::fromLatin1("/tmp/hk-%1.rawkey").arg(ipcId))) {
                    mode = HK_INPUT_RAWKEY;
                    pollMs = QFile::exists(QString::fromLatin1("/tmp/hk-%1.fps60").arg(ipcId)) ? 16 : 33;
                }
                // Non-video child apps are opaque RGB32: zero-copy blit unless the app
                // opts into alpha with /tmp/hk-<id>.alpha.
                if (!QFile::exists(QString::fromLatin1("/tmp/hk-%1.alpha").arg(ipcId)))
                    flags |= HK_FLAG_OPAQUE_FAST_BLIT;
            }
        } else {
            // Shell menu surface is always opaque 1024x600 RGB32
            flags |= HK_FLAG_OPAQUE_FAST_BLIT;
            if (zone_ == Carousel && !inboxOpen_) {
                flags |= HK_FLAG_AT_ROOT;
                if (returnHome_ && focus_ == HomeButton) flags |= HK_FLAG_RETURN_HOME;
            }
        }

        const uint32_t nextSeq = (bridgeShm_->state_seq + 1u) | 1u;
        bridgeShm_->state_seq = nextSeq;
        __sync_synchronize();

        bridgeShm_->shell_pid = int32_t(::getpid());
        bridgeShm_->active_pid = activePid;
        bridgeShm_->input_mode = mode;
        bridgeShm_->flags = flags;
        bridgeShm_->poll_interval_ms = pollMs;
        std::memcpy(bridgeShm_->active_ipc_id, targetId, sizeof(targetId));
        bridgeShm_->heartbeat_ms = hk_monotonic_ms();

        __sync_synchronize();
        bridgeShm_->state_seq = nextSeq + 1u;
    }

    void parseNextInboxStep()
    {
        if (inboxParseIdx_ < 0 || inboxParseIdx_ >= inbox_.size()) {
            if (inboxParseTimerId_) {
                killTimer(inboxParseTimerId_);
                inboxParseTimerId_ = 0;
            }
            return;
        }
        inspectPackageArchive(inbox_[inboxParseIdx_]);
        ++inboxParseIdx_;
        if (inboxOpen_ && activeForegroundAppIndex() < 0) {
            renderShellFrame(false);
        }
        if (inboxParseIdx_ < inbox_.size()) {
            if (inboxParseTimerId_) killTimer(inboxParseTimerId_);
            inboxParseTimerId_ = startTimer(35);
        } else {
            if (inboxParseTimerId_) killTimer(inboxParseTimerId_);
            inboxParseTimerId_ = 0;
        }
    }

    // Hidden & idle: keep the process (and its warm caches) but drop to a
    // 500 ms memory-only heartbeat so Launcher's isShellHealthy() stays true
    // (stale threshold 2500 ms) while statvfs / hkd.state / watch-signature
    // disk polling is skipped entirely.
    void enterHiddenIdle()
    {
        if (hiddenIdle_) return;
        const bool moving = motionTimer_ != 0;
        stopMotion();
        // Re-render once only if the visible state differs, so the retained tail frame
        // is always the root view and wake can reuse it without a repaint.
        if (moving || zone_ != Carousel || inboxOpen_ || focus_ != Tiles || !notice_.isEmpty()) {
            closePanel();
            notice_.clear();
            renderShellFrame(true);
        }
        hiddenIdle_ = true;
        if (tickTimerId_) killTimer(tickTimerId_);
        tickTimerId_ = startTimer(kHiddenTickMs);
        logLine(QString::fromLatin1("[HK-SHELL] hidden & idle -> low-power heartbeat"));
        publishBridgeState();
    }

    void wakeFromHidden()
    {
        if (!hiddenIdle_) return;
        hiddenIdle_ = false;
        if (tickTimerId_) killTimer(tickTimerId_);
        tickTimerId_ = startTimer(kIdleTickMs);
        bgAccumMs_ = 0;
        publishBridgeState(); // refresh heartbeat_ms immediately
        // Reuse the retained tail frame when nothing changed on disk and we are at the root.
        const quint64 previous = diskAvail_, total = diskTotal_;
        queryUserdataDisk(diskTotal_, diskUsed_, diskAvail_);
        const bool reuse = (zone_ == Carousel && !inboxOpen_) && previous == diskAvail_ && total == diskTotal_ && (computeWatchSignature() == watchSig_);
        if (!reuse) {
            watchSig_ = -1; // next full tick reloads state
            renderShellFrame(true);
        }
        publishBridgeState();
    }

    void onSignalPipeReadable()
    {
        char buf[32];
        while (g_sigPipe[0] >= 0 && ::read(g_sigPipe[0], buf, sizeof(buf)) > 0) {}
        processPendingSignals();
    }

    // Returns true when the event was fully handled (caller must not continue its tick).
    bool processPendingSignals()
    {
        if (g_sigTerm) {
            QCoreApplication::quit();
            return true;
        }
        if (g_sigUsr2) {
            stopMotion();
            g_sigUsr2 = 0;
            for (int i = 0; i < apps_.size(); ++i) {
                if (apps_[i].running && apps_[i].pid > 0) {
                    terminateApp(apps_[i], false, false);
                }
            }
            closePanel();
            notice_.clear();
            renderShellFrame(true);
            publishBridgeState();
            return true;
        }
        if (g_sigHup) {
            g_sigHup = 0;
            returnHome_ = false;
            if (activeForegroundAppIndex() >= 0) {
                foregroundPid_ = -1;
                renderShellFrame(true);
                publishBridgeState();
            }
            if (!installerRunning_) {
                enterHiddenIdle();
                return true;
            }
        }
        if (g_sigUsr1) {
            g_sigUsr1 = 0;
            if (hiddenIdle_) {
                wakeFromHidden();
                return true;
            }
            watchSig_ = -1; // Force immediate state reload
        }
        return false;
    }

    void stopMotion()
    {
        if (motionTimer_) killTimer(motionTimer_);
        motionTimer_ = 0;
        previousPanel_ = QImage();
        previousScene_ = QImage();
        slide_ = 0;
    }

    float remaining() const
    {
        if (!motionTimer_) return 0;
        const float t = qMin(1.f, float(motionClock_.elapsed()) /
                              (previousPanel_.isNull() ? kSlideMs : kPanelMs));
        return (1 - t) * (1 - t) * (1 + 2 * t);
    }

    void onKeyFifoReadable()
    {
        wakeFromHidden();
        char buf[64];
        ssize_t n;
        bool needRender = false;
        while ((n = ::read(keyFifoFd_, buf, sizeof(buf))) > 0) {
            for (ssize_t i = 0; i < n; ++i) {
                const char ch = buf[i];
                const int fg = activeForegroundAppIndex();
                if (fg >= 0) {
                    if (ch == 'X') {
                        terminateApp(apps_[fg], false, false);
                        needRender = true;
                    } else if (ch == 'B') {
                        foregroundPid_ = -1;
                        needRender = true;
                    }
                    continue;
                }
                const FocusZone lastZone = zone_;
                const bool wasInbox = inboxOpen_;
                const int lastRow = row_;
                if (handleMenuKey(ch)) needRender = true;
                if (activeForegroundAppIndex() >= 0) {
                    stopMotion();
                } else if (zone_ != lastZone || wasInbox != inboxOpen_ || lastRow != row_) {
                    const bool panel = zone_ != lastZone || wasInbox != inboxOpen_ ||
                                       qAbs(lastRow - row_) > 1 || row_ / kVisibleTiles != lastRow / kVisibleTiles;
                    const float offset = slide_ * remaining();
                    stopMotion();
                    if (panel) previousPanel_ = backBuf_;
                    else slide_ = offset + lastRow - row_;
                    motionClock_.start();
                    motionTimer_ = startTimer(33, Qt::PreciseTimer);
                }
            }
        }
        if (needRender) {
            renderShellFrame(false);
        }
        publishBridgeState();
    }

    void closePanel()
    {
        zone_ = Carousel;
        focus_ = Tiles;
        returnHome_ = false;
        manageActions_.clear();
        if (inboxOpen_) row_ = apps_.size();
        inboxOpen_ = false;
    }

    int itemCount() const { return inboxOpen_ ? inbox_.size() : apps_.size() + ToolCount; }

    bool handleMenuKey(char ch)
    {
        notice_.clear();
        noticeIsWarn_ = false;
        noticeOk_ = true;
        returnHome_ = false;
        if (zone_ == Carousel && !inboxOpen_) {
            if (ch == 'U' || ch == 'D') {
                const bool down = ch == 'D';
                if (focus_ == Tiles) focus_ = down ? OpenButton : HomeButton;
                else if (focus_ == HomeButton) focus_ = down ? Tiles : OpenButton;
                else focus_ = down ? HomeButton : Tiles;
                return true;
            }
            if (ch == '<' || ch == '>') {
                if (selectedApp() >= 0 && (focus_ == OpenButton || focus_ == MoreButton)) {
                    focus_ = focus_ == OpenButton ? MoreButton : OpenButton;
                    return true;
                }
                focus_ = Tiles;
            } else if (ch == 'S' || ch == 'L') {
                if (focus_ == HomeButton) {
                    if (ch == 'S') returnHome_ = true;
                    return true;
                }
                if (focus_ == MoreButton) ch = 'L';
                focus_ = Tiles;
            }
        }
        if (ch == 'B') {
            if (zone_ == ZoneManage) {
                zone_ = Carousel;
                manageActions_.clear();
            } else closePanel();
        } else if (zone_ == ZoneManage) {
            handleManageKey(ch);
        } else if (zone_ == Detail) {
            const int tool = row_ - apps_.size();
            if (ch == 'S' && tool >= Calibration && tool <= Export)
                triggerSettingsRow(tool - Calibration);
        } else if (ch == 'U' || ch == 'D' || ch == '<' || ch == '>') {
            const int count = itemCount();
            if (count) row_ = (row_ + (ch == 'U' || ch == '<' ? count - 1 : 1)) % count;
        } else if (ch == 'S' || ch == 'L') {
            if (inboxOpen_) openManageMenu();
            else if (row_ < apps_.size()) {
                if (ch == 'L') openManageMenu();
                else launchSelected();
            } else if (ch == 'S') {
                refreshTelemetry();
                if (row_ == apps_.size() + Inbox) {
                    inboxOpen_ = true;
                    row_ = 0;
                } else zone_ = Detail;
            }
        }
        return true;
    }

    void triggerSettingsRow(int row)
    {
        noticeIsWarn_ = false;
        noticeOk_ = true;
        if (row == 0) {
            HkImuCalConfig cal;
            if (!hk_imu_cal_load_shm(&cal)) {
                if (!hk_imu_cal_load_nand(&cal)) hk_imu_cal_default(&cal);
            }
            ++cal.calibrate_req_seq;
            hk_imu_cal_write_shm(&cal);
            imuCalPollLeft_ = 3;
            if (!imuCalTimerId_) imuCalTimerId_ = startTimer(500);
            HkVehicleShm vh;
            const bool online = hkReadVehicleShmStatic(vh) &&
                                ((vh.flags & HK_VFLAG_IMU_ONLINE) != 0u);
            notice_ = online ? QString::fromUtf8("正在采集 1.5 秒水平零点，请保持车身静止...")
                             : QString::fromUtf8("已发送标定请求（当前未检测到 IMU 数据流）");
            noticeIsWarn_ = !online;
            noticeOk_ = online;
        } else if (row == 1) {
            HkGuardConfig cfg;
            hkReadGuardShm(cfg);
            cfg.charge_guard_enable = cfg.charge_guard_enable ? 0u : 1u;
            ++cfg.flush_txt_seq;
            hk_guard_save_all(&cfg);
            notice_ = cfg.charge_guard_enable
                ? QString::fromUtf8("已开启行驶充电动画保护")
                : QString::fromUtf8("已关闭行驶充电动画保护");
        } else if (row == 2) {
            HkGuardConfig cfg;
            hkReadGuardShm(cfg);
            cfg.wallpaper_enable = cfg.wallpaper_enable ? 0u : 1u;
            ++cfg.flush_txt_seq;
            hk_guard_save_all(&cfg);
            const bool active = glass_.sync(QString::fromLatin1(kHaruKazeRoot),
                                            cfg.wallpaper_enable != 0u, true);
            if (!cfg.wallpaper_enable) {
                notice_ = QString::fromUtf8("已关闭自定义壁纸，恢复默认背景");
            } else if (active) {
                notice_ = QString::fromUtf8("已启用自定义壁纸与 Material You 毛玻璃");
            } else {
                notice_ = QString::fromUtf8("请在应用商店目录放入 wallpaper.jpg 或 wallpaper.png");
                noticeIsWarn_ = true;
                noticeOk_ = false;
            }
        } else if (row == 3) {
            HkVehicleShm vh;
            const bool vok = hkReadVehicleShmStatic(vh);
            if (vok && hk_vehicle_write_txt_atomic(&vh)) {
                notice_ = QString::fromUtf8("已导出快照至 hk-vehicle.txt");
            } else {
                HkGuardConfig cfg;
                hkReadGuardShm(cfg);
                ++cfg.flush_txt_seq;
                hk_guard_save_all(&cfg);
                notice_ = QString::fromUtf8("已请求刷新 hk-vehicle.txt");
                noticeIsWarn_ = !vok;
                noticeOk_ = vok;
            }
        }
    }

    void timerEvent(QTimerEvent *event) override
    {
        const int tid = event->timerId();
        if (motionTimer_ && tid == motionTimer_) {
            if (!remaining()) stopMotion();
            renderShellFrame(false);
            return;
        }
        if (inboxParseTimerId_ && tid == inboxParseTimerId_) {
            parseNextInboxStep();
            return;
        }
        const pid_t stopping = stoppingApps_.value(tid, -1);
        if (stopping > 0) {
            // Reap only this child, even when it has already been relaunched.
            const pid_t done = ::waitpid(stopping, nullptr, WNOHANG);
            if (done == 0) {
                ::kill(-stopping, SIGKILL);
                ::kill(stopping, SIGKILL);
            } else if (done == stopping || errno == ECHILD) {
                killTimer(tid);
                stoppingApps_.remove(tid);
            }
            return;
        }
        if (imuCalTimerId_ && tid == imuCalTimerId_) {
            if (!hiddenIdle_) {
                HkImuCalConfig cal;
                hkReadImuCalShm(cal);
                if (imuCalPollLeft_ <= 1) {
                    killTimer(imuCalTimerId_);
                    imuCalTimerId_ = 0;
                    imuCalPollLeft_ = 0;
                    noticeOk_ = cal.calibrated != 0;
                    notice_ = cal.calibrated ? QString::fromUtf8("IMU 水平零点校准完成")
                                             : QString::fromUtf8("IMU 标定已请求，等待传感器数据");
                    noticeIsWarn_ = !noticeOk_;
                } else {
                    --imuCalPollLeft_;
                    notice_ = QString::fromUtf8("IMU 标定采集中...");
                }
                if (activeForegroundAppIndex() < 0) renderShellFrame(true);
            } else if (imuCalPollLeft_ <= 1) {
                killTimer(imuCalTimerId_);
                imuCalTimerId_ = 0;
                imuCalPollLeft_ = 0;
            } else {
                --imuCalPollLeft_;
            }
            publishBridgeState();
            return;
        }
        if (tid != tickTimerId_) return;

        if (processPendingSignals()) return;

        // Reap async hk-install subprocess if active
        if (installerRunning_ && installerPid_ > 0) {
            char buf[256];
            ssize_t r;
            while (installerPipeFd_ >= 0 && (r = ::read(installerPipeFd_, buf, sizeof(buf))) > 0) {
                if (installerOut_.size() < 2048) installerOut_.append(buf, int(r));
            }
            int st = 0;
            const pid_t wr = ::waitpid(installerPid_, &st, WNOHANG);
            if (wr == installerPid_ || (wr < 0 && errno == ECHILD)) {
                if (installerPipeFd_ >= 0) { ::close(installerPipeFd_); installerPipeFd_ = -1; }
                const int rc = (wr == installerPid_ && WIFEXITED(st)) ? WEXITSTATUS(st) : -1;
                const QString out = QString::fromUtf8(installerOut_).trimmed();
                installerRunning_ = false;
                installerPid_ = -1;
                onInstallerFinished(rc, out);
            }
        }

        // Reap foreground apps asynchronously
        bool changed = false;
        for (int i = 0; i < apps_.size(); ++i) {
            if (!apps_[i].running || apps_[i].pid <= 0) continue;
            int st = 0;
            const pid_t r = ::waitpid(apps_[i].pid, &st, WNOHANG);
            const bool reaped = (r == apps_[i].pid);
            if (reaped || (r < 0 && errno == ECHILD)) {
                const bool zeeLink = usesZeeLinkIpc(apps_[i].id);
                const bool exitedZero = reaped && WIFEXITED(st) && WEXITSTATUS(st) == 0;
                const bool zeeLinkNoFrame = zeeLink && exitedZero &&
                                            !apps_[i].framePublished && !hasPublishedZeeLinkFrame();
                if (foregroundPid_ == apps_[i].pid) foregroundPid_ = -1;
                apps_[i].running = false;
                apps_[i].pid = -1;
                apps_[i].exitedOk = exitedZero && !zeeLinkNoFrame;
                apps_[i].exitStatus = zeeLinkNoFrame ? kExitZeeLinkNoFrame :
                    reaped && WIFEXITED(st) ? WEXITSTATUS(st) :
                    reaped && WIFSIGNALED(st) ? -WTERMSIG(st) : -1;
                cleanupAppIpc(apps_[i].id);
                logLine(QString::fromLatin1("[HK-SHELL] app exited %1 status=%2")
                        .arg(apps_[i].id).arg(apps_[i].exitStatus));
                changed = true;
            }
        }

        if (hiddenIdle_) {
            if (changed) watchSig_ = -1;
            publishBridgeState();
            return;
        }
        // Dino local game-event SFX & ZeeLink first-frame latch
        const int fgIdx = activeForegroundAppIndex();
        if (fgIdx >= 0) {
            if (usesZeeLinkIpc(apps_[fgIdx].id) && !apps_[fgIdx].framePublished &&
                hasPublishedZeeLinkFrame()) {
                apps_[fgIdx].framePublished = true;
            }
            const QByteArray sfxApp = appIpcId(apps_[fgIdx].id).toLocal8Bit();
            char sfxFile[160];
            std::snprintf(sfxFile, sizeof(sfxFile), "/tmp/hk-%s.sfx", sfxApp.constData());
            quint32 sfxSeq = 0;
            const int sfxEvent = readSfxEvent(sfxFile, &sfxSeq);
            if (sfxEvent > 0 &&
                (std::strncmp(hkSfxLastId, sfxApp.constData(), sizeof(hkSfxLastId)) != 0 ||
                 sfxSeq != hkSfxLastSeq)) {
                std::snprintf(hkSfxLastId, sizeof(hkSfxLastId), "%s", sfxApp.constData());
                hkSfxLastSeq = sfxSeq;
                playAppSfx(apps_[fgIdx].appDir, sfxEvent);
            }
        }

        // Background telemetry & hot-reload watch (every ~1s)
        // No NAND / inbox / state polling while a child app owns the screen.
        if (fgIdx < 0) bgAccumMs_ += kIdleTickMs;
        if (fgIdx < 0 && bgAccumMs_ >= 1000) {
            bgAccumMs_ = 0;
            ++telemetryTick_;

            QFile state(QString::fromLatin1(kHaruKazeRoot) + QLatin1String("/run/hkd.state"));
            QString status = QString::fromUtf8("HaruLink 未连接");
            bool receivingNow = false;
            if (state.open(QIODevice::ReadOnly)) {
                const QByteArray data = state.read(512);
                if (data.contains("\nphase=receiving\n")) {
                    receivingNow = true;
                    const int start = data.indexOf("\npct=");
                    const int end = data.indexOf('\n', start + 5);
                    bool ok = false;
                    const int pct = start >= 0 && end > start
                        ? data.mid(start + 5, end - start - 5).toInt(&ok) : 0;
                    if (ok && pct >= 0 && pct <= 100)
                        status = QString::fromUtf8("HaruLink 接收 %1%").arg(pct);
                } else if (data.contains("\nphase=connected\n")) {
                    status = QString::fromUtf8("HaruLink 已认证");
                }
            }
            if (!receivingNow && !pendingRebootVer_.isEmpty()) {
                status = QString::fromUtf8("待重启生效 v%1").arg(pendingRebootVer_);
            }
            if (linkStatus_ != status) {
                linkStatus_ = status;
                changed = true;
            }

            if (QTime::currentTime().minute() != clockMinute_) changed = true;
            const qint64 sig = computeWatchSignature();
            if (sig != watchSig_) {
                watchSig_ = sig;
                pendingRebootVer_ = queryPendingRebootVersion();
                reloadAllFull();
                refreshTelemetry();
                noticeOk_ = true;
                notice_ = !pendingRebootVer_.isEmpty()
                    ? QString::fromUtf8("框架已更新至 v%1，请重启仪表生效").arg(pendingRebootVer_)
                    : QString();
                changed = true;
            } else if (telemetryTick_ % 3 == 0 && zone_ == Carousel) {
                const quint64 previous = diskAvail_, total = diskTotal_;
                queryUserdataDisk(diskTotal_, diskUsed_, diskAvail_);
                if (previous != diskAvail_ || total != diskTotal_) changed = true;
            } else if ((telemetryTick_ % 3 == 0) && zone_ == Detail) {
                const quint64 prevAvail = diskAvail_;
                const QString prevIface = p2pIface_;
                const QString prevIp = p2pIp_;
                refreshTelemetry();
                if (row_ - apps_.size() == Vehicle || diskAvail_ != prevAvail || p2pIface_ != prevIface || p2pIp_ != prevIp)
                    changed = true;
            }
        }

        if (changed && activeForegroundAppIndex() < 0) {
            renderShellFrame(true);
        }
        publishBridgeState();
    }

    bool hasPublishedZeeLinkFrame() const
    {
        const int fd = ::open("/tmp/hk-zeelink-widget.fb", O_RDONLY | O_CLOEXEC | O_NOFOLLOW);
        if (fd < 0) return false;
        quint32 header[4] = {0, 0, 0, 0};
        const ssize_t bytes = ::pread(fd, header, sizeof(header), 0);
        ::close(fd);
        return bytes == ssize_t(sizeof(header)) && header[0] == kFbMagic &&
               header[1] > 0 && header[1] <= kScreenW &&
               header[2] > 0 && header[2] <= kScreenH && header[3] != 0;
    }

    static QRect toolRect(int tool)
    {
        return QRect(tool % kColumns * 128, tool / kColumns * 128, 128, 128);
    }

    void renderShellFrame(bool fullDirty)
    {
        if (!fbMap_) return;
        QElapsedTimer renderTimer;
        renderTimer.start();
        // Paint into a private back buffer; the shared surface is only touched by the
        // single memcpy below (guarded by fb_write_seq) so Launcher never blits a
        // half-drawn / black-cleared frame.
        if (backBuf_.isNull() || backBuf_.width() != kScreenW || backBuf_.height() != kScreenH)
            backBuf_ = QImage(kScreenW, kScreenH, QImage::Format_RGB32);
        QPainter p(&backBuf_);
        p.setRenderHint(QPainter::Antialiasing, true);
        p.setRenderHint(QPainter::SmoothPixmapTransform, true);

        HkGuardConfig renderGuard;
        hkReadGuardShm(renderGuard);
        glass_.sync(QString::fromLatin1(kHaruKazeRoot), renderGuard.wallpaper_enable != 0u);
        const int count = itemCount();
        const float left = remaining(), offset = slide_ * left;
        const int scene = row_ % 4;
        if (scene != sceneIndex_) {
            if (motionTimer_ && previousPanel_.isNull()) previousScene_ = scene_;
            scene_ = QImage(QString::fromLatin1("/application/res/AE4i/store_scene%1.jpg").arg(scene));
            sceneIndex_ = scene;
        }
        if (scene_.isNull()) p.fillRect(backBuf_.rect(), QColor(13, 24, 46));
        else p.drawImage(0, 0, scene_);
        if (left && !previousScene_.isNull() && previousPanel_.isNull()) {
            p.setOpacity(left);
            p.drawImage(0, 0, previousScene_);
            p.setOpacity(1);
        }
        if (glass_.isActive()) {
            p.setOpacity(.45);
            glass_.paintBackdrop(p);
            p.setOpacity(1);
        }

        const QColor accent(153, 216, 255);
        const QString family = QString::fromUtf8("Alibaba PuHuiTi");
        const QFont title = makePxFont(family, 29), name = makePxFont(family, 22);
        const QFont small = makePxFont(family, 18);
        p.setPen(Qt::white);
        p.setFont(title);
        p.drawText(QRect(68, 21, 320, 48), Qt::AlignVCenter,
                   inboxOpen_ ? toolName(Inbox) : QString::fromUtf8("应用"));
        const QTime now = QTime::currentTime();
        clockMinute_ = now.minute();
        p.setFont(name);
        p.drawText(QRect(829, 21, 133, 48), Qt::AlignRight | Qt::AlignVCenter, now.toString(QString::fromLatin1("HH:mm")));
        p.setFont(small);
        int running = 0;
        for (const AppItem &app : apps_) running += app.running;
        if (running) {
            p.setPen(Qt::NoPen);
            p.setBrush(QColor(91, 246, 187));
            p.drawEllipse(QRect(765, 41, 9, 9));
            p.setPen(Qt::white);
            p.drawText(QRect(784, 21, 100, 48), Qt::AlignVCenter, QString::fromUtf8("后台 %1").arg(running));
        }
        const QString space = diskTotal_ ? QString::fromUtf8("可用 %1  /  %2").arg(capacity(diskAvail_), capacity(diskTotal_))
                                         : QString::fromUtf8("存储空间暂不可用");
        p.setPen(QColor(222, 231, 247));
        p.drawText(QRect(442, 21, 286, 48), Qt::AlignRight | Qt::AlignVCenter, space);
        const int barX = 710 - QFontMetrics(small).width(space) - 86;
        if (diskTotal_) {
            p.setPen(Qt::NoPen);
            p.setBrush(QColor(255, 255, 255, 55));
            p.drawRoundedRect(QRect(barX, 42, 86, 6), 3, 3);
            p.setBrush(accent);
            const int available = qRound(86.0 * diskAvail_ / diskTotal_);
            if (available > 0) p.drawRoundedRect(QRect(barX, 42, available, 6), 3, 3);
        }
        p.setPen(Qt::white);
        if (!linkStatus_.isEmpty() && linkStatus_ != QString::fromUtf8("HaruLink 未连接"))
            p.drawText(QRect(216, 21, barX - 236, 48), Qt::AlignVCenter,
                       QFontMetrics(small).elidedText(linkStatus_, Qt::ElideRight, barX - 236));

        const bool appSelected = selectedApp() >= 0;
        const QString action = appSelected ? (apps_[row_].running ? QString::fromUtf8("继续") : QString::fromUtf8("启动")) :
                               inboxOpen_ ? QString::fromUtf8("管理") : QString::fromUtf8("打开");
        QString selectedName, selectedStatus;
        const auto outline = [&](const QRect &box, int radius) {
            p.setBrush(Qt::NoBrush);
            p.setPen(QPen(QColor(116, 202, 255, 88), 7));
            p.drawRoundedRect(box, radius, radius);
            p.setPen(QPen(QColor(246, 252, 255), 2));
            p.drawRoundedRect(box, radius, radius);
        };
        const int first = row_ / kVisibleTiles * kVisibleTiles;
        const int pitch = 114;
        for (int index = first; index < qMin(count, first + kVisibleTiles); ++index) {
            const int slot = index - row_;
            const float focus = qMax(0.f, 1.f - qAbs(slot - offset));
            const int x = 70 + pitch * (index - first);
            const int tool = index - apps_.size();
            const QRect icon(x, 93, 94, 94);
            QString label;
            QImage img;
            if (inboxOpen_) {
                const InboxPkg &pkg = inbox_[index];
                label = isRuntimePkg(pkg) ? QString::fromUtf8("应用商店") : pkg.name;
                img = pkg.iconImg;
                if (!slot) selectedStatus = inboxStatusLabel(pkg);
            } else if (tool >= 0) {
                label = toolName(tool);
                if (!slot) {
                    static const char *summary[ToolCount] = {
                        "查看收到的安装包，安装或更新应用", "使用 HaruLink 从手机发送应用",
                        "查看仪表存储容量和可用空间", "查看电池电压和姿态传感器状态",
                        "校准车身水平零点", "管理行驶时的充电动画",
                        "将仪表壁纸融入商店背景", "将车辆数据保存到本地文件"
                    };
                    selectedStatus = tool == Inbox && !inbox_.isEmpty()
                        ? QString::fromUtf8("%1 个安装包待查看").arg(inbox_.size()) : QString::fromUtf8(summary[tool]);
                }
            } else {
                const AppItem &app = apps_[index];
                label = app.name;
                img = app.iconImg;
                if (!slot) selectedStatus = QString::fromUtf8(app.running ? "后台运行中" : "双击 BACK 挂后台，长按 BACK 关闭应用");
            }
            if (!slot) selectedName = label;
            p.save();
            QPainterPath clip;
            clip.addRoundedRect(QRectF(icon), 14, 14);
            p.save();
            p.setClipPath(clip);
            p.fillRect(icon, QColor(31, 44, 72));
            if (!inboxOpen_ && tool >= 0) {
                p.drawImage(icon, tools_, toolRect(tool).adjusted(12, 12, -12, -12));
            } else if (!img.isNull()) {
                QRect src = img.rect();
                if (img.hasAlphaChannel() && qAlpha(img.pixel(0, 0)) < 10) {
                    const int margin = qMin(src.width(), src.height()) / 10;
                    src.adjust(margin, margin, -margin, -margin);
                }
                p.drawImage(icon, img, src);
            } else paintAppIcon(p, icon, 14, img, label, QColor(76, 96, 193));
            p.fillRect(icon, QColor(3, 9, 22, qRound(42 * (1 - focus))));
            p.restore();
            p.setBrush(Qt::NoBrush);
            p.setPen(QPen(QColor(255, 255, 255, 52), 1));
            p.drawPath(clip);
            if (!inboxOpen_ && tool < 0 && apps_[index].running) {
                p.setPen(QPen(QColor(8, 26, 46), 2));
                p.setBrush(QColor(91, 246, 187));
                p.drawEllipse(QRect(icon.right() - 16, icon.top() + 6, 11, 11));
            }
            p.restore();
        }
        if (count) {
            if (focus_ == Tiles && zone_ == Carousel)
                outline(QRect(65 + qRound(pitch * (row_ - first + offset)), 88, 104, 104), 19);
            p.save();
            p.setOpacity(previousPanel_.isNull() ? 1 - left : 1);
            const int x = 68 + qRound(26 * left);
            p.setFont(small);
            p.setPen(QColor(212, 222, 238));
            p.drawText(QRect(x, 265, 510, 31), Qt::AlignVCenter,
                       QString::fromUtf8("%1     %2  /  %3")
                       .arg(inboxOpen_ ? QString::fromUtf8("安装包") :
                            QString::fromUtf8(appSelected ? "已安装" : "系统工具")).arg(row_ + 1).arg(count));
            const QFont heading = makePxFont(family, 53);
            p.setFont(heading);
            p.setPen(Qt::white);
            p.drawText(QRect(x - 2, 296, 532, 76), Qt::AlignVCenter,
                       QFontMetrics(heading).elidedText(selectedName, Qt::ElideRight, 532));
            p.setFont(small);
            p.setPen(QColor(216, 226, 244));
            p.drawText(QRect(x, 375, 516, 34), Qt::AlignVCenter,
                       QFontMetrics(small).elidedText(selectedStatus, Qt::ElideRight, 516));
            const QRect button(x, 434, 192, 51);
            p.setPen(Qt::NoPen);
            p.setBrush(focus_ == OpenButton ? QColor(248, 250, 255) : QColor(227, 237, 255, 49));
            p.drawRoundedRect(button, 26, 26);
            p.setFont(name);
            p.setPen(focus_ == OpenButton ? QColor(13, 19, 30) : QColor(Qt::white));
            p.drawText(button, Qt::AlignCenter, action);
            if (focus_ == OpenButton) outline(button.adjusted(-5, -5, 5, 5), 30);
            if (appSelected) {
                p.setPen(Qt::NoPen);
                p.setBrush(QColor(231, 241, 255, 42));
                p.drawEllipse(QRect(x + 207, 434, 51, 51));
                if (focus_ == MoreButton) outline(QRect(x + 202, 429, 61, 61), 30);
                p.setPen(Qt::NoPen);
                p.setBrush(Qt::white);
                for (int j = 0; j < 3; ++j) p.drawEllipse(QRect(x + 222 + j * 8, 457, 5, 5));
            }
            p.restore();
        } else {
            p.setFont(name);
            p.setPen(Qt::white);
            p.drawText(QRect(68, 260, 550, 78), Qt::AlignVCenter,
                       QString::fromUtf8("暂无安装包，请通过 HaruLink 发送应用"));
        }
        QString guide = count ? QString::fromUtf8("确认") : QString();
        if (zone_ != Carousel) {
            p.fillRect(backBuf_.rect(), QColor(2, 6, 17, 200));
            p.save();
            p.translate(0, 78);
            p.setPen(Qt::NoPen);
            p.setBrush(QColor(25, 37, 58));
            guide.clear();
            if (zone_ == ZoneManage) {
                p.drawRoundedRect(QRect(kCardX, 4, kCardW, 396), 20, 20);
                paintManageCard(p, name, small, small, small, accent);
                guide = QString::fromUtf8("确认");
            } else {
                const int tool = row_ - apps_.size();
                p.drawRoundedRect(QRect(190, 66, 644, 278), 24, 24);
                p.drawImage(QRect(226, 100, 88, 88), tools_, toolRect(tool));
                p.setFont(title);
                p.setPen(Qt::white);
                p.drawText(QRect(344, 102, 456, 50), Qt::AlignVCenter, toolName(tool));
                p.setFont(makePxFont(family, 20));
                p.drawText(QRect(344, 164, 450, 148), Qt::TextWordWrap, toolDescription(tool, renderGuard));
                if (tool >= Calibration && tool <= Export) guide = QString::fromUtf8("确认");
            }
            p.restore();
        }
        QString message = notice_;
        if (message.isEmpty() && !pendingRebootVer_.isEmpty())
            message = QString::fromUtf8("已更新至 v%1，请重启仪表").arg(pendingRebootVer_);
        p.setFont(small);
        p.setPen(QColor(212, 228, 243));
        if (!guide.isEmpty()) {
            p.setPen(QPen(QColor(218, 232, 249, 130), 1));
            p.setBrush(QColor(208, 236, 255, 18));
            p.drawRoundedRect(QRect(68, 541, 86, 32), 7, 7);
            p.setPen(Qt::white);
            p.drawText(QRect(68, 540, 86, 34), Qt::AlignCenter, QString::fromUtf8("自定义键"));
            p.drawText(QRect(166, 540, 90, 34), Qt::AlignVCenter, guide);
        }
        if (zone_ == Carousel && !inboxOpen_) {
            const QRect home(799, 533, 157, 46);
            const bool active = focus_ == HomeButton;
            p.setPen(Qt::NoPen);
            p.setBrush(active ? QColor(248, 250, 255) : QColor(227, 237, 255, 43));
            p.drawRoundedRect(home, 23, 23);
            const QColor ink = active ? QColor(13, 19, 30) : QColor(Qt::white);
            p.setPen(QPen(ink, 2, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
            p.setBrush(Qt::NoBrush);
            QPainterPath house;
            house.moveTo(825, 556); house.lineTo(835, 547); house.lineTo(845, 556);
            house.moveTo(828, 554); house.lineTo(828, 565); house.lineTo(833, 565);
            house.lineTo(833, 559); house.lineTo(837, 559); house.lineTo(837, 565);
            house.lineTo(842, 565); house.lineTo(842, 554);
            p.drawPath(house);
            p.setPen(ink);
            p.drawText(QRect(857, 533, 97, 46), Qt::AlignVCenter, QString::fromUtf8("返回主页"));
            if (active) outline(home.adjusted(-5, -5, 5, 5), 28);
        } else {
            p.setPen(Qt::white);
            p.drawText(QRect(650, 540, 306, 34), Qt::AlignRight | Qt::AlignVCenter,
                       QString::fromUtf8("双击 BACK 返回"));
        }
        if (!message.isEmpty() && zone_ == ZoneManage)
            p.fillRect(QRect(62, 491, 900, 45), QColor(3, 15, 42, 245));
        p.setPen(noticeIsWarn_ || !noticeOk_ ? QColor(255,192,90) : accent);
        p.drawText(QRect(68, 491, 888, 45), Qt::AlignLeft | Qt::AlignVCenter,
                   QFontMetrics(small).elidedText(message, Qt::ElideRight, 888));
        if (!previousPanel_.isNull()) {
            p.setOpacity(left);
            p.drawImage(0, qRound((1 - left) * (zone_ == Carousel && !inboxOpen_ ? 34 : -34)), previousPanel_);
        }
        p.end();

        // Publish: odd write-seq -> single memcpy -> frame counter -> even write-seq
        const quint32 ws = bridgeShm_ ? bridgeShm_->fb_write_seq : 0u;
        if (bridgeShm_) {
            bridgeShm_->fb_write_seq = ws | 1u;
            __sync_synchronize();
        }
        std::memcpy(fbMap_ + 16, backBuf_.constBits(), size_t(kScreenW) * size_t(kScreenH) * 4);
        const quint32 nextFrame = ++fbFrame_;
        if (dirtyMap_) {
            dirtyMap_->frame = nextFrame;
            dirtyMap_->flags = fullDirty ? 1u : 0u;
            dirtyMap_->count = 1;
            dirtyMap_->r[0] = { 0, 0, kScreenW, kScreenH };
            __sync_synchronize();
        }
        quint32 *hdr = reinterpret_cast<quint32 *>(fbMap_);
        __sync_synchronize();
        hdr[3] = nextFrame;
        if (bridgeShm_) {
            __sync_synchronize();
            bridgeShm_->fb_write_seq = (ws | 1u) + 1u; // back to even
        }

        ++renderCount_;
        if (renderCount_ == 1 || (renderCount_ % 50u) == 0u) {
            logLine(QString::fromLatin1("[HK-SHELL] render #%1 %2 us")
                    .arg(renderCount_).arg(renderTimer.nsecsElapsed() / 1000));
        }
    }

    QString toolDescription(int tool, const HkGuardConfig &guard) const
    {
        switch (tool) {
        case Transfer:
            return linkStatus_ + QString::fromUtf8("\n连接仪表 Wi-Fi Direct，使用 HaruLink 发送安装包。")
                 + (p2pIp_.isEmpty() ? QString() : QString::fromLatin1("\n%1:%2").arg(p2pIp_).arg(int(kHkdPort)));
        case Storage:
            return diskTotal_ ? QString::fromUtf8("可用 %1\n已使用 %2，共 %3")
                .arg(capacity(diskAvail_)).arg(capacity(diskUsed_)).arg(capacity(diskTotal_))
                : QString::fromUtf8("存储空间暂不可用");
        case Vehicle: {
            HkVehicleShm v;
            if (!hkReadVehicleShmStatic(v)) return QString::fromUtf8("等待车辆数据");
            return QString::fromUtf8("电池电压  %1 V\n姿态传感器  %2")
                .arg(v.pack_voltage_v, 0, 'f', 1).arg(v.flags & HK_VFLAG_IMU_ONLINE ?
                    QString::fromUtf8("在线") : QString::fromUtf8("未连接"));
        }
        case Calibration: {
            HkImuCalConfig cal;
            hkReadImuCalShm(cal);
            return (cal.calibrated ? QString::fromUtf8("已标定") : QString::fromUtf8("未标定"))
                + QString::fromUtf8("\n请在平地扶正车身并保持静止，按自定义键重新标定水平零点。");
        }
        case Charge:
            return (guard.charge_guard_enable ? QString::fromUtf8("已开启") : QString::fromUtf8("已关闭"))
                + QString::fromUtf8("\n行驶时拦截误触发的充电动画。按自定义键切换。");
        case Wallpaper:
            return (guard.wallpaper_enable ? QString::fromUtf8("已开启") : QString::fromUtf8("已关闭"))
                + QString::fromUtf8("\n按自定义键切换应用商店的壁纸背景。");
        case Export: return QString::fromUtf8("按自定义键将当前车辆数据保存到 hk-vehicle.txt。");
        default: return QString();
        }
    }

    void paintAppIcon(QPainter &p, const QRect &iconRect, double radius,
                      const QImage &img, const QString &fallbackTitle, const QColor &sakura)
    {
        QPainterPath ip;
        ip.addRoundedRect(QRectF(iconRect), radius, radius);
        if (!img.isNull()) {
            p.save();
            p.setClipPath(ip);
            p.drawImage(iconRect, img);
            p.restore();
        } else {
            p.fillPath(ip, sakura);
            if (!fallbackTitle.isEmpty() && iconRect.width() >= 50) {
                const QFont monoFont = makePxFont(QString::fromUtf8("Alibaba PuHuiTi"), iconRect.width() >= 120 ? 44 : 20);
                p.setFont(monoFont);
                p.setPen(QColor(255, 255, 255));
                p.drawText(iconRect, Qt::AlignCenter, fallbackTitle.left(1).toUpper());
            }
        }
    }

    void paintManageCard(QPainter &p, const QFont &titleFont, const QFont &midFont,
                         const QFont &bodyFont, const QFont &hintFont, const QColor &sakura)
    {
        const bool isInbox = (inboxOpen_);
        QImage icon;
        QString title, sub;
        bool subWarn = false;
        if (isInbox && row_ >= 0 && row_ < inbox_.size()) {
            const InboxPkg &pkg = inbox_.at(row_);
            icon = (pkg.iconImg.isNull() && isRuntimePkg(pkg)) ? brandImg_ : pkg.iconImg;
            title = isRuntimePkg(pkg) ? QString::fromUtf8("应用商店") : pkg.name;
            QString curVer;
            if (classifyInboxPkg(pkg, &curVer) == RelDowngrade) {
                subWarn = true;
                sub = QString::fromUtf8("降级警告：已装 v%1 → 目标 v%2").arg(curVer, pkg.version);
            } else {
                sub = (isRuntimePkg(pkg) ? QString::fromUtf8("框架更新管理 · Version %1")
                                         : QString::fromUtf8("安装包管理 · Version %1"))
                          .arg(pkg.version.isEmpty() ? QString::fromLatin1("-") : pkg.version);
            }
        } else if (selectedApp() >= 0) {
            const AppItem &app = apps_.at(selectedApp());
            icon = app.iconImg;
            title = app.name;
            sub = QString::fromUtf8("应用管理 · Version %1").arg(app.version.isEmpty() ? QString::fromLatin1("1.0") : app.version);
        }

        paintAppIcon(p, QRect(kCardX + 24, 20, 56, 56), 12.0, icon, title, sakura);
        p.setFont(titleFont);
        p.setPen(QColor(244, 247, 252));
        p.drawText(QRect(kCardX + 94, 18, kCardW - 114, 34), Qt::AlignLeft | Qt::AlignVCenter,
                   QFontMetrics(titleFont).elidedText(title, Qt::ElideRight, kCardW - 114));
        p.setFont(bodyFont);
        p.setPen(subWarn ? QColor(255, 150, 150) : QColor(180, 192, 212));
        p.drawText(QRect(kCardX + 94, 52, kCardW - 114, 24), Qt::AlignLeft | Qt::AlignVCenter,
                   QFontMetrics(bodyFont).elidedText(sub, Qt::ElideRight, kCardW - 114));

        p.setFont(midFont);
        for (int i = 0; i < manageActions_.size(); ++i) {
            const ManageOption &opt = manageActions_.at(i);
            const QRect btn(kCardX + 24, 112 + i * 58, kCardW - 48, 48);
            const bool sel = (i == manageIdx_);
            QPainterPath bp;
            bp.addRoundedRect(QRectF(btn), 8.0, 8.0);
            if (sel) {
                p.fillPath(bp, opt.destructive ? QColor(214, 48, 62) : QColor(242, 243, 247));
                p.setPen(opt.destructive ? QColor(255,255,255) : QColor(20, 23, 32));
            } else {
                p.fillPath(bp, QColor(255, 255, 255, 18));
                p.setPen(opt.destructive ? QColor(255, 136, 138) : QColor(237, 240, 249));
            }
            p.drawText(QRect(btn.left() + 18, btn.top(), btn.width() - 36, btn.height()),
                       Qt::AlignLeft | Qt::AlignVCenter,
                       QFontMetrics(midFont).elidedText(opt.label, Qt::ElideRight, btn.width() - 36));
        }

    }

    bool isRuntimePkg(const InboxPkg &pkg) const
    {
        return pkg.kind == QLatin1String("runtime") && pkg.id == QLatin1String(kRuntimeId);
    }

    // Relation of an inbox package to what is currently installed / running.
    // Runtime packages compare against the pending-reboot version when present,
    // otherwise the running runtime version.
    InboxRel classifyInboxPkg(const InboxPkg &pkg, QString *curVerOut = nullptr) const
    {
        if (!pkg.parsed || !pkg.valid) return RelInvalid;
        QString cur;
        if (isRuntimePkg(pkg)) {
            cur = !pendingRebootVer_.isEmpty() ? pendingRebootVer_ : QString::fromLatin1(kRuntimeVersion);
        } else {
            for (int i = 0; i < apps_.size(); ++i) {
                if (apps_[i].id == pkg.id) { cur = apps_[i].version; break; }
            }
        }
        if (curVerOut) *curVerOut = cur;
        if (cur.isEmpty()) return RelFresh;
        const int c = compareSemVer(pkg.version, cur);
        return c < 0 ? RelDowngrade : (c == 0 ? RelSame : RelUpgrade);
    }

    QString inboxStatusLabel(const InboxPkg &pkg) const
    {
        if (!pkg.parsed) return QString::fromUtf8("读取中");
        if (!pkg.valid) return QString::fromUtf8("格式无效");
        const InboxRel rel = classifyInboxPkg(pkg);
        if (isRuntimePkg(pkg)) {
            if (!pendingRebootVer_.isEmpty() && pendingRebootVer_ == pkg.version) return QString::fromUtf8("待重启");
            if (rel == RelSame) return QString::fromUtf8("当前版本");
            if (rel == RelDowngrade) return QString::fromUtf8("框架降级");
            return QString::fromUtf8("框架更新");
        }
        switch (rel) {
        case RelDowngrade: return QString::fromUtf8("降级版本");
        case RelSame:      return QString::fromUtf8("已安装");
        case RelUpgrade:   return QString::fromUtf8("可升级");
        default:           return QString::fromUtf8("待安装");
        }
    }

    int selectedApp() const
    {
        return !inboxOpen_ && row_ >= 0 && row_ < apps_.size() ? row_ : -1;
    }

    QString findMatchingInboxPkg(const QString &appId) const
    {
        for (int i = 0; i < inbox_.size(); ++i) {
            if (inbox_[i].valid && inbox_[i].id == appId) return inbox_[i].filePath;
        }
        return QString();
    }

    void refreshTelemetry()
    {
        queryUserdataDisk(diskTotal_, diskUsed_, diskAvail_);
        queryWifiDirectEndpoint(p2pIp_, p2pIface_);
    }

    void reloadAllFull()
    {
        loadManifest();
        scanInboxFilenamesOnly();
        for (int i = 0; i < inbox_.size(); ++i) inspectPackageArchive(inbox_[i]);
        refreshSelection();
    }

    void refreshSelection()
    {
        stopMotion();
        focus_ = Tiles;
        // A changed manifest must never redirect a pending management action to a different app.
        zone_ = Carousel;
        manageActions_.clear();
        row_ = qBound(0, row_, qMax(0, itemCount() - 1));
    }

    void loadManifest()
    {
        QFile f(QString::fromLatin1(kAppsJson));
        if (!f.open(QIODevice::ReadOnly)) return;
        QJsonParseError err;
        const QJsonDocument doc = QJsonDocument::fromJson(f.readAll(), &err);
        if (err.error != QJsonParseError::NoError || !doc.isObject()) return;
        const QJsonValue entries = doc.object().value(QLatin1String("apps"));
        if (!entries.isArray()) return;

        QList<AppItem> old;
        old.swap(apps_);
        const QJsonArray arr = entries.toArray();
        for (int i = 0; i < arr.size(); ++i) {
            const QJsonObject o = arr.at(i).toObject();
            AppItem a;
            a.id = o.value(QLatin1String("id")).toString();
            a.name = o.value(QLatin1String("name")).toString();
            a.version = o.value(QLatin1String("version")).toString();
            a.category = o.value(QLatin1String("category")).toString();
            a.description = o.value(QLatin1String("description")).toString();
            a.execPath = o.value(QLatin1String("exec")).toString();
            if (a.id.isEmpty() || a.execPath.isEmpty()) continue;
            if (o.value(QLatin1String("kind")).toString() != QLatin1String("process")) continue;

            a.appDir = deriveAppDir(o, a.execPath);
            const QString iconField = o.value(QLatin1String("icon")).toString();
            if (!iconField.isEmpty()) {
                a.iconPath = iconField.startsWith(QLatin1Char('/'))
                    ? iconField
                    : (a.appDir + QLatin1String("/") + iconField);
            }
            enrichFromManifest(a, a.appDir);

            for (int j = 0; j < old.size(); ++j) {
                if (old[j].id == a.id && old[j].execPath == a.execPath) {
                    a.running = old[j].running;
                    a.launched = old[j].launched;
                    a.exitedOk = old[j].exitedOk;
                    a.pid = old[j].pid;
                    a.exitStatus = old[j].exitStatus;
                    old[j].running = false;
                    break;
                }
            }
            apps_.append(a);
        }
        for (AppItem &app : old) {
            if (app.running) terminateApp(app, false, false);
        }
    }

    void scanInboxFilenamesOnly()
    {
        inbox_.clear();
        QDir dir(QString::fromLatin1(kInboxDir));
        if (!dir.exists()) return;
        QStringList filters;
        filters << QString::fromLatin1("*.hkp");
        const QFileInfoList files = dir.entryInfoList(filters, QDir::Files, QDir::Name);
        for (int i = 0; i < files.size(); ++i) {
            InboxPkg pkg;
            pkg.fileName = files.at(i).fileName();
            pkg.filePath = files.at(i).absoluteFilePath();
            pkg.name = pkg.fileName;
            inbox_.append(pkg);
        }
    }

    void openManageMenu()
    {
        manageActions_.clear();
        manageIdx_ = 0;
        if (inboxOpen_) {
            if (row_ < 0 || row_ >= inbox_.size()) return;
            inspectPackageArchive(inbox_[row_]);
            const InboxPkg &pkg = inbox_.at(row_);
            if (pkg.valid) {
                QString cur;
                const InboxRel rel = classifyInboxPkg(pkg, &cur);
                const bool rt = isRuntimePkg(pkg);
                const QString tgt = pkg.version;
                QString label;
                bool danger = false;
                switch (rel) {
                case RelDowngrade:
                    label = rt ? QString::fromUtf8("确认降级框架 (v%1 → v%2)").arg(cur, tgt)
                               : QString::fromUtf8("确认降级安装 (v%1 → v%2)").arg(cur, tgt);
                    danger = true;
                    break;
                case RelUpgrade:
                    label = rt ? QString::fromUtf8("更新框架至 v%1").arg(tgt)
                               : QString::fromUtf8("升级应用 (v%1 → v%2)").arg(cur, tgt);
                    break;
                case RelSame:
                    label = rt ? QString::fromUtf8("强制重装框架更新包")
                               : QString::fromUtf8("重新安装当前版本");
                    break;
                default:
                    label = rt ? QString::fromUtf8("安装框架更新包")
                               : QString::fromUtf8("安装此应用包");
                    break;
                }
                manageActions_.append(ManageOption(ActInstallPkg, label, danger));
            }
            manageActions_.append(ManageOption(ActDeletePkg, QString::fromUtf8("删除收件箱安装包"), true));
            manageActions_.append(ManageOption(ActCancel, QString::fromUtf8("取消返回")));
            zone_ = ZoneManage;
        } else {
            const int idx = selectedApp();
            if (idx < 0) return;
            const AppItem &app = apps_.at(idx);
            if (app.running) manageActions_.append(ManageOption(ActStop, QString::fromUtf8("终止正在运行的进程")));
            else manageActions_.append(ManageOption(ActLaunch, QString::fromUtf8("启动应用")));
            if (!app.running && !findMatchingInboxPkg(app.id).isEmpty())
                manageActions_.append(ManageOption(ActReinstallApp, QString::fromUtf8("从收件箱重新安装")));
            manageActions_.append(ManageOption(ActUninstallApp, QString::fromUtf8("卸载应用"), true));
            manageActions_.append(ManageOption(ActCancel, QString::fromUtf8("取消返回")));
            zone_ = ZoneManage;
        }
    }

    void handleManageKey(char ch)
    {
        if (manageActions_.isEmpty()) { zone_ = Carousel; return; }
        if (ch == 'U') { manageIdx_ = (manageIdx_ + manageActions_.size() - 1) % manageActions_.size(); return; }
        if (ch == 'D') { manageIdx_ = (manageIdx_ + 1) % manageActions_.size(); return; }
        if (ch != 'S') return;

        const ManageActionKind act = manageActions_.at(manageIdx_).kind;
        zone_ = Carousel;
        manageActions_.clear();

        if (act == ActLaunch) launchSelected();
        else if (act == ActStop) {
            const int idx = selectedApp();
            if (idx >= 0) terminateApp(apps_[idx], true, false);
        } else if (act == ActInstallPkg) installInboxRow(row_, true);
        else if (act == ActReinstallApp) {
            const int idx = selectedApp();
            if (idx >= 0) {
                const QString pkgPath = findMatchingInboxPkg(apps_[idx].id);
                if (!pkgPath.isEmpty()) startInstallerAsync(QString::fromLatin1("--force"), pkgPath, QString());
            }
        } else if (act == ActUninstallApp) {
            const int idx = selectedApp();
            if (idx >= 0) {
                if (apps_[idx].running) terminateApp(apps_[idx], false, false);
                startInstallerAsync(QString::fromLatin1("--uninstall"), apps_[idx].id, apps_[idx].name);
            }
        } else if (act == ActDeletePkg) {
            if (row_ >= 0 && row_ < inbox_.size()) {
                const QString fn = inbox_[row_].fileName;
                const bool ok = QFile::remove(inbox_[row_].filePath);
                reloadAllFull();
                refreshTelemetry();
                watchSig_ = computeWatchSignature();
                noticeOk_ = ok;
                notice_ = ok ? QString::fromUtf8("已删除安装包：%1").arg(fn)
                             : QString::fromUtf8("删除失败：%1").arg(fn);
            }
        }
    }

    void installInboxRow(int r, bool force)
    {
        if (r < 0 || r >= inbox_.size()) return;
        inspectPackageArchive(inbox_[r]);
        const InboxPkg pkg = inbox_.at(r);
        if (!pkg.valid) {
            noticeOk_ = false;
            notice_ = QString::fromUtf8("安装包清单无效，无法安装");
            return;
        }
        for (const AppItem &app : apps_) {
            if (app.id == pkg.id && app.running) {
                noticeOk_ = false;
                notice_ = QString::fromUtf8("请先在应用管理中停止后台应用");
                return;
            }
        }
        const InboxRel rel = classifyInboxPkg(pkg);
        const bool needForce = (rel == RelSame || rel == RelDowngrade);
        if (force || needForce) startInstallerAsync(QString::fromLatin1("--force"), pkg.filePath, QString());
        else startInstallerAsync(pkg.filePath, QString(), QString());
    }

    void startInstallerAsync(const QString &arg1, const QString &arg2, const QString &labelHint)
    {
        if (installerRunning_) {
            noticeOk_ = false;
            notice_ = QString::fromUtf8("后台正在执行安装/卸载，请稍候");
            return;
        }
        const QByteArray bin = resolveInstallerBinary().toUtf8();
        const QByteArray a1 = arg1.toUtf8();
        const QByteArray a2 = arg2.toUtf8();
        int pipefd[2] = {-1, -1};
        if (::pipe(pipefd) != 0) return;

        char b0[256], b1[256], b2[512];
        std::snprintf(b0, sizeof(b0), "%s", bin.constData());
        std::snprintf(b1, sizeof(b1), "%s", a1.constData());
        std::snprintf(b2, sizeof(b2), "%s", a2.constData());
        char *argv[4] = { b0, b1, a2.isEmpty() ? nullptr : b2, nullptr };
        char envLd[] = "LD_LIBRARY_PATH=/tmp/sp/usr/local/qt/lib:/tmp/sp/usr/local/lib:/usr/local/qt/lib:/usr/local/lib";
        char *envp[2] = { envLd, nullptr };

        const pid_t pid = ::fork();
        if (pid == 0) {
            ::setpriority(PRIO_PROCESS, 0, 5);
            ::close(pipefd[0]);
            ::dup2(pipefd[1], STDOUT_FILENO);
            ::dup2(pipefd[1], STDERR_FILENO);
            ::close(pipefd[1]);
            hk_close_fds_from(3);
            ::execve(bin.constData(), argv, envp);
            ::_exit(127);
        }
        ::close(pipefd[1]);
        if (pid < 0) {
            ::close(pipefd[0]);
            noticeOk_ = false;
            notice_ = QString::fromUtf8("无法启动安装器");
            return;
        }
        const int flags = ::fcntl(pipefd[0], F_GETFL, 0);
        ::fcntl(pipefd[0], F_SETFL, flags | O_NONBLOCK);

        installerRunning_ = true;
        installerPid_ = pid;
        installerPipeFd_ = pipefd[0];
        installerOut_.clear();
        installerLabel_ = labelHint;
        noticeOk_ = true;
        notice_ = QString::fromUtf8("正在校验并写入包文件...");
    }

    void onInstallerFinished(int rc, const QString &out)
    {
        pendingRebootVer_ = queryPendingRebootVersion();
        reloadAllFull();
        refreshTelemetry();
        watchSig_ = computeWatchSignature();

        if (rc == 0) {
            noticeOk_ = true;
            if (out.startsWith(QLatin1String("OK runtime "))) {
                if (out.contains(QLatin1String("hot-reload"))) {
                    notice_ = QString::fromUtf8("框架已热更新并立即生效");
                } else {
                    notice_ = QString::fromUtf8("框架已更新至 v%1，请重启仪表以应用更改").arg(pendingRebootVer_);
                }
            } else if (!installerLabel_.isEmpty()) {
                notice_ = QString::fromUtf8("已卸载：%1").arg(installerLabel_);
            } else {
                notice_ = QString::fromUtf8("安装成功：%1").arg(out.section(QLatin1Char('\n'), 0, 0));
            }
        } else {
            noticeOk_ = false;
            notice_ = QString::fromUtf8("操作失败：%1").arg(out.section(QLatin1Char('\n'), 0, 0));
        }
        renderShellFrame(true);
        publishBridgeState();
    }

    void terminateApp(AppItem &app, bool setNotice, bool blocking)
    {
        if (!app.running || app.pid <= 0) return;
        const pid_t pid = app.pid;
        if (foregroundPid_ == pid) foregroundPid_ = -1;
        const bool zeeLink = usesZeeLinkIpc(app.id);
        if (!zeeLink) ::kill(-pid, SIGTERM);
        ::kill(pid, SIGTERM);

        if (blocking) {
            int st = 0;
            bool reaped = false;
            const int graceMs = zeeLink ? kZeeLinkStopGraceMs : 200;
            for (int elapsed = 0; elapsed < graceMs; elapsed += 20) {
                const pid_t r = ::waitpid(pid, &st, WNOHANG);
                if (r == pid || (r < 0 && errno == ECHILD)) { reaped = true; break; }
                ::usleep(20000);
            }
            if (!reaped) {
                ::kill(-pid, SIGKILL);
                ::kill(pid, SIGKILL);
                while (::waitpid(pid, &st, 0) < 0 && errno == EINTR) {}
            }
            cleanupAppIpc(app.id);
            app.running = false;
            app.pid = -1;
            app.exitedOk = false;
            app.exitStatus = -15;
        } else {
            // Escalate SIGKILL after grace period without stalling main loop
            const int delayMs = zeeLink ? kZeeLinkStopGraceMs : 250;
            stoppingApps_.insert(startTimer(delayMs), pid);
            cleanupAppIpc(app.id);
            app.running = false;
            app.pid = -1;
            app.exitedOk = false;
            app.exitStatus = -15;
        }
        if (setNotice) {
            noticeOk_ = true;
            notice_ = QString::fromUtf8("已终止运行：%1").arg(app.name);
        }
    }

    void launchSelected()
    {
        const int idx = selectedApp();
        if (idx < 0) return;
        AppItem &app = apps_[idx];
        if (app.running) {
            foregroundPid_ = app.pid;
            publishBridgeState();
            return;
        }
        if (!QFile::exists(app.execPath)) {
            noticeOk_ = false;
            notice_ = QString::fromUtf8("入口不存在，请刷新或重新安装");
            return;
        }

        const bool zeeLink = usesZeeLinkIpc(app.id);
        cleanupAppIpc(app.id);
        if (zeeLink) ensureZeeLinkReceiverAlias(app.execPath);

        const QByteArray path = app.execPath.toUtf8();
        const QByteArray workDir = QFileInfo(app.execPath).absolutePath().toUtf8();
        const QString ipcId = appIpcId(app.id);
        const QByteArray envAppId = (QString::fromLatin1("HK_APP_ID=") + ipcId).toUtf8();
        const QByteArray envAppDir = (QString::fromLatin1("HK_APP_DIR=") + app.appDir).toUtf8();
        const QByteArray envFbPath = QString::fromLatin1("HK_FB_PATH=/tmp/hk-%1.fb").arg(ipcId).toLatin1();
        const QByteArray envKeyFifo = QString::fromLatin1("HK_KEY_FIFO=/tmp/hk-%1.key").arg(ipcId).toLatin1();

        char *argv[2] = { const_cast<char *>(path.constData()), nullptr };
        char *envp[] = {
            const_cast<char*>("PATH=/usr/local/bin:/bin:/sbin:/usr/bin:/usr/sbin:/application/bin"),
            const_cast<char*>("LD_LIBRARY_PATH=/usr/local/lib:/usr/local/qt/lib:/lib:/usr/lib:/application/lib"),
            const_cast<char*>("DFBARGS=pixelformat=ARGB,fbdev=/dev/fb0,no-cursor-updates,vsync-after,quiet,module-dir=/usr/local/lib/directfb-1.6-0-pure,no-sighandler,no-vt,no-vt-switch,no-hardware,disable-module=gal"),
            const_cast<char*>("HOME=/tmp"),
            const_cast<char*>("HK_ROOT=/media/flash/userdata/harukaze"),
            const_cast<char*>("HK_SAFE_W=1024"),
            const_cast<char*>(zeeLink ? "HK_SAFE_H=456" : "HK_SAFE_H=600"),
            const_cast<char*>(envAppId.constData()),
            const_cast<char*>(envAppDir.constData()),
            const_cast<char*>(envFbPath.constData()),
            const_cast<char*>(envKeyFifo.constData()),
            nullptr, nullptr, nullptr, nullptr, nullptr
        };
        size_t envCount = sizeof(envp) / sizeof(envp[0]) - 5;

        int runLog = -1;
        if (zeeLink) {
            restrictZeeLinkConfigPermissions();
            envp[envCount++] = const_cast<char*>("HK_VIDEO_APERTURE=1");
            envp[envCount++] = const_cast<char*>("ZEELINK_LOG=debug");
            runLog = openZeeLinkRunLog();
        }

        const pid_t pid = ::fork();
        if (pid == 0) {
            ::setsid();
            ::setpriority(PRIO_PROCESS, 0, 2); // Foreground app: nice +2 (above shell +5, below Launcher)
            if (runLog >= 0) {
                if (::dup2(runLog, STDOUT_FILENO) < 0 || ::dup2(runLog, STDERR_FILENO) < 0)
                    ::_exit(126);
            }
            hk_close_fds_from(3);
            if (::chdir(workDir.constData()) != 0 && zeeLink) ::_exit(126);
            ::execve(path.constData(), argv, envp);
            ::_exit(127);
        }
        if (runLog >= 0) ::close(runLog);
        if (pid > 0) {
            app.running = true;
            app.launched = true;
            app.framePublished = false;
            app.pid = foregroundPid_ = pid;
            notice_.clear();
            publishBridgeState();
            logLine(QString::fromLatin1("[HK-SHELL] launch %1 pid=%2").arg(app.id).arg(pid));
        } else {
            noticeOk_ = false;
            notice_ = QString::fromUtf8("启动失败 (errno=%1)").arg(errno);
        }
    }

    HkBridgeShm *bridgeShm_ = nullptr;
    uchar *fbMap_ = nullptr;
    size_t fbMapSize_ = 0;
    DirtyShm *dirtyMap_ = nullptr;
    quint32 fbFrame_ = 0;

    int keyFifoFd_ = -1;
    QSocketNotifier *keyNotifier_ = nullptr;
    QSocketNotifier *sigNotifier_ = nullptr;
    QImage backBuf_, scene_, previousScene_, previousPanel_;
    QElapsedTimer motionClock_;
    int motionTimer_ = 0;
    float slide_ = 0;
    int sceneIndex_ = -1;
    quint32 renderCount_ = 0;
    int tickTimerId_ = 0;
    bool hiddenIdle_ = false;
    int bgAccumMs_ = 0;
    int telemetryTick_ = 0, clockMinute_ = -1;

    FocusZone zone_ = Carousel;
    StoreFocus focus_ = Tiles;
    bool returnHome_ = false;
    bool inboxOpen_ = false;
    QList<AppItem> apps_;
    QList<InboxPkg> inbox_;
    QList<ManageOption> manageActions_;
    QImage brandImg_, tools_;
    QString linkStatus_, pendingRebootVer_;
    int row_ = 0, manageIdx_ = 0;
    int inboxParseIdx_ = -1;
    int inboxParseTimerId_ = 0;
    int imuCalTimerId_ = 0;
    int imuCalPollLeft_ = 0;
    QMap<int, pid_t> stoppingApps_;
    QString notice_;
    bool noticeOk_ = true;
    bool noticeIsWarn_ = false;
    hk_ui086::WallpaperGlassCache glass_;
    quint64 diskTotal_ = 0, diskUsed_ = 0, diskAvail_ = 0;
    QString p2pIp_, p2pIface_;
    qint64 watchSig_ = 0;

    bool installerRunning_ = false;
    pid_t installerPid_ = -1;
    int installerPipeFd_ = -1;
    QByteArray installerOut_;
    QString installerLabel_;
};

} // namespace

int run_hk_shell(int argc, char **argv)
{
    bool daemonize = false;
    for (int i = 1; i < argc; ++i) {
        if (std::strcmp(argv[i], "--daemon") == 0) daemonize = true;
    }

    // Singleton lock prevents duplicate shells when Launcher vfork and hkd race
    const int lockFd = ::open(HK_SHELL_LOCK_PATH, O_RDWR | O_CREAT | O_CLOEXEC, 0600);
    if (lockFd < 0 || ::lockf(lockFd, F_TLOCK, 0) != 0) {
        return 0;
    }

    if (daemonize) {
        const pid_t p = ::fork();
        if (p < 0) return 1;
        if (p > 0) ::_exit(0);
        ::setsid();
    }

    ::setpriority(PRIO_PROCESS, 0, 5);
    if (::pipe(g_sigPipe) == 0) {
        for (int i = 0; i < 2; ++i) {
            ::fcntl(g_sigPipe[i], F_SETFL, ::fcntl(g_sigPipe[i], F_GETFL, 0) | O_NONBLOCK);
            ::fcntl(g_sigPipe[i], F_SETFD, FD_CLOEXEC);
        }
    } else {
        g_sigPipe[0] = g_sigPipe[1] = -1;
    }
    std::signal(SIGPIPE, SIG_IGN);
    std::signal(SIGTERM, sigHandler);
    std::signal(SIGINT,  sigHandler);
    std::signal(SIGUSR1, sigHandler);
    std::signal(SIGUSR2, sigHandler);
    std::signal(SIGHUP,  sigHandler);

    // Use the "offscreen" QPA plugin: it ships QBasicFontDatabase (reads
    // QT_QPA_FONTDIR) whereas "minimal" ships an empty DummyFontDatabase (CJK
    // renders as tofu). Never directfb/linuxfb (single-master /dev/fb0).
    ::setenv("QT_QPA_PLATFORM", "offscreen", 1);
    ::setenv("QT_QPA_PLATFORM_PLUGIN_PATH", "/usr/local/qt/plugins", 1);
    // Full factory font set (same as Launcher): QBasicFontDatabase needs the
    // complete directory for Latin/digit fallback.
    ::setenv("QT_QPA_FONTDIR", "/application/fonts", 1);

    int qtArgc = 1;
    char arg0[] = "hk-shell";
    char *qtArgv[] = { arg0, nullptr };
    QGuiApplication app(qtArgc, qtArgv);
    {
        // QImage reports the DPI that Qt uses to convert point sizes when painting on it.
        const QImage dpiProbe(1, 1, QImage::Format_RGB32);
        logLine(QString::fromLatin1("[HK-SHELL] paint-device dpi logical x=%1 y=%2 physical x=%3 y=%4 platform=%5")
                .arg(dpiProbe.logicalDpiX()).arg(dpiProbe.logicalDpiY())
                .arg(dpiProbe.physicalDpiX()).arg(dpiProbe.physicalDpiY())
                .arg(QGuiApplication::platformName()));
    }

    HkShellHost host;
    if (!host.init()) return 1;
    if (const char *pw = ::getenv("HK_PREWARM")) {
        if (pw[0] == '1') host.enterHiddenIdlePublic();
    }
    return app.exec();
}