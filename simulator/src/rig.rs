use anyhow::{anyhow, bail, ensure, Context, Result};
use std::fs::{self, File, OpenOptions};
use std::io::{self, Read, Write};
use std::os::fd::AsRawFd;
use std::os::unix::{
    ffi::OsStrExt,
    fs::{FileExt, OpenOptionsExt},
    net::{UnixDatagram, UnixListener},
    process::CommandExt,
};
use std::path::{Path, PathBuf};
use std::process::{Child, Command, Stdio};
use std::thread;
use std::time::{Duration, Instant};
use tempfile::{Builder, NamedTempFile, TempDir};

pub const WIDTH: i32 = 1024;
pub const HEIGHT: i32 = 600;
pub const FRAME_LEN: usize = (WIDTH * HEIGHT * 4) as usize;
pub const MAX_IMAGE: u64 = 160 * 1024 * 1024;
pub const PROJECT: &str = concat!(env!("CARGO_MANIFEST_DIR"), "/..");
const VEHICLE_INFO2: u32 = 0x2170_951d;
const STOCK_VERSION: &str = "SW.1.01.15";
const TRIAL_LIMIT: u8 = 3;
const TRIAL_STATE: &str = "ae5-boot-state";
const WATCHDOG_TIMEOUT: Duration = Duration::from_secs(8);
const OTA_WRITE_TIMEOUT: Duration = Duration::from_secs(90);

#[derive(Clone, Copy, PartialEq, Eq)]
enum TrialConfirmation {
    Unsupported,
    PerVersion,
    PerBoot,
}

type PreparedImage = (TempDir, String, bool, TrialConfirmation);

pub fn runtime() -> PathBuf {
    Path::new(PROJECT).join(".runtime")
}

pub fn copy_image(input: impl Read, output: &mut File) -> Result<u64> {
    let length = io::copy(&mut input.take(MAX_IMAGE + 1), output)?;
    ensure!(
        length > 0 && length <= MAX_IMAGE,
        "固件文件为空或超过 160 MiB"
    );
    output.sync_all()?;
    Ok(length)
}

#[derive(Clone, Copy, PartialEq, Eq)]
pub struct Vehicle {
    pub speed: u16,
    pub charge: u8,
    pub precise_range: bool,
    pub average_consumption: u16,
    pub driving: bool,
    pub left: bool,
    pub right: bool,
    pub beam: bool,
}

impl Default for Vehicle {
    fn default() -> Self {
        Self {
            speed: 0,
            charge: 82,
            precise_range: false,
            average_consumption: 0,
            driving: false,
            left: false,
            right: false,
            beam: false,
        }
    }
}

struct RangeCpu {
    child: Child,
    last_input: Option<[u8; 10]>,
    km: [u8; 4],
}

impl RangeCpu {
    fn start(records: &Path) -> Result<Option<Self>> {
        if !records.try_exists()? {
            return Ok(None);
        }
        let child = Command::new("python3")
            .env("PYTHONPATH", runtime().join("python"))
            .arg(Path::new(PROJECT).join("tools/ae5i-display/gd32_range.py"))
            .arg(records)
            .stdin(Stdio::piped())
            .stdout(Stdio::piped())
            .spawn()
            .context("启动 GD32 续航仿真失败")?;
        let mut range = Self { child, last_input: None, km: [0; 4] };
        let mut ready = [0];
        range.child.stdout.as_mut().unwrap().read_exact(&mut ready)
            .context("读取 GD32 续航仿真启动结果失败")?;
        match ready {
            [0] => Ok(None),
            [1] => Ok(Some(range)),
            _ => bail!("GD32 续航仿真返回未知的启动结果"),
        }
    }

    fn update(&mut self, path: &Path, state: Vehicle) -> Result<bool> {
        let mut input = *b"HB\0\0\0\0\0\0\0\0";
        match fs::read(path) {
            Ok(settings) if settings.len() == 6 => input[..6].copy_from_slice(&settings),
            Ok(_) => return Ok(false), // The first write may still be in progress.
            Err(error) if error.kind() == io::ErrorKind::NotFound => (),
            Err(error) => return Err(error.into()),
        }
        input[6] = state.charge.min(100) * 2;
        input[7] = u8::from(state.precise_range);
        input[8..].copy_from_slice(&state.average_consumption.to_le_bytes());
        if self.last_input == Some(input) {
            return Ok(false);
        }
        self.child.stdin.as_mut().unwrap().write_all(&input)?;
        self.child.stdout.as_mut().unwrap().read_exact(&mut self.km)?;
        self.last_input = Some(input);
        Ok(true)
    }
}

impl Drop for RangeCpu {
    fn drop(&mut self) {
        let _ = self.child.kill();
        let _ = self.child.wait();
    }
}

pub struct Guest {
    child: Child,
    _session: TempDir,
    frame: File,
    keys: File,
    cfcp: UnixDatagram,
    cfcp_path: PathBuf,
    checksum: UnixListener,
    staged_bin: PathBuf,
    flash: PathBuf,
    ota_write_deadline: Option<Instant>,
    pub version: String,
    extended_wheel: bool,
    range: Option<RangeCpu>,
    pub log: PathBuf,
}

fn check_command(command: &mut Command, stage: &str) -> Result<String> {
    let output = command.output().with_context(|| stage.to_owned())?;
    ensure!(
        output.status.success(),
        "{stage}，{}",
        String::from_utf8_lossy(&output.stderr).trim()
    );
    Ok(String::from_utf8(output.stdout)?.trim().to_owned())
}

impl Guest {
    pub fn link_path(&self) -> &Path { self.cfcp_path.parent().unwrap() }
    pub fn has_range(&self) -> bool { self.range.is_some() }
    #[cfg(test)]
    pub fn firmware_root(&self) -> PathBuf {
        self._session.path().join("image/filesystems")
    }
    fn prepare(image: &Path) -> Result<PreparedImage> {
        let base = runtime();
        let session = Builder::new().prefix("guest-").tempdir_in(&base)?;
        let prepared = session.path().join("image");
        fs::create_dir(&prepared)?;
        let version = check_command(
            Command::new("python3")
                .arg(Path::new(PROJECT).join("tools/firmware_image.py"))
                .arg(image)
                .arg(&prepared),
            "校验及解包固件失败",
        )?;
        let activity = fs::read(
            prepared.join("filesystems/spapp/lib/activity/default/libdashclustoractivity.so"),
        )?;
        let extended_wheel = activity.get(0xe77aa..0xe77b0)
            == Some(&[0x53, 0x4b, 0x7b, 0x44, 0x18, 0x47][..]);
        let script = prepared.join("filesystems/rootfs/sbin/ae5-boot-profile.sh");
        let confirmation = match fs::read_to_string(script) {
            Ok(script) if script.lines().any(|line| line == "confirmation=${AE5_BOOT_CONFIRMATION:-per-boot}") =>
                TrialConfirmation::PerBoot,
            Ok(_) => TrialConfirmation::PerVersion,
            Err(error) if error.kind() == io::ErrorKind::NotFound => TrialConfirmation::Unsupported,
            Err(error) => return Err(error).context("读取启动配置脚本失败"),
        };
        Ok((session, version, extended_wheel, confirmation))
    }

    fn launch(
        (session, version, extended_wheel, confirmation): PreparedImage,
        slot: &Path,
        profile: u8,
        trial: bool,
        startup_profile: StartupProfile,
    ) -> Result<Self> {
        let supports_startup_profile = confirmation != TrialConfirmation::Unsupported;
        let debian = runtime().join("debian/usr");
        ensure!(
            debian.join("bin/qemu-arm").is_file(),
            "请先运行 tools/setup-runtime.sh"
        );
        let prepared = session.path().join("image");
        let filesystems = prepared.join("filesystems");
        let root = filesystems.join("rootfs");
        let shared = session.path().join("shared");
        fs::create_dir(&shared)?;
        fs::copy(
            Path::new(PROJECT).join("simulator/guest-start.sh"),
            shared.join("start.sh"),
        )?;
        #[cfg(test)]
        if let Some(program) = std::env::var_os("AE5_CARPLAY_SCREEN_TEST") {
            let library = fs::canonicalize(program)?.with_file_name("projection-audio-test.so");
            fs::copy(library, shared.join("projection-audio-test.so"))?;
        }
        for dir in ["host/lib", "deps", "sim"] {
            fs::create_dir_all(root.join(dir))?;
        }
        File::create(root.join("host/sh"))?;
        let storage = slot.join("settings");
        for dir in ["nvm", "userdata"] {
            fs::create_dir_all(storage.join(dir))?;
        }
        let cross = debian.join("arm-linux-gnueabihf");
        let mut gcc = Command::new(debian.join("bin/arm-linux-gnueabihf-gcc-12"));
        if trial {
            gcc.arg("-DAE5_BOOT_TRIAL");
        }
        #[cfg(test)]
        let simulate_startup = slot.join("simulate-startup").is_file();
        #[cfg(test)]
        if simulate_startup {
            gcc.arg("-DAE5_TEST_STARTUP");
        }
        gcc.env("PATH", format!("{}/bin:/usr/bin:/bin", debian.display()))
            .env("LD_LIBRARY_PATH", debian.join("lib/x86_64-linux-gnu"))
            .arg(format!("-B{}/bin/", cross.display()))
            .arg("-isystem")
            .arg(cross.join("include"))
            .args([
                "-O2",
                "-Wall",
                "-Wextra",
                "-Werror",
                "-fPIC",
                "-shared",
                "-nostdlib",
                "-fno-stack-protector",
                "-Wl,-z,defs",
                "-o",
            ])
            .arg(shared.join("bridge.so"))
            .arg(Path::new(PROJECT).join("simulator/bridge.c"));
        for name in ["libc.so.6", "libdl.so.2", "libpthread.so.0"] {
            gcc.arg(root.join("lib").join(name));
        }
        check_command(&mut gcc, "编译仪表硬件适配失败")?;
        let pipe = shared.join("keys");
        let pipe_c = std::ffi::CString::new(pipe.as_os_str().as_bytes())?;
        // The pipe lives in this session's private directory.
        if unsafe { libc::mkfifo(pipe_c.as_ptr(), 0o600) } != 0 {
            return Err(io::Error::last_os_error().into());
        }
        let keys = OpenOptions::new()
            .read(true)
            .write(true)
            .custom_flags(libc::O_NONBLOCK)
            .open(pipe)?;
        for (name, len) in [("frame", FRAME_LEN as u64), ("binder", 1024 * 1024)] {
            File::create(shared.join(name))?.set_len(len)?;
        }
        let frame = File::open(shared.join("frame"))?;
        let flash = shared.join("flash");
        File::create(&flash)?;
        let link = shared.join("link");
        fs::create_dir(&link)?;
        if supports_startup_profile {
            let path = std::ffi::CString::new(link.join("p2ptoolserver-start").as_os_str().as_bytes())?;
            if unsafe { libc::mkfifo(path.as_ptr(), 0o600) } != 0 {
                return Err(io::Error::last_os_error().into());
            }
        }
        let checksum = UnixListener::bind(link.join("checksum"))?;
        checksum.set_nonblocking(true)?;
        let cfcp = UnixDatagram::unbound()?;
        cfcp.set_write_timeout(Some(Duration::from_millis(200)))?;
        let cfcp_path = link.join("cfcp");
        // NVM item 0x129 prefixes the native F042 configuration word with a status byte.
        let mut config = [0xff, 0, 0, 0x19, 0x10, 0, 0, 0x88, 0, 0x41, 0, 0xa0, 0, 0, 0, 0, 0, 0x42, 0x30, 0];
        config[4] = profile << 3;
        fs::write(shared.join("config-nvm"), config)?;
        // Qt's evdev plugin initializes libudev/DBus even for an explicit device path.
        fs::write(
            root.join("etc/machine-id"),
            b"ce5dd27884844cf392b964d966873a4a\n",
        )?;
        let log = slot.join("launcher.log");
        let stdout = File::create(&log)?;
        let stderr = stdout.try_clone()?;
        // Load the vendor phone module without waiting on unrelated board services.
        let ota_module = filesystems.join("spapp/lib/module/libotamodule.so");
        let mut guest = Command::new("unshare");
        guest
            .args([
                "--user",
                "--map-root-user",
                "--net",
                "--kill-child=TERM",
                "--fork",
                "--",
                "/bin/sh",
            ])
            .arg(Path::new(PROJECT).join("simulator/guest-network.sh"))
            .arg(&link)
            .arg("bwrap")
            .args([
                "--die-with-parent",
                "--unshare-all",
                "--share-net",
                "--clearenv",
                "--ro-bind",
            ])
            .arg(&root)
            .arg("/")
            .args([
                "--ro-bind",
                "/usr/lib/x86_64-linux-gnu",
                "/host/lib",
                "--ro-bind",
            ])
            .arg(&debian)
            .args([
                "/deps", "--dev", "/dev", "--proc", "/proc", "--tmpfs", "/tmp", "--bind",
            ])
            .arg(shared.join("frame"))
            .args(["/dev/fb0", "--bind"])
            .arg(shared.join("binder"))
            .args(["/dev/binder", "--bind"])
            .arg(&flash)
            .args([
                "/dev/mtd-update",
                "--dev-bind",
                "/dev/null",
                "/dev/cfmoto_cfcp",
                "--dir",
                "/dev/input",
                "--ro-bind",
            ])
            .arg(shared.join("keys"))
            .args(["/dev/input/event0", "--ro-bind"])
            .arg(&shared)
            .args(["/sim", "--bind"])
            .arg(&link)
            .args(["/sim/link", "--ro-bind"])
            .arg(filesystems.join("spapp"))
            .args(["/tmp/sp/application", "--ro-bind"])
            .arg(filesystems.join("spsdk"))
            .args([
                "/tmp/sp/system",
                "--symlink",
                "/system",
                "/tmp/sp/usr/local",
                "--bind",
            ])
            .arg(storage.join("nvm"))
            .args(["/tmp/sp/media/flash/nvm", "--bind"])
            .arg(storage.join("userdata"))
            .args([
                "/tmp/sp/media/flash/userdata",
                "--dir",
                "/tmp/sp/home",
                "--dir",
                "/tmp/sp/mnt",
                "--dir",
                "/tmp/sp/var",
                "--perms",
                "0700",
                "--dir",
                "/tmp/runtime",
                "--chdir",
                "/application",
            ])
            .args(["--ro-bind", "/bin/dash", "/host/sh"]);
        if std::env::var_os("AE5_RIG_TRACE").is_some() {
            guest.args(["--setenv", "QEMU_STRACE", "1"]);
        }
        if trial {
            guest.args(["--setenv", "AE5_BOOT_TRIAL", "1"]);
        }
        guest.args(["--setenv", "AE5_STARTUP_PROFILE", startup_profile.as_str()]);
        if supports_startup_profile {
            let rc = fs::read_to_string(root.join("init.rc"))?;
            let action = format!("\non property:ro.ae5.startup_profile={}\n", startup_profile.as_str());
            let (_, selected) = rc.split_once(&action).context("找不到固件的启动顺序配置")?;
            let (commands, _) = selected.split_once("\n\n").context("启动顺序配置不完整")?;
            let sdk_late_start = commands.lines()
                .find_map(|line| line.strip_prefix("    export SDK_LATE_START "))
                .context("启动顺序缺少 SDK_LATE_START")?;
            guest.args(["--setenv", "SDK_LATE_START", sdk_late_start.trim_matches('"')]);
            fs::write(link.join("startup-actions"), commands)?;
        }
        #[cfg(test)]
        if simulate_startup {
            let rc = fs::read_to_string(root.join("init.rc"))?;
            let (_, launcher) = rc.split_once("\nservice Launcher /application/bin/Launcher\n")
                .context("找不到固件的 Launcher 启动配置")?;
            for line in launcher.lines().take_while(|line| line.starts_with(' ')) {
                if let Some((key, value)) = line.strip_prefix("    setenv ")
                    .and_then(|env| env.split_once(' '))
                    .filter(|(key, _)| key.starts_with("SDK_"))
                {
                    guest.args(["--setenv", key, value.trim_matches('"')]);
                }
            }
        }
        if ota_module.is_file() {
            std::os::unix::fs::symlink("../libotamodule.so", filesystems.join("spapp/lib/module/default/libotamodule.so"))?;
        }
        let range = RangeCpu::start(&prepared.join("GD32_APP.srec"))?;
        let child = guest.args(["--ro-bind"])
            .arg(Path::new(PROJECT).join("simulator/guest-start.sh"))
            .arg("/sim/start.sh")
            .args(["--setenv", "SP_CONFIG_MODEL_CUSTOMER_VERSION", &version,
                "--setenv", "SP_CONFIG_MODEL_GEMINI_PROJECT_CODE", "AE5I"])
            .args([
                "--setenv",
                "XDG_RUNTIME_DIR",
                "/tmp/runtime",
                "--setenv",
                "HOME",
                "/tmp/sp/home",
                "--setenv",
                "QT_QPA_FONTDIR",
                "/application/fonts",
                "--setenv",
                "QT_QPA_PLATFORM_PLUGIN_PATH",
                "/usr/local/qt/plugins",
                "--setenv",
                "QT_QPA_PLATFORM",
                "linuxfb",
                "--setenv",
                "QT_QPA_GENERIC_PLUGINS",
                "evdevkeyboard",
                "--setenv",
                "QT_QPA_EVDEV_KEYBOARD_PARAMETERS",
                "/dev/input/event0:keymap=/application/keymap/keymap.data",
                "--setenv",
                "QT_LOGGING_RULES",
                "*.debug=true",
                "--",
                "/host/lib/ld-linux-x86-64.so.2",
                "--library-path",
                "/host/lib",
                "/host/sh",
                "/sim/start.sh",
            ])
            .stdin(Stdio::null())
            .stdout(stdout)
            .stderr(stderr)
            .process_group(0)
            .spawn()
            .context("启动 QEMU 沙箱失败")?;
        Ok(Guest {
            child,
            _session: session,
            frame,
            keys,
            cfcp,
            cfcp_path,
            checksum,
            staged_bin: storage.join("userdata/GEMINI_PACK.BIN"),
            flash,
            ota_write_deadline: None,
            version,
            extended_wheel,
            range,
            log,
        })
    }

    pub fn board_requests(&mut self) -> Result<Option<PathBuf>> {
        match self.checksum.accept() {
            Ok((mut stream, _)) => {
                let valid = self.staged_bin.symlink_metadata().is_ok_and(|entry| entry.is_file())
                    && check_command(
                        Command::new("python3")
                            .arg(Path::new(PROJECT).join("tools/firmware_image.py"))
                            .arg(&self.staged_bin)
                            .arg("--verify-only"),
                        "校验虚拟闪存待写入包",
                    ).is_ok();
                stream.write_all(&[u8::from(valid)])?;
                if valid {
                    // The native updater can pause UI events while writing the verified BIN.
                    self.ota_write_deadline = Some(Instant::now() + OTA_WRITE_TIMEOUT);
                }
            }
            Err(error) if error.kind() == io::ErrorKind::WouldBlock => (),
            Err(error) => return Err(error.into()),
        }
        match fs::remove_file(self.link_path().join("flash-request")) {
            Ok(()) => {
                ensure!(self.flash.metadata()?.len() > 0, "虚拟升级分区为空");
                Ok(Some(self.flash.clone()))
            }
            Err(error) if error.kind() == io::ErrorKind::NotFound => Ok(None),
            Err(error) => Err(error.into()),
        }
    }

    pub fn ota_writing(&self) -> bool {
        self.ota_write_deadline.is_some_and(|deadline| Instant::now() < deadline)
    }

    fn wait_for_frame(&mut self, trial: bool) -> Result<()> {
        let end = Instant::now() + Duration::from_secs(18);
        let mut sample = [0; 100_000];
        while Instant::now() < end {
            ensure!(self.child.try_wait()?.is_none(), "仪表进程已退出");
            self.frame.read_exact_at(&mut sample, 0)?;
            ensure!(!self.link_path().join("launcher-exited").exists(), "Launcher 已退出");
            if self.cfcp_path.exists() && sample.iter().step_by(16).any(|&byte| byte != 0)
                && (!trial || self.trial_healthy())
            {
                thread::sleep(Duration::from_millis(500));
                ensure!(self.child.try_wait()?.is_none(), "仪表出图后退出");
                return Ok(());
            }
            thread::sleep(Duration::from_millis(100));
        }
        bail!("等待固件出图超时")
    }

    pub fn read_frame(&mut self, output: &mut Vec<u8>) -> Result<()> {
        ensure!(
            self.child.try_wait()?.is_none() && !self.link_path().join("launcher-exited").exists(),
            "仪表进程已退出，{}",
            self.log.display()
        );
        output.resize(FRAME_LEN, 0);
        self.frame.read_exact_at(output, 0)?;
        Ok(())
    }

    fn trial_healthy(&self) -> bool {
        !self.link_path().join("launcher-exited").exists()
            && fs::metadata(self.link_path().join("ui-heartbeat"))
                .and_then(|beat| beat.modified())
                .is_ok_and(|time| time.elapsed().is_ok_and(|age| age < WATCHDOG_TIMEOUT))
    }

    #[cfg(test)]
    pub fn process_group(&self) -> u32 { self.child.id() }

    pub fn key(&mut self, code: u8, pressed: bool) -> Result<()> {
        // The guest's ARM input_event is 16 bytes. Its Qt evdev plugin loads the BIN's keymap.
        let mut events = [0; 32];
        events[8..10].copy_from_slice(&1u16.to_le_bytes()); // EV_KEY
        events[10..12].copy_from_slice(&u16::from(code).to_le_bytes());
        events[12..16].copy_from_slice(&i32::from(pressed).to_le_bytes());
        // The zeroed second record is EV_SYN / SYN_REPORT.
        self.keys.write_all(&events)?;
        Ok(())
    }

    pub fn set_vehicle(&mut self, state: Vehicle) -> Result<()> {
        let speed = if state.driving { state.speed } else { 0 };
        let mut wheels = [0; 20];
        wheels[..2].copy_from_slice(&speed.to_le_bytes());
        if self.extended_wheel {
            // WS carries the GD32 raw sample plus one in the upper half of wheel speed.
            wheels[2..4].copy_from_slice(&(speed + 1).to_le_bytes());
        }
        let mut lamps = [0; 16];
        lamps[4] = u8::from(state.driving) << 6;
        lamps[9] = u8::from(!state.driving);
        lamps[11] = (u8::from(state.left) << 6) | (u8::from(state.right) << 4);
        let mut battery = [0; 16];
        lamps[12] = u8::from(state.beam);
        battery[2] = state.charge;
        self.refresh_range(state, true)?;
        self.report(0x2170_951e, &lamps)?;
        self.report(0x2170_9600, &battery)?;
        self.report(0x2170_7402, &wheels)?;
        Ok(())
    }

    pub fn refresh_range(&mut self, state: Vehicle, force: bool) -> Result<()> {
        let path = self.link_path().join("battery-config");
        let mut drive = [0; 24];
        drive[4] = if state.driving { 3 } else { 1 };
        if let Some(range) = &mut self.range {
            let updated = range.update(&path, state)?;
            if !updated && !force {
                return Ok(());
            }
            drive[8..12].copy_from_slice(&range.km);
        } else if !force {
            return Ok(());
        }
        self.report(VEHICLE_INFO2, &drive)
    }

    pub fn report(&self, property: u32, payload: &[u8]) -> Result<()> {
        const HEADER: usize = 68;
        let mut report = vec![0; HEADER + payload.len()];
        let length = report.len() as u16;
        report[..2].copy_from_slice(&length.to_le_bytes());
        report[2..4].copy_from_slice(&(length - 4).to_le_bytes());
        // The CFCP byte-vector length lives at offset 48.
        report[16..20].copy_from_slice(&property.to_le_bytes());
        report[48..52].copy_from_slice(&(payload.len() as u32).to_le_bytes());
        report[HEADER..].copy_from_slice(payload);
        self.cfcp
            .send_to(&report, &self.cfcp_path)
            .context("发送 CFCP 车况报文失败")?;
        Ok(())
    }
}

impl Drop for Guest {
    fn drop(&mut self) {
        // The relay, its connections and the ARM processes share this private group.
        unsafe { libc::kill(-(self.child.id() as libc::pid_t), libc::SIGKILL) };
        let _ = self.child.wait();
    }
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub(super) enum StartupProfile {
    Trial,
    Stock,
}

impl StartupProfile {
    fn as_str(self) -> &'static str {
        match self {
            Self::Trial => "trial",
            Self::Stock => "stock",
        }
    }

    fn parse(value: &str) -> Option<Self> {
        match value {
            "trial" => Some(Self::Trial),
            "stock" => Some(Self::Stock),
            _ => None,
        }
    }
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub(super) struct Trial {
    pub(super) candidate_version: String,
    pub(super) confirmed_version: String,
    pub(super) attempts: u8,
    pub(super) profile: StartupProfile,
}

impl Trial {
    pub(super) fn parse(record: &str) -> Option<Self> {
        let fields: Vec<_> = record.split_whitespace().collect();
        let [candidate_version, confirmed_version, attempts, profile] = fields.as_slice() else {
            return None;
        };
        let valid_version = |version: &str| {
            !version.is_empty()
                && version.bytes().all(|byte| byte.is_ascii_alphanumeric() || b"._-".contains(&byte))
        };
        let attempts = attempts.parse::<u8>().ok().filter(|value| *value <= TRIAL_LIMIT)?;
        Some(Self {
            candidate_version: candidate_version.to_string(),
            confirmed_version: confirmed_version.to_string(),
            attempts,
            profile: StartupProfile::parse(profile)?,
        })
        .filter(|state| valid_version(&state.candidate_version) && valid_version(&state.confirmed_version))
    }

    fn pending(&self) -> bool {
        self.candidate_version != self.confirmed_version
    }

    pub(super) fn for_version(version: &str, previous: Option<&Self>) -> Self {
        match previous {
            Some(previous) if previous.candidate_version == version => previous.clone(),
            Some(previous) => Self {
                candidate_version: version.to_string(),
                confirmed_version: if previous.confirmed_version == version {
                    "none".into()
                } else {
                    previous.confirmed_version.clone()
                },
                attempts: 0,
                profile: StartupProfile::Trial,
            },
            None => Self {
                candidate_version: version.to_string(),
                confirmed_version: "none".to_string(),
                attempts: 0,
                profile: StartupProfile::Trial,
            },
        }
    }

    pub(super) fn confirm(&mut self) {
        self.confirmed_version.clone_from(&self.candidate_version);
        self.attempts = 0;
    }

    fn prepare_for_boot(&mut self, confirmation: TrialConfirmation) {
        if confirmation == TrialConfirmation::PerBoot && !self.pending() {
            self.confirmed_version = "none".into();
            self.attempts = 0;
        }
    }

    fn record(&self) -> String {
        format!("{} {} {} {}\n", self.candidate_version, self.confirmed_version,
                self.attempts, self.profile.as_str())
    }
}

pub enum TrialEvent {
    Confirmed,
    Reset(String),
}

pub struct Rig {
    volume: PathBuf,
    _lock: File,
    pub guest: Option<Guest>,
    slot: Option<PathBuf>,
    trial: Option<Trial>,
    pub profile: u8,
}

impl Rig {
    pub fn open(volume: PathBuf) -> Result<Self> {
        fs::create_dir_all(&volume)?;
        let volume = volume.canonicalize()?;
        let lock = OpenOptions::new()
            .write(true)
            .create(true)
            .truncate(false)
            .open(volume.join("lock"))?;
        // Keep the exclusive flock until the rig and its guest have shut down.
        if unsafe { libc::flock(lock.as_raw_fd(), libc::LOCK_EX | libc::LOCK_NB) } != 0 {
            return Err(io::Error::last_os_error()).context("无法独占虚拟台架，可能已打开");
        }
        let mut rig = Self {
            volume,
            _lock: lock,
            guest: None,
            slot: None,
            trial: None,
            profile: 2,
        };
        rig.migrate_legacy_trial()?;
        if rig.volume.join("active").try_exists()? {
            let (slot, trial) = rig.active()?;
            rig.slot = Some(slot);
            rig.trial = trial.filter(Trial::pending);
        }
        Ok(rig)
    }

    fn prepare_slot(&self, image: &Path) -> Result<TempDir> {
        ensure!(image.is_file(), "请选择本地固件文件");
        let dir = Builder::new().prefix("slot-").tempdir_in(&self.volume)?;
        copy_image(File::open(image)?, &mut File::create(dir.path().join("flash.bin"))?)?;
        Ok(dir)
    }

    fn slot_path(&self, tag: &str) -> Result<PathBuf> {
        ensure!(
            tag.strip_prefix("slot-").is_some_and(|id| !id.is_empty()
                && id.bytes().all(|b| b.is_ascii_alphanumeric() || b == b'_')),
            "虚拟闪存的活动记录无效"
        );
        Ok(self.volume.join(tag))
    }

    fn read_trial(&self, slot: &Path) -> Result<Option<Trial>> {
        match fs::read(slot.join("settings/nvm").join(TRIAL_STATE)) {
            Ok(record) => Ok(std::str::from_utf8(&record).ok().and_then(Trial::parse)),
            Err(error) if error.kind() == io::ErrorKind::NotFound => Ok(None),
            Err(error) => Err(error.into()),
        }
    }

    fn save_trial(&self, slot: &Path, trial: &Trial) -> Result<()> {
        let directory = slot.join("settings/nvm");
        fs::create_dir_all(&directory)?;
        let path = directory.join(TRIAL_STATE);
        let mut state = NamedTempFile::new_in(&directory)?;
        state.write_all(trial.record().as_bytes())?;
        state.as_file().sync_all()?;
        state.persist(&path)?;
        File::open(&directory)?.sync_all()?;
        Ok(())
    }

    fn active(&self) -> Result<(PathBuf, Option<Trial>)> {
        let record = fs::read_to_string(self.volume.join("active"))?;
        let tags: Vec<_> = record.split_whitespace().collect();
        match tags.as_slice() {
            [current] => {
                let slot = self.slot_path(current)?;
                ensure!(slot.join("flash.bin").is_file(), "活动固件镜像不存在");
                let trial = self.read_trial(&slot)?;
                Ok((slot, trial))
            }
            _ => bail!("虚拟闪存的活动记录无效"),
        }
    }

    fn save_active(&self, slot: &Path, trial: &Trial) -> Result<()> {
        self.save_trial(slot, trial)?;
        let mut marker = NamedTempFile::new_in(&self.volume)?;
        writeln!(marker, "{}", slot.file_name().unwrap().to_string_lossy())?;
        marker.as_file().sync_all()?;
        marker.persist(self.volume.join("active"))?;
        File::open(&self.volume)?.sync_all()?;
        Ok(())
    }

    fn migrate_legacy_trial(&mut self) -> Result<()> {
        let marker = self.volume.join("active");
        if !marker.try_exists()? {
            return Ok(());
        }
        let tags: Vec<_> = fs::read_to_string(&marker)?.split_whitespace().map(str::to_owned).collect();
        let [stock_tag, candidate_tag, attempts_tag] = tags.as_slice() else {
            return Ok(());
        };
        let attempts = attempts_tag.parse::<u8>()?;
        ensure!(attempts <= TRIAL_LIMIT && stock_tag != candidate_tag, "虚拟闪存的旧试跑记录无效");
        let stock = self.slot_path(stock_tag)?;
        let candidate = self.slot_path(candidate_tag)?;
        let (_, version, _, _) = Guest::prepare(&candidate.join("flash.bin"))
            .context("校验旧试跑候选镜像失败，保留原双槽记录")?;
        ensure!(version.starts_with("WS."), "旧试跑候选不是 WS 固件，保留原双槽记录");
        let trial = Trial {
            candidate_version: version,
            confirmed_version: STOCK_VERSION.to_string(),
            attempts,
            profile: if attempts == TRIAL_LIMIT { StartupProfile::Stock } else { StartupProfile::Trial },
        };
        self.save_active(&candidate, &trial)?;
        fs::remove_dir_all(stock)?;
        Ok(())
    }

    pub fn start_trial(&mut self, image: &Path, show_boot: impl FnOnce(&Path)) -> Result<String> {
        self.install_image(Some(image), show_boot, true)
    }

    fn power_on_trial(
        &mut self,
        mut trial: Trial,
        prepared: Option<PreparedImage>,
        show_boot: impl FnOnce(&Path),
    ) -> Result<String> {
        let slot = self.slot.clone().context("缺少活动试跑镜像")?;
        self.guest.take();
        if trial.attempts < TRIAL_LIMIT {
            trial.attempts += 1;
            trial.profile = StartupProfile::Trial;
        } else {
            trial.profile = StartupProfile::Stock;
        }
        self.save_trial(&slot, &trial)?;
        self.trial = Some(trial.clone());
        let prepared = match prepared {
            Some(prepared) => prepared,
            None => Guest::prepare(&slot.join("flash.bin"))?,
        };
        ensure!(prepared.1 == trial.candidate_version, "活动镜像版本与试跑记录不一致");
        let mut guest = Guest::launch(prepared, &slot, self.profile, true, trial.profile)?;
        show_boot(&guest._session.path().join("image/boot-logo.mkv"));
        if let Err(error) = guest.wait_for_frame(true) {
            let _ = fs::copy(&guest.log, self.volume.join("failed-launcher.log"));
            return Err(error);
        }
        let version = guest.version.clone();
        self.guest = Some(guest);
        Ok(version)
    }

    pub fn key(&mut self, code: u8, pressed: bool) -> Result<()> {
        if let Some(guest) = &mut self.guest {
            guest.key(code, pressed)?;
        }
        Ok(())
    }

    pub fn poll_trial(&mut self) -> Result<Option<TrialEvent>> {
        let Some(trial) = self.trial.clone() else { return Ok(None) };
        let slot = self.slot.as_ref().context("缺少活动试跑镜像")?.clone();
        if self.read_trial(&slot)?.is_some_and(|state| {
            state.candidate_version == trial.candidate_version && !state.pending()
        }) {
            self.trial = None;
            return Ok(Some(TrialEvent::Confirmed));
        }
        let unhealthy = match &mut self.guest {
            Some(guest) => !guest.ota_writing()
                && (!guest.trial_healthy() || guest.child.try_wait()?.is_some()),
            None => true,
        };
        if !unhealthy {
            return Ok(None);
        }
        if let Some(guest) = &self.guest {
            let _ = fs::copy(&guest.log, self.volume.join("failed-launcher.log"));
        }
        self.guest.take();
        let latest = self.read_trial(&slot)?
            .filter(|state| state.candidate_version == trial.candidate_version)
            .unwrap_or(trial);
        if !latest.pending() {
            self.trial = None;
            return Ok(Some(TrialEvent::Confirmed));
        }
        let version = self.power_on_trial(latest, None, |_| {})?;
        Ok(Some(TrialEvent::Reset(version)))
    }

    pub fn shutdown(&mut self) -> Result<()> {
        self.guest.take();
        if let (Some(slot), Some(_)) = (&self.slot, &self.trial) {
            let state = self.read_trial(slot)?;
            if let Some(state) = state.filter(Trial::pending) {
                self.trial = Some(state);
            } else {
                self.trial = None;
            }
        }
        Ok(())
    }

    pub fn trial_pending(&self) -> bool {
        self.trial.is_some()
    }

    pub fn install(
        &mut self,
        image: Option<&Path>,
        show_boot: impl FnOnce(&Path),
    ) -> Result<String> {
        self.install_image(image, show_boot, false)
    }

    fn install_image(
        &mut self,
        image: Option<&Path>,
        show_boot: impl FnOnce(&Path),
        force_trial: bool,
    ) -> Result<String> {
        let current = if self.volume.join("active").try_exists()? {
            Some(self.active()?)
        } else {
            None
        };

        let mut pending = None;
        let slot = if let Some(image) = image {
            let dir = self.prepare_slot(image)?;
            let slot = dir.path().to_owned();
            pending = Some(dir);
            slot
        } else {
            current.as_ref().map(|(slot, _)| slot.clone()).context("请先选择本地固件 BIN")?
        };
        let prepared = Guest::prepare(&slot.join("flash.bin"))?;
        let version = prepared.1.clone();
        ensure!(!force_trial || version.starts_with("WS."), "只支持 WS 候选固件试跑");
        if let Some((old, _)) = &current {
            if old != &slot {
                Self::copy_settings(old, &slot)?;
            }
        }
        let was_running = self.guest.is_some();
        self.shutdown()?;
        let previous = match &current {
            Some((old, _)) => self.read_trial(old)?,
            None => None,
        };
        let mut trial = Trial::for_version(&version, previous.as_ref());
        let resumed_trial = previous.as_ref().is_some_and(|state| {
            state.candidate_version == version && state.pending()
        });
        trial.prepare_for_boot(prepared.3);
        let start_trial = trial.pending()
            && (force_trial || prepared.3 != TrialConfirmation::Unsupported || resumed_trial);
        if !start_trial {
            trial.confirm();
        }

        if start_trial {
            self.save_active(&slot, &trial)?;
            if let Some(dir) = pending {
                let _ = dir.keep();
            }
            if let Some(old) = self.slot.replace(slot.clone()).filter(|old| old != &slot) {
                let _ = fs::remove_dir_all(old);
            }
            self.trial = Some(trial.clone());
            self.power_on_trial(trial, Some(prepared), show_boot)
        } else {
            let old_slot = self.slot.clone();
            match self.boot(prepared, &slot, pending, &trial, show_boot) {
                Ok(version) => Ok(version),
                Err(error) => {
                    if was_running {
                        if let Some(old) = old_slot {
                            let restore = Guest::prepare(&old.join("flash.bin"))
                                .and_then(|prepared| {
                                    let mut state = self.read_trial(&old)?.unwrap_or_else(|| Trial {
                                        candidate_version: prepared.1.clone(),
                                        confirmed_version: prepared.1.clone(),
                                        attempts: 0,
                                        profile: StartupProfile::Trial,
                                    });
                                    state.prepare_for_boot(prepared.3);
                                    if state.pending() {
                                        self.power_on_trial(state, Some(prepared), |_| {})?;
                                        return Ok(());
                                    }
                                    let mut guest = Guest::launch(prepared, &old, self.profile, false, state.profile)?;
                                    guest.wait_for_frame(false)?;
                                    self.guest = Some(guest);
                                    Ok(())
                                });
                            if let Err(restore) = restore {
                                return Err(error.context(format!("恢复原活动镜像失败，{restore:#}")));
                            }
                        }
                    }
                    Err(error)
                }
            }
        }
    }

    fn copy_settings(old: &Path, slot: &Path) -> Result<()> {
        if old.join("settings").try_exists()? {
            check_command(
                Command::new("cp")
                    .args(["-a", "--"])
                    .arg(old.join("settings"))
                    .arg(slot.join("settings")),
                "复制虚拟设置失败",
            )?;
            // The received update files are transient and should never be carried across slots.
            for name in ["GEMINI_PACK.BIN", "update.zip"] {
                if let Err(error) = fs::remove_file(slot.join("settings/userdata").join(name)) {
                    if error.kind() != io::ErrorKind::NotFound {
                        return Err(error.into());
                    }
                }
            }
        }
        Ok(())
    }

    fn boot(
        &mut self,
        prepared: PreparedImage,
        slot: &Path,
        pending: Option<TempDir>,
        trial: &Trial,
        show_boot: impl FnOnce(&Path),
    ) -> Result<String> {
        let mut guest = Guest::launch(prepared, slot, self.profile, false, trial.profile)?;
        show_boot(&guest._session.path().join("image/boot-logo.mkv"));
        if let Err(error) = guest.wait_for_frame(false) {
            let log = if pending.is_some() {
                self.volume.join("failed-launcher.log")
            } else {
                guest.log.clone()
            };
            if log != guest.log {
                let _ = fs::copy(&guest.log, &log);
            }
            return Err(anyhow!("{error}，{}", log.display()));
        }
        if let Some(dir) = pending {
            let _ = dir.keep();
        }
        self.save_active(slot, trial)?;
        let version = guest.version.clone();
        self.guest = Some(guest);
        self.trial = None;
        if let Some(old) = self.slot.replace(slot.to_owned()).filter(|old| old != slot) {
            let _ = fs::remove_dir_all(old);
        }
        Ok(version)
    }
}

impl Drop for Rig {
    fn drop(&mut self) {
        self.guest.take();
    }
}
