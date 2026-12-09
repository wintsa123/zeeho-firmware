use super::*;
use crate::rig::{StartupProfile, Trial};
use std::fs::{self, File};
use std::io::{BufWriter, Write};
use std::process::Command as Process;

fn drive(rig: &mut Rig, speed: u16) -> Result<()> {
    rig.guest.as_mut().unwrap().set_vehicle(Vehicle {
        speed,
        driving: true,
        charge: 72,
        right: true,
        beam: true,
        ..Vehicle::default()
    })?;
    thread::sleep(Duration::from_millis(2_800));
    Ok(())
}

fn pixels(rig: &mut Rig) -> Result<Vec<u8>> {
    let mut full = Vec::new();
    rig.guest.as_mut().unwrap().read_frame(&mut full)?;
    let mut speed = Vec::new();
    // Compare only the speed glyphs, excluding animated card colors, indicators and the clock.
    for y in 195..351 {
        let from = (y * WIDTH as usize + 350) * 4;
        speed.extend(
            full[from..from + 325 * 4]
                .chunks_exact(4)
                .map(|pixel| u8::from(pixel[0] > 160 && pixel[1] > 160 && pixel[2] > 160)),
        );
    }
    Ok(speed)
}

fn client(port: u16, args: &[&str]) -> Result<String> {
    let output = Process::new("python3")
        .arg(Path::new(PROJECT).join("tools/push_dash.py"))
        .args(["--host", "127.0.0.1", "--port", &port.to_string()])
        .args(args)
        .output()?;
    let logs = String::from_utf8_lossy(&output.stdout).into_owned();
    anyhow::ensure!(
        output.status.success(),
        "推送返回失败\n{logs}\n{}",
        String::from_utf8_lossy(&output.stderr)
    );
    Ok(logs)
}

fn save_frame(rig: &mut Rig, name: &str) -> Result<()> {
    let screenshot = runtime().join(name);
    let mut frame = Vec::new();
    rig.guest.as_mut().unwrap().read_frame(&mut frame)?;
    let mut output = BufWriter::new(File::create(screenshot)?);
    write!(output, "P6\n{WIDTH} {HEIGHT}\n255\n")?;
    let rgb: Vec<_> = frame
        .chunks_exact(4)
        .flat_map(|pixel| [pixel[2], pixel[1], pixel[0]])
        .collect();
    output.write_all(&rgb)?;
    Ok(())
}

#[test]
#[ignore = "requires the projection bench image and ARM QEMU runtime"]
fn projection_page_switches_protocol_and_returns_to_dashboard() -> Result<()> {
    use std::io::{BufRead, BufReader, Read};
    use std::os::unix::net::{UnixDatagram, UnixListener};
    use std::process::Stdio;
    use std::time::Instant;

    anyhow::ensure!(std::env::var_os("AE5_PROJECTION_RIG_TEST").as_deref() == Some("1".as_ref()),
                   "设置 AE5_PROJECTION_RIG_TEST=1 以启动模拟手机的端口转发");
    let image = std::env::var_os("AE5_PROJECTION_IMAGE").map(PathBuf::from)
        .unwrap_or_else(|| Path::new(PROJECT).join("images/GEMINI_PACK_WS.2.23.BIN"));
    let expected_version = std::env::var("AE5_PROJECTION_VERSION").unwrap_or_else(|_| "WS.2.23".into());
    let carplay_test = fs::canonicalize(std::env::var_os("AE5_CARPLAY_SCREEN_TEST")
        .context("设置 AE5_CARPLAY_SCREEN_TEST 为 ARM CarPlay 台架程序路径")?)?;
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().to_owned())?;
    let version = rig.install(Some(&image), |_| {}).with_context(|| {
        let log = fs::read_to_string(volume.path().join("failed-launcher.log")).unwrap_or_default();
        let lines: Vec<_> = log.lines().rev().take(30).collect();
        format!("手机互联候选包启动失败\n{}", lines.into_iter().rev().collect::<Vec<_>>().join("\n"))
    })?;
    assert_eq!(version, expected_version);
    let guest = rig.guest.as_ref().unwrap();
    let link = guest.link_path().to_owned();
    let firmware = guest.firmware_root();
    let active = fs::read_to_string(volume.path().join("active"))?;
    let userdata = volume.path().join(active.trim()).join("settings/userdata");
    let launcher_log_path = volume.path().join(active.trim()).join("launcher.log");
    let launcher_log_tail = || {
        let log = fs::read_to_string(&launcher_log_path).unwrap_or_default();
        let tail = log.lines().rev().take(45).collect::<Vec<_>>();
        tail.into_iter().rev().collect::<Vec<_>>().join("\n")
    };
    let speed_flag = userdata.join(".zeehomb-raw-speed");
    fs::write(userdata.join(".zeehomb-custom-key"), b"144403500800G")?;
    let wait_at = |rig: &mut Rig, x: i32, y: i32, condition: &dyn Fn([u8; 3]) -> bool| -> Result<()> {
        let mut pixels = Vec::new();
        let offset = ((y * WIDTH + x) * 4) as usize;
        let mut pixel = [0; 3];
        for _ in 0..50 {
            rig.guest.as_mut().unwrap().read_frame(&mut pixels)
                .with_context(|| format!("等待读取坐标 ({x}, {y})\n{}", launcher_log_tail()))?;
            pixel = [pixels[offset + 2], pixels[offset + 1], pixels[offset]];
            if condition(pixel) { return Ok(()); }
            thread::sleep(Duration::from_millis(100));
        }
        save_frame(rig, "projection-test-fail.ppm")?;
        anyhow::bail!("投屏台架屏幕未切换，坐标 ({x}, {y}) 像素 {pixel:?}。\n{}", launcher_log_tail());
    };
    let wait = |rig: &mut Rig, condition: &dyn Fn([u8; 3]) -> bool| {
        wait_at(rig, WIDTH / 2, HEIGHT / 2, condition)
    };
    let press = |rig: &mut Rig, code, milliseconds| -> Result<()> {
        let guest = rig.guest.as_mut().unwrap();
        guest.key(code, true)?;
        thread::sleep(Duration::from_millis(milliseconds));
        guest.key(code, false)?;
        thread::sleep(Duration::from_millis(120));
        Ok(())
    };
    thread::sleep(Duration::from_millis(1_000));
    let white = |pixel| pixel == [255, 255, 255];
    let toolbar_yellow = |pixel| pixel == [237, 255, 0];
    wait_at(&mut rig, 34, 403, &white)?;
    wait_at(&mut rig, 140, 82, &|pixel| pixel == [0, 0, 0])?;
    save_frame(&mut rig, "projection-dashboard.ppm")?;
    press(&mut rig, 0xd3, 100)?;
    let wait_dashboard = |rig: &mut Rig| -> Result<()> {
        wait_at(rig, 34, 345, &white)?;
        wait_at(rig, 36, 294, &toolbar_yellow)
    };
    wait_dashboard(&mut rig)?;
    let amber = |pixel| pixel == [253, 235, 70];
    let wait_entry = |rig: &mut Rig| -> Result<()> {
        wait_at(rig, 34, 345, &toolbar_yellow)?;
        wait_at(rig, 36, 294, &white)
    };
    let focus_entry = |rig: &mut Rig| -> Result<()> {
        press(rig, 0xd3, 100)?;
        wait_entry(rig)
    };
    let open_picker = |rig: &mut Rig| -> Result<()> {
        press(rig, 0xd4, 100)?;
        wait_at(rig, 100, 250, &amber)?;
        save_frame(rig, "projection-picker.ppm")
    };
    let background = |pixel| pixel == [10, 14, 21];
    focus_entry(&mut rig)?;
    press(&mut rig, 0xd2, 100)?;
    wait_dashboard(&mut rig)?;
    focus_entry(&mut rig)?;
    save_frame(&mut rig, "projection-side-menu.ppm")?;
    open_picker(&mut rig)?;
    press(&mut rig, 0xd5, 100)?;
    wait_at(&mut rig, 100, 250, &amber)?;
    press(&mut rig, 0xd5, 100)?;
    wait_entry(&mut rig)?;
    open_picker(&mut rig)?;
    press(&mut rig, 0xd3, 100)?;
    wait_at(&mut rig, 550, 250, &amber)?;
    save_frame(&mut rig, "projection-picker-carlife.ppm")?;
    press(&mut rig, 0xd2, 100)?;
    wait_at(&mut rig, 100, 250, &amber)?;
    press(&mut rig, 0xd4, 100)?;
    wait_at(&mut rig, 100, 250, &background)?;
    save_frame(&mut rig, "projection-wait-carplay.ppm")?;
    press(&mut rig, 0xd8, 950)?;
    assert!(!speed_flag.exists());
    press(&mut rig, 0xd5, 100)?;
    wait_at(&mut rig, 100, 250, &amber)?;
    press(&mut rig, 0xd5, 100)?;
    wait_at(&mut rig, 100, 250, &amber)?;
    press(&mut rig, 0xd4, 100)?;
    wait_at(&mut rig, 100, 250, &background)?;
    press(&mut rig, 0xd5, 1150)?;
    wait_entry(&mut rig)?;
    save_frame(&mut rig, "projection-return-focus.ppm")?;
    open_picker(&mut rig)?;
    press(&mut rig, 0xd3, 100)?;
    wait_at(&mut rig, 550, 250, &amber)?;
    press(&mut rig, 0xd8, 100)?;
    wait_at(&mut rig, 550, 250, &background)?;
    save_frame(&mut rig, "projection-wait-carlife.ppm")?;
    let launcher_log = fs::read_to_string(&launcher_log_path)?;
    assert!(launcher_log.contains("AE5 projection waiting CarPlay"));
    assert!(launcher_log.contains("AE5 projection waiting CarLife"));
    press(&mut rig, 0xd5, 100)?;
    wait_at(&mut rig, 550, 250, &amber)?;
    press(&mut rig, 0xd3, 100)?;
    wait_at(&mut rig, 850, 250, &amber)?;
    save_frame(&mut rig, "projection-picker-easyconnection.ppm")?;
    press(&mut rig, 0xd4, 100)?;
    wait_at(&mut rig, 440, 268, &white)?;
    save_frame(&mut rig, "projection-easyconnection.ppm")?;
    let launcher_log = fs::read_to_string(&launcher_log_path)?;
    assert!(launcher_log.contains("AE5 projection entered EasyConnection"));
    press(&mut rig, 0xd5, 100)?;
    wait_at(&mut rig, 850, 250, &amber)?;
    save_frame(&mut rig, "projection-easyconnection-return.ppm")?;
    press(&mut rig, 0xd8, 100)?;
    wait_at(&mut rig, 440, 268, &white)?;
    let launcher_log = fs::read_to_string(&launcher_log_path)?;
    assert_eq!(launcher_log.matches("AE5 projection entered EasyConnection").count(), 2);
    press(&mut rig, 0xd8, 950)?;
    assert!(!speed_flag.exists());
    press(&mut rig, 0xd5, 1150)?;
    wait_entry(&mut rig)?;
    press(&mut rig, 0xd2, 100)?;
    wait_dashboard(&mut rig)?;
    let ports = [7240, 8240, 9240, 9241, 9242, 9340];
    let listeners = ports.map(|port| UnixListener::bind(link.join(format!("phone-{port}")))).into_iter()
        .collect::<std::io::Result<Vec<_>>>()?;
    UnixDatagram::unbound()?.send_to(b"CarlifeHost", link.join("phone-discovery"))?;
    let mut connections = Vec::new();
    for listener in &listeners {
        listener.set_nonblocking(true)?;
        let deadline = Instant::now() + Duration::from_secs(5);
        loop {
            match listener.accept() {
                Ok((connection, _)) => {
                    connection.set_read_timeout(Some(Duration::from_secs(5)))?;
                    connections.push(connection);
                    break;
                }
                Err(err) if err.kind() == std::io::ErrorKind::WouldBlock && Instant::now() < deadline =>
                    thread::sleep(Duration::from_millis(20)),
                Err(err) => return Err(err).context("等待 CarLife 模拟手机收到 TCP 回连"),
            }
        }
    }
    let control = &mut connections[0];
    let command = |control: &mut std::os::unix::net::UnixStream| -> Result<(u32, Vec<u8>)> {
        let mut header = [0; 8];
        control.read_exact(&mut header)?;
        let mut body = vec![0; usize::from(u16::from_be_bytes(header[..2].try_into()?))];
        control.read_exact(&mut body)?;
        Ok((u32::from_be_bytes(header[4..].try_into()?), body))
    };
    assert_eq!(command(control)?, (0x18001, vec![8, 1, 16, 0]));
    control.write_all(&[0, 2, 0, 0, 0, 1, 0, 2, 8, 1])?;
    assert_eq!(command(control)?.0, 0x18003);
    let (encoder_init, encoder) = command(control)?;
    assert_eq!(encoder_init, 0x18007);
    control.write_all(&[0, encoder.len().try_into()?, 0, 0, 0, 1, 0, 8])?;
    control.write_all(&encoder)?;
    assert_eq!(command(control)?, (0x18009, Vec::new()));
    let video = Process::new("ffmpeg").args([
        "-v", "error", "-f", "lavfi", "-i", "color=red:size=1024x600:rate=24", "-frames:v", "1",
        "-c:v", "libx264", "-preset", "ultrafast", "-tune", "zerolatency", "-f", "h264", "-",
    ]).output()?;
    anyhow::ensure!(video.status.success(), "生成 H.264 测试帧失败");
    let stream = &mut connections[1];
    stream.write_all(&u32::try_from(video.stdout.len())?.to_be_bytes())?;
    stream.write_all(&[0, 0, 0, 0, 0, 2, 0, 1])?;
    stream.write_all(&video.stdout)?;
    wait(&mut rig, &|[r, g, _]| r >= 248 && g == 0)?;
    save_frame(&mut rig, "projection-carlife.ppm")?;
    let mut expect_key = |rig: &mut Rig, code, milliseconds, action| -> Result<()> {
        press(rig, code, milliseconds)?;
        let received = command(&mut connections[5]).with_context(|| {
            format!("读取 CarLife 实体键 {code:#x}\n{}",
                fs::read_to_string(link.join("carlife.log")).unwrap_or_default())
        })?;
        assert_eq!(received, (0x68008, vec![8, action]));
        Ok(())
    };
    for (code, action) in [(0xd8, 0x14), (0xd5, 0x15), (0xd4, 0x16), (0xd2, 0x17), (0xd3, 0x18)] {
        expect_key(&mut rig, code, 100, action)?;
    }
    expect_key(&mut rig, 0xd8, 80, 0x14)?;
    expect_key(&mut rig, 0xd8, 80, 0x14)?;
    expect_key(&mut rig, 0xd8, 950, 0x14)?;
    expect_key(&mut rig, 0xd5, 80, 0x15)?;
    expect_key(&mut rig, 0xd5, 80, 0x15)?;
    assert!(!speed_flag.exists(), "投屏期间自定义键不得切换原始车速");
    wait(&mut rig, &|[r, g, _]| r >= 248 && g == 0)?;
    expect_key(&mut rig, 0xd5, 950, 0x15)?;
    press(&mut rig, 0xd5, 1150)?;
    wait(&mut rig, &|[r, _, _]| r < 248)?;
    wait_dashboard(&mut rig)?;
    connections[5].set_nonblocking(true)?;
    assert_eq!(connections[5].read(&mut [0]).unwrap_err().kind(), std::io::ErrorKind::WouldBlock);
    press(&mut rig, 0xd8, 100)?;
    thread::sleep(Duration::from_millis(450));
    assert!(speed_flag.exists(), "退出后自定义键应恢复切换原始车速");
    press(&mut rig, 0xd8, 100)?;
    thread::sleep(Duration::from_millis(450));
    assert!(!speed_flag.exists());

    let audio_frame = |socket: &mut std::os::unix::net::UnixStream, kind: u32, pcm: &[u8]| -> Result<()> {
        socket.write_all(&u32::try_from(pcm.len())?.to_be_bytes())?;
        socket.write_all(&[0; 4])?;
        socket.write_all(&kind.to_be_bytes())?;
        socket.write_all(pcm)?;
        Ok(())
    };
    let record = |rate: u32, channels: u32, pcm: &[u8]| -> Vec<u8> {
        [rate, channels, 16, pcm.len() as u32].into_iter()
            .flat_map(u32::to_le_bytes).chain(pcm.iter().copied()).collect()
    };
    let wait_audio = |protocol: &str, expected: &[u8]| -> Result<()> {
        let path = link.join(format!("{protocol}.audio"));
        let deadline = Instant::now() + Duration::from_secs(4);
        loop {
            let actual = fs::read(&path).unwrap_or_default();
            if actual == expected { return Ok(()); }
            anyhow::ensure!(Instant::now() < deadline,
                "{protocol} PCM 记录不同，共 {} 字节，预期 {} 字节", actual.len(), expected.len());
            thread::sleep(Duration::from_millis(20));
        }
    };
    let media = &mut connections[2];
    audio_frame(media, 0x30001, &[8, 0xc4, 0xd8, 2, 16, 2, 24, 16])?;
    audio_frame(media, 0x30006, &[1, 2, 3, 4])?;
    let mut carlife_audio = record(44100, 2, &[1, 2, 3, 4]);
    wait_audio("carlife", &carlife_audio)?;
    audio_frame(media, 0x30003, &[])?;
    audio_frame(media, 0x30006, &[0; 4])?;
    audio_frame(media, 0x30004, &[])?;
    audio_frame(media, 0x30006, &[5, 6, 7, 8])?;
    audio_frame(media, 0x30002, &[])?;
    carlife_audio.extend(record(44100, 2, &[5, 6, 7, 8]));
    wait_audio("carlife", &carlife_audio)?;
    let tts = &mut connections[3];
    audio_frame(tts, 0x40001, &[8, 0x80, 0x7d, 16, 1, 24, 16])?;
    audio_frame(tts, 0x40003, &[9, 10])?;
    audio_frame(tts, 0x40002, &[])?;
    carlife_audio.extend(record(16000, 1, &[9, 10]));
    wait_audio("carlife", &carlife_audio)?;
    let vr = &mut connections[4];
    audio_frame(vr, 0x50002, &[8, 0x80, 0x7d, 16, 1, 24, 16])?;
    audio_frame(vr, 0x50003, &[11, 12])?;
    audio_frame(vr, 0x50004, &[])?;
    carlife_audio.extend(record(16000, 1, &[11, 12]));
    wait_audio("carlife", &carlife_audio)?;
    drop(connections);
    let arm = runtime().join("debian/usr");
    let root = firmware.join("rootfs");
    let mut carplay = Process::new("timeout")
        .args(["35s", "unshare", "--user", "--map-root-user", "--net", "--kill-child", "--fork",
            "sh", "-ec", "ip link set lo up; exec \"$@\"", "ae5-carplay-test"])
        .arg(arm.join("bin/qemu-arm")).args(["-cpu", "cortex-a9", "-L"]).arg(&root)
        .arg("-E").arg(format!("LD_LIBRARY_PATH={}:{}",
            firmware.join("spsdk/lib").display(), root.join("lib").display()))
        .arg("-E").arg(format!("LD_PRELOAD={}", carplay_test.with_file_name("projection-audio-test.so").display()))
        .args(["-E", "AE5_PROJECTION_AUDIO_TEST=carplay"])
        .arg(carplay_test)
        .env("LD_LIBRARY_PATH", arm.join("lib/x86_64-linux-gnu"))
        .env("AE5_PROJECTION_DIR", &link)
        .stdin(Stdio::piped()).stdout(Stdio::piped()).spawn()?;
    let mut requests = carplay.stdin.take().unwrap();
    let mut replies = BufReader::new(carplay.stdout.take().unwrap());
    let result = (|| -> Result<()> {
        let mut carplay_audio = Vec::new();
        for (index, screenshot) in ["projection-carplay.ppm", "projection-carplay-reconnected.ppm"]
            .into_iter().enumerate()
        {
            wait(&mut rig, &|[r, g, _]| g >= 252 && r == 0)?;
            save_frame(&mut rig, screenshot)?;
            carplay_audio.extend(record(44100, 2, &[0x20, 0x10, 0x40, 0x30, 0x60, 0x50, 0x80, 0x70]));
            wait_audio("carplay", &carplay_audio)?;
            for code in [0xd4, 0xd5, 0xd2, 0xd3, 0xd8] { press(&mut rig, code, 100)?; }
            assert!(!speed_flag.exists());
            wait(&mut rig, &|[r, g, _]| g >= 252 && r == 0)?;
            press(&mut rig, 0xd5, 1150)?;
            wait(&mut rig, &|[_, g, _]| g < 252)?;
            if index == 0 {
                wait_dashboard(&mut rig)?;
            } else {
                wait_entry(&mut rig)?;
            }
            requests.write_all(b"\n")?;
            let mut reply = String::new();
            replies.read_line(&mut reply)?;
            anyhow::ensure!(reply == "screen closed\n", "CarPlay 会话未正常关闭");
            assert!(!link.join("carplay.rgb565").exists());
            wait(&mut rig, &|[_, g, _]| g < 252)?;
            if index == 0 {
                focus_entry(&mut rig)?;
                open_picker(&mut rig)?;
                press(&mut rig, 0xd4, 100)?;
                wait_at(&mut rig, 100, 250, &background)?;
            }
            requests.write_all(b"\n")?;
        }
        Ok(())
    })();
    if result.is_err() {
        let _ = carplay.kill();
    }
    let status = carplay.wait()?;
    result?;
    anyhow::ensure!(status.success(), "CarPlay ARM 台架退出状态 {status}");
    press(&mut rig, 0xd2, 100)?;
    wait_dashboard(&mut rig)?;
    press(&mut rig, 0xd4, 100)?;
    wait_at(&mut rig, 25, 160, &|pixel| pixel == [250, 240, 81])?;
    press(&mut rig, 0xd5, 100)?;
    wait_dashboard(&mut rig)?;
    rig.guest.as_mut().unwrap().set_vehicle(Vehicle::default())?;
    wait_at(&mut rig, 780, 258, &|pixel| pixel == [0, 66, 61])?; // P
    wait_at(&mut rig, 230, 568, &|[_, g, b]| g > 180 && b > 130)?; // 82% battery bar
    wait_at(&mut rig, 143, 31, &|pixel| pixel == [243, 152, 0])?; // TPMS warning
    save_frame(&mut rig, "projection-parked.ppm")?;
    drive(&mut rig, 100)?;
    let slower = pixels(&mut rig)?;
    drive(&mut rig, 200)?;
    assert_ne!(slower, pixels(&mut rig)?, "CFCP 轮速报文应改变主页表显");
    wait_at(&mut rig, 470, 27, &|pixel| pixel == [0, 255, 111])?; // READY
    wait_at(&mut rig, 230, 568, &|pixel| pixel == [36, 36, 36])?; // 72% battery bar
    save_frame(&mut rig, "projection-driving.ppm")?;
    println!("通过 ARM Launcher 验证三种等待页短按 BACK 返回、选择页双击及长按退出，以及 CarLife、CarPlay 的出图、按键和 PCM 输出");
    Ok(())
}

#[test]
fn wasd_matches_arrow_keys() {
    use gtk::gdk::keys::constants as key;
    let mapping = super::default_key_map();
    for (lower, upper, arrow) in [
        (key::w, key::W, key::Up),
        (key::s, key::S, key::Down),
        (key::a, key::A, key::Left),
        (key::d, key::D, key::Right),
    ] {
        assert!(super::key_code(arrow, &mapping).is_some());
        assert_eq!(super::key_code(lower, &mapping), super::key_code(arrow, &mapping));
        assert_eq!(super::key_code(upper, &mapping), super::key_code(arrow, &mapping));
    }
}

#[test]
fn custom_key_map_round_trips_and_replaces_aliases() -> Result<()> {
    use gtk::gdk::keys::constants as key;
    let directory = tempfile::tempdir()?;
    let path = directory.path().join("keymap.json");
    let mapping = [*key::q, *key::e, *key::space, *key::BackSpace, *key::r];
    super::save_key_map(&path, &mapping)?;
    assert_eq!(super::load_key_map(&path), mapping);
    assert_eq!(super::key_code(key::q, &mapping), Some(0xd2));
    assert_eq!(super::key_code(key::Up, &mapping), None);
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and both firmware BINs"]
fn boots_both_bins_and_flashes() -> Result<()> {
    let root = Path::new(PROJECT).join("images");
    let old = root.join("GEMINI_PACK..BIN");
    let ws = root.join("GEMINI_PACK_WS.2.02.BIN");
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().to_owned())?;
    assert!(Rig::open(volume.path().to_owned()).is_err());
    assert_eq!(
        rig.install(Some(&old), |logo| {
            assert!(logo.is_file(), "原厂 BIN 应提供开机动画");
            let animation_volume = tempfile::tempdir().unwrap();
            let (engine, _, worker) =
                Engine::start(Rig::open(animation_volume.path().into()).unwrap());
            let played = engine.play_boot_logo(logo);
            engine.send(super::Command::Stop);
            worker.join().unwrap();
            played.unwrap();
            assert!(
                engine.latest.lock().unwrap().0 >= 90,
                "应播放完整的原厂开机动画"
            );
        })?,
        "SW.1.01.15"
    );
    drive(&mut rig, 100)?;
    save_frame(&mut rig, "rust-stock-10.ppm")?;
    let slower = pixels(&mut rig)?;
    drive(&mut rig, 400)?;
    let limited = pixels(&mut rig)?;
    assert!(slower != limited, "轮速报文应改变表显");
    drive(&mut rig, 1200)?;
    save_frame(&mut rig, "rust-stock-25.ppm")?;
    assert!(limited == pixels(&mut rig)?, "120 km/h 应显示 25 km/h");
    rig.profile = 3;
    let before_restart = rig.guest.as_ref().unwrap().link_path().to_owned();
    rig.install(None, |_| assert!(!before_restart.exists(), "旧 ARM 进程应在重启前退出"))?;
    drive(&mut rig, 590)?;
    save_frame(&mut rig, "rust-stock-50-target.ppm")?;
    let fifty = pixels(&mut rig)?;
    assert!(
        fifty.iter().map(|&p| usize::from(p)).sum::<usize>() > 1_000,
        "等待 50 km/h 数字出图"
    );
    drive(&mut rig, 1200)?;
    save_frame(&mut rig, "rust-stock-50.ppm")?;
    assert!(limited != pixels(&mut rig)?, "50 km/h 配置应产生不同表显");
    assert!(fifty == pixels(&mut rig)?, "120 km/h 应显示 50 km/h");
    rig.profile = 2;
    rig.guest.as_mut().unwrap().key(0xd4, true)?;
    thread::sleep(Duration::from_millis(120));
    rig.guest.as_mut().unwrap().key(0xd4, false)?;
    thread::sleep(Duration::from_millis(900));
    save_frame(&mut rig, "rust-stock-key.ppm")?;
    assert!(fifty != pixels(&mut rig)?, "SET 键应打开骑行能耗页面");
    println!("SW.1.01.15 真实出图并响应表显配置和 SET 键");

    let good = ota::download_local(&ws)?;
    assert_eq!(
        rig.install(Some(good.path()), |logo| assert!(logo.is_file()))?,
        "WS.2.02"
    );
    drive(&mut rig, 400)?;
    let ws_limited = pixels(&mut rig)?;
    drive(&mut rig, 1200)?;
    save_frame(&mut rig, "rust-ws-25.ppm")?;
    assert!(
        ws_limited == pixels(&mut rig)?,
        "WS 默认使用原厂 25 km/h 表显"
    );
    let marker = fs::read_to_string(volume.path().join("active"))?;
    let mut invalid = tempfile::NamedTempFile::new()?;
    invalid.write_all(b"invalid firmware")?;
    let broken = ota::download_local(invalid.path())?;
    assert!(rig
        .install(Some(broken.path()), |_| panic!("无效包不得播放开机动画"))
        .is_err());
    assert_eq!(fs::read_to_string(volume.path().join("active"))?, marker);
    assert_eq!(rig.guest.as_ref().unwrap().version, "WS.2.02");
    drop(rig);
    let mut reopened = Rig::open(volume.path().to_owned())?;
    assert_eq!(reopened.install(None, |_| {})?, "WS.2.02");
    println!("本地 HTTP 升级、无效包拒绝和重启保留通过");

    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and the WS.2.04 / WS.2.05 BINs"]
fn compares_ws_parallel_startup() -> Result<()> {
    let boot = |name: &str, version: &str, chip: Option<&str>| -> Result<(tempfile::TempDir, Rig, Duration)> {
        let image = Path::new(PROJECT).join("build").join(name);
        let volume = tempfile::tempdir_in(runtime())?;
        let slot = volume.path().join("slot-test");
        let nvm = slot.join("settings/nvm");
        fs::create_dir_all(&nvm)?;
        if let Some(chip) = chip {
            fs::write(nvm.join("btlib.ini"), chip)?;
        }
        File::create(slot.join("simulate-startup"))?;
        fs::copy(image, slot.join("flash.bin"))?;
        fs::write(volume.path().join("active"), "slot-test\n")?;
        let mut rig = Rig::open(volume.path().to_owned())?;
        let mut launch = None;
        assert_eq!(rig.install(None, |logo| {
            assert!(logo.is_file());
            launch = Some(std::time::Instant::now());
        })?, version);
        let launch = launch.unwrap();
        let frame = launch.elapsed();
        let guest = rig.guest.as_ref().unwrap();
        let start = guest.link_path().join("startup-enter");
        let dependencies = guest.link_path().join("startup-dependencies");
        while !dependencies.metadata().is_ok_and(|metadata| metadata.len() == 8) {
            anyhow::ensure!(launch.elapsed() < Duration::from_secs(12),
                "{version} 在拟真器未到达直接启动阶段的依赖检查");
            thread::sleep(Duration::from_millis(50));
        }
        let timestamp = |path: PathBuf| -> Result<u64> {
            let mut capture = [0; 8];
            File::open(path)?.read_exact(&mut capture)?;
            Ok(u64::from_le_bytes(capture))
        };
        let elapsed = Duration::from_nanos(timestamp(dependencies)? - timestamp(start)?);
        println!("{name} (btlib.ini {chip:?}) QEMU 首屏 {frame:.2?}，启动阶段入口到依赖检查 {elapsed:.2?}");
        Ok((volume, rig, elapsed))
    };
    // The rig starts Launcher directly, so seed the same chip cache for each timed boot.
    let chip = Some("/usr/local/lib/BW2231\n");
    let candidate = "GEMINI_PACK_WS.2.05.BIN";
    let (_original_volume, original, original_time) =
        boot("GEMINI_PACK_WS.2.04-arbitration2.BIN", "WS.2.04", chip)?;
    drop(original);
    let (_candidate_volume, patched, patched_time) = boot(candidate, "WS.2.05", chip)?;
    drop(patched);
    assert!(patched_time + Duration::from_secs(2) < original_time,
        "Launcher 移除固定等待后应提前执行依赖检查：基线 {original_time:.2?}，候选 {patched_time:.2?}");
    let (_cold_volume, mut rig, _) = boot(candidate, "WS.2.05", None)?;

    let mut before = Vec::new();
    rig.guest.as_mut().unwrap().read_frame(&mut before)?;
    rig.guest.as_mut().unwrap().key(0xd4, true)?;
    thread::sleep(Duration::from_millis(120));
    rig.guest.as_mut().unwrap().key(0xd4, false)?;
    thread::sleep(Duration::from_millis(900));
    let mut after = Vec::new();
    rig.guest.as_mut().unwrap().read_frame(&mut after)?;
    assert_ne!(before, after, "完整界面应响应 SET 键");
    let link = rig.guest.as_ref().unwrap().link_path().to_owned();
    let server = OtaServer::start(0, Arc::new(Mutex::new(Some(link))), |_| {})?;
    assert!(client(server.address.port(), &["--info"])?.contains("AE5I WS.2.05"));
    println!("WS.2.05 在没有蓝牙芯片缓存时进入依赖检查、响应 SET 键并返回新版 OTA 版本号");
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and WS.2.06 BIN"]
fn boots_ws_projection_build() -> Result<()> {
    let image = Path::new(PROJECT).join("images/GEMINI_PACK_WS.2.06.BIN");
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().to_owned())?;
    assert_eq!(rig.install(Some(&image), |logo| assert!(logo.is_file()))?, "WS.2.06");
    let mut before = Vec::new();
    let mut after = Vec::new();
    let guest = rig.guest.as_mut().unwrap();
    guest.read_frame(&mut before)?;
    guest.key(0xd4, true)?;
    thread::sleep(Duration::from_millis(120));
    guest.key(0xd4, false)?;
    thread::sleep(Duration::from_millis(900));
    guest.read_frame(&mut after)?;
    assert_ne!(before, after, "完整界面应响应 SET 键");
    let server = OtaServer::start(0, Arc::new(Mutex::new(Some(guest.link_path().to_owned()))), |_| {})?;
    assert!(client(server.address.port(), &["--info"])?.contains("AE5I WS.2.06"));
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and test.1.2-speed-cap.BIN"]
fn speed_cap_test_displays_above_25() -> Result<()> {
    let image = Path::new(PROJECT).join("test.1.2-speed-cap.BIN");
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().to_owned())?;
    assert_eq!(rig.install(Some(&image), |_| {})?, "test.1.2");
    drive(&mut rig, 400)?;
    let below = pixels(&mut rig)?;
    drive(&mut rig, 1200)?;
    let above = pixels(&mut rig)?;
    assert_ne!(below, above, "超过 25 km/h 后表显仍被限制");
    Ok(())
}

#[test]
fn trial_state_rejects_corruption_and_preserves_same_version_attempts() {
    assert!(Trial::parse("broken state").is_none());
    assert!(Trial::parse("WS.2.24 none 4 trial").is_none());
    let state = Trial::parse("WS.2.24 none 3 stock\n").unwrap();
    assert_eq!(Trial::for_version("WS.2.24", Some(&state)), state);
    let next = Trial::for_version("WS.2.25", Some(&state));
    assert_eq!(next.candidate_version, "WS.2.25");
    assert_eq!(next.confirmed_version, "none");
    assert_eq!(next.attempts, 0);
    assert_eq!(next.profile, StartupProfile::Trial);
    let mut trial = Trial::parse("WS.2.24 none 2 trial\n").unwrap();
    trial.confirm();
    assert_eq!(trial.confirmed_version, "WS.2.24");
    assert_eq!(trial.attempts, 0);
    assert_eq!(state.attempts, 3);
}

#[test]
fn migrates_legacy_trial_to_its_validated_candidate_slot() -> Result<()> {
    let images = Path::new(PROJECT).join("images");
    let volume = tempfile::tempdir_in(runtime())?;
    let stock = volume.path().join("slot-stock");
    let candidate = volume.path().join("slot-candidate");
    fs::create_dir_all(&stock)?;
    fs::create_dir_all(&candidate)?;
    std::os::unix::fs::symlink(images.join("GEMINI_PACK..BIN"), stock.join("flash.bin"))?;
    std::os::unix::fs::symlink(images.join("GEMINI_PACK_WS.2.31.BIN"), candidate.join("flash.bin"))?;
    fs::write(volume.path().join("active"), "slot-stock slot-candidate 2\n")?;

    let rig = Rig::open(volume.path().into())?;
    assert_eq!(fs::read_to_string(volume.path().join("active"))?, "slot-candidate\n");
    assert!(!stock.exists());
    assert_eq!(fs::read_to_string(candidate.join("settings/nvm/ae5-boot-state"))?,
        "WS.2.31 SW.1.01.15 2 trial\n");
    assert!(rig.trial_pending());
    Ok(())
}

#[test]
fn keeps_legacy_trial_slots_when_candidate_validation_fails() -> Result<()> {
    let volume = tempfile::tempdir_in(runtime())?;
    let stock = volume.path().join("slot-stock");
    let candidate = volume.path().join("slot-candidate");
    fs::create_dir_all(&stock)?;
    fs::create_dir_all(&candidate)?;
    fs::write(stock.join("flash.bin"), b"factory image")?;
    fs::write(candidate.join("flash.bin"), b"corrupt candidate")?;
    let active = "slot-stock slot-candidate 2\n";
    fs::write(volume.path().join("active"), active)?;

    assert!(Rig::open(volume.path().into()).is_err());
    assert_eq!(fs::read_to_string(volume.path().join("active"))?, active);
    assert!(stock.exists() && candidate.exists());
    Ok(())
}

fn boot_trial_image() -> PathBuf {
    std::env::var_os("AE5_BOOT_TRIAL_IMAGE").map(PathBuf::from).unwrap_or_else(|| {
        Path::new(PROJECT).join("images/GEMINI_PACK_WS.2.31.BIN")
    })
}

#[test]
#[ignore = "requires the bundled QEMU runtime and WS.2.29 BIN"]
fn carplay_receiver_reports_unconfigured_hardware_mfi_identity() -> Result<()> {
    let image = std::env::var_os("AE5_BOOT_TRIAL_IMAGE")
        .map(PathBuf::from)
        .context("AE5_BOOT_TRIAL_IMAGE must point to WS.2.29")?;
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().into())?;
    assert_eq!(rig.start_trial(&image, |_| {})?, "WS.2.29");
    let link = rig.guest.as_ref().unwrap().link_path().to_path_buf();
    let log = link.join("carplay.log");
    let deadline = std::time::Instant::now() + Duration::from_secs(8);
    while !log.exists() && std::time::Instant::now() < deadline {
        thread::sleep(Duration::from_millis(100));
    }
    let receiver = fs::read_to_string(&log)?;
    assert!(receiver.contains("carplay service_started"), "{receiver}");
    assert!(receiver.contains("carplay mfi_bus_unconfigured"), "{receiver}");

    File::options().write(true).open(link.join("p2ptoolserver-start"))?.write_all(b"1\n")?;
    let ready = std::time::Instant::now() + Duration::from_secs(3);
    while !link.join("p2ptoolserver-requested").exists() && std::time::Instant::now() < ready {
        thread::sleep(Duration::from_millis(50));
    }
    let mut stream = crate::media::connect(&link, 10086)?;
    stream.write_all(concat!(
        "POST /zeehomb-display/carplay/log/read HTTP/1.1\r\n",
        "Host: 192.168.0.1:10086\r\nOrigin: https://lswlc33.github.io\r\n",
        "X-Zeehomb-Meter: 1\r\nContent-Length: 0\r\n\r\n",
    ).as_bytes())?;
    let mut reply = String::new();
    stream.read_to_string(&mut reply)?;
    assert!(reply.contains("receiver.service_started version=WS.2.29"), "{reply:?}");
    assert!(reply.contains("receiver.mfi_bus_unconfigured rc="), "{reply:?}");
    rig.shutdown()?;
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and the boot trial BIN"]
fn boot_trial_confirms_when_settings_page_opens() -> Result<()> {
    let volume = tempfile::tempdir_in(runtime())?;
    let image = boot_trial_image();
    let version = std::env::var("AE5_BOOT_TRIAL_VERSION").unwrap_or_else(|_| "WS.2.31".into());
    let mut rig = Rig::open(volume.path().into())?;
    assert_eq!(rig.start_trial(&image, |_| {})?, version);
    rig.guest.as_mut().unwrap().set_vehicle(Vehicle::default())?;
    let link = rig.guest.as_ref().unwrap().link_path().to_path_buf();
    let marker = volume.path().join("active");
    let active = volume.path().join(fs::read_to_string(&marker)?.trim());
    let state_path = active.join("settings/nvm/ae5-boot-state");
    let pending = fs::read_to_string(&state_path)?;
    assert_eq!(pending, format!("{version} none 1 trial\n"));

    fn press(rig: &mut Rig, key: u8) -> Result<()> {
        rig.key(key, true)?;
        thread::sleep(Duration::from_millis(120));
        rig.key(key, false)?;
        thread::sleep(Duration::from_millis(250));
        Ok(())
    }
    press(&mut rig, 0xd4)?;
    assert!(!link.join("settings-visible").exists());
    thread::sleep(Duration::from_millis(1100));
    assert!(rig.poll_trial()?.is_none(), "打开其他页面不得确认");
    press(&mut rig, 0xd5)?;
    press(&mut rig, 0xd3)?;
    press(&mut rig, 0xd4)?;
    save_frame(&mut rig, "boot-trial-settings.ppm")?;
    anyhow::ensure!(link.join("settings-visible").exists(), "SET 未打开仪表设置页");

    let deadline = std::time::Instant::now() + Duration::from_secs(4);
    let mut confirmation = None;
    while std::time::Instant::now() < deadline {
        confirmation = rig.poll_trial()?;
        if matches!(confirmation, Some(TrialEvent::Confirmed)) { break; }
        thread::sleep(Duration::from_millis(100));
    }
    anyhow::ensure!(matches!(confirmation, Some(TrialEvent::Confirmed)),
        "设置页打开后未确认，状态：{}，启动日志：{}",
        fs::read_to_string(&state_path)?, fs::read_to_string(&rig.guest.as_ref().unwrap().log)?);
    assert!(!link.join("p2ptoolserver-requested").exists(),
        "进入设置页确认不得依赖 TCP 10086 服务");
    let active = volume.path().join(fs::read_to_string(&marker)?.trim());
    assert_eq!(fs::read_to_string(active.join("settings/nvm/ae5-boot-state"))?,
        format!("{version} {version} 0 trial\n"));
    press(&mut rig, 0xd5)?;
    save_frame(&mut rig, "boot-trial-confirmed.ppm")?;
    if version == "WS.2.31" {
        assert_eq!(rig.install(None, |_| {})?, version);
        assert!(rig.trial_pending());
        assert_eq!(fs::read_to_string(&state_path)?, format!("{version} none 1 trial\n"));
        save_frame(&mut rig, "boot-trial-rearmed.ppm")?;
        assert_eq!(rig.install(None, |_| {})?, version);
        assert_eq!(fs::read_to_string(&state_path)?, format!("{version} none 2 trial\n"));
        return rig.shutdown();
    }
    rig.shutdown()?;
    drop(rig);
    let mut rig = Rig::open(volume.path().into())?;
    assert_eq!(rig.install(Some(&image), |_| {})?, version);
    assert!(!rig.trial_pending());
    println!("打开设置页即可确认试跑，无需热点或 TCP 10086 回读");
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and the boot trial BIN"]
fn boot_trial_counts_normal_shutdowns_and_fourth_boot_uses_stock() -> Result<()> {
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().into())?;
    let image = boot_trial_image();
    let version = std::env::var("AE5_BOOT_TRIAL_VERSION").unwrap_or_else(|_| "WS.2.31".into());
    let marker = volume.path().join("active");
    let attempts = || -> Result<String> {
        let slot = volume.path().join(fs::read_to_string(&marker)?.trim());
        Ok(fs::read_to_string(slot.join("settings/nvm/ae5-boot-state"))?
            .split_whitespace().nth(2).unwrap().into())
    };

    assert_eq!(rig.start_trial(&image, |_| {})?, version);
    assert_eq!(attempts()?, "1");
    save_frame(&mut rig, "boot-trial-attempt-1.ppm")?;
    assert_eq!(rig.install(None, |_| {})?, version);
    assert_eq!(attempts()?, "2");
    save_frame(&mut rig, "boot-trial-attempt-2.ppm")?;
    let guest = rig.guest.as_ref().unwrap();
    let ignition = std::os::unix::net::UnixDatagram::unbound()?;
    ignition.connect(guest.link_path().join("cfcp"))?;
    let mut report = [0u8; 72];
    report[..4].copy_from_slice(&[72, 0, 68, 0]);
    report[16..20].copy_from_slice(&0x2140_0030u32.to_le_bytes());
    report[24] = 1;
    report[68] = 0x99;
    ignition.send(&report)?;
    report[68] = 0x55;
    ignition.send(&report)?;
    thread::sleep(Duration::from_millis(300));
    assert_eq!(attempts()?, "2", "KL15 关机事件不得减少试跑次数");

    assert_eq!(rig.install(None, |_| {})?, version);
    assert_eq!(attempts()?, "3");
    save_frame(&mut rig, "boot-trial-attempt-3.ppm")?;
    rig.shutdown()?;
    drop(rig);

    let mut rig = Rig::open(volume.path().into())?;
    assert_eq!(rig.install(None, |_| {})?, version);
    let link = rig.guest.as_ref().unwrap().link_path().to_path_buf();
    assert_eq!(fs::read_to_string(link.join("startup-profile"))?, "stock\n");
    assert_eq!(fs::read_to_string(link.join("startup-actions"))?, concat!(
        "    start pfc_server\n    start resourcemanager\n    start readbtchip_stock\n",
        "    start vsserver\n    start asserver\n    mkdir /tmp/sp/media/flash/userdata/MCULog\n",
        "    export SDK_LATE_START \"init.svc.bluetooth_server;init.svc.asserver;init.svc.vsserver\"\n",
        "    setprop ro.start.Launcher 1",
    ));
    let rc = fs::read_to_string(rig.guest.as_ref().unwrap().firmware_root().join("rootfs/init.rc"))?;
    assert!(rc.contains("on property:ro.systemstartup.done=1\n    start nwserver\n    start startAp_p2pl\n    start carlifeserver\n"));
    assert!(rc.contains("service readbtchip_stock /bin/sh /usr/local/bin/read_bt_chip.sh\n"));
    assert_eq!(attempts()?, "3");
    save_frame(&mut rig, "boot-trial-stock.ppm")?;
    println!("KL15 关机保留计数，前三次启动试跑，第四次使用原厂启动顺序");
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and both firmware BINs"]
fn p2p_ota_reboots_the_guest() -> Result<()> {
    let image = std::env::var_os("AE5_OTA_IMAGE").map(PathBuf::from)
        .unwrap_or_else(|| Path::new(PROJECT).join("images/GEMINI_PACK_WS.2.31.BIN"));
    let version = std::env::var("AE5_OTA_VERSION").unwrap_or_else(|_| "WS.2.31".into());
    let stock = Path::new(PROJECT).join("images/GEMINI_PACK..BIN");
    let volume = tempfile::tempdir_in(runtime())?;
    let (engine, events, worker) = Engine::start(Rig::open(volume.path().to_owned())?);
    let (tx, rx) = mpsc::sync_channel(1);
    engine.install(Some(image), false, false, Some(tx))?;
    assert_eq!(rx.recv()??, version);
    let initial_link = engine.endpoint.lock().unwrap().clone().unwrap();
    let server = OtaServer::start(0, engine.endpoint.clone(), |message| println!("{message}"))?;
    let result = (|| -> Result<()> {
        let deadline = std::time::Instant::now() + Duration::from_secs(10);
        while !initial_link.join("p2ptoolserver-requested").exists() {
            anyhow::ensure!(std::time::Instant::now() < deadline, "P2P 服务未启动");
            thread::sleep(Duration::from_millis(100));
        }
        thread::sleep(Duration::from_millis(200));
        let mut stream = crate::media::connect(&initial_link, 10086)?;
        let mut replies = stream.try_clone()?;
        thread::spawn(move || std::io::copy(&mut replies, &mut std::io::sink()));
        let mut pack = File::open(&stock)?;
        let size = pack.metadata()?.len();
        write!(stream, "{size}").context("发送包长度")?;
        thread::sleep(Duration::from_millis(200));
        stream.write_all(b"GEMINI_PACK.BIN").context("发送文件名")?;
        thread::sleep(Duration::from_secs(2));
        assert_eq!(std::io::copy(&mut pack, &mut stream).context("发送固件包")?, size);
        thread::sleep(Duration::from_secs(3));
        assert_eq!(engine.endpoint.lock().unwrap().as_ref(), Some(&initial_link));
        stream.write_all(b"OTA").context("发送 OTA 指令")?;
        let deadline = std::time::Instant::now() + Duration::from_secs(60);
        loop {
            match events.recv_timeout(deadline.saturating_duration_since(std::time::Instant::now()))? {
                Event::Booted(version) if version == "SW.1.01.15" => break,
                Event::Error(error) => anyhow::bail!("{error}"),
                _ => (),
            }
        }
        let active = fs::read_to_string(volume.path().join("active"))?;
        assert!(!initial_link.exists());
        assert!(Process::new("cmp").arg(stock)
            .arg(volume.path().join(active.trim()).join("flash.bin")).status()?.success());
        Ok(())
    })();
    if result.is_err() {
        eprintln!("{}", fs::read_to_string(initial_link.join("p2p.log")).unwrap_or_default());
    }
    drop(server);
    engine.send(super::Command::Stop);
    worker.join().unwrap();
    result
}

#[test]
#[ignore = "requires the bundled QEMU runtime and both firmware BINs"]
fn native_ota_reboots_the_guest() -> Result<()> {
    let root = Path::new(PROJECT).join("images");
    let old = root.join("GEMINI_PACK..BIN");
    let ws = std::env::var_os("AE5_OTA_IMAGE")
        .map(PathBuf::from)
        .unwrap_or_else(|| root.join("GEMINI_PACK_WS.2.31.BIN"));
    let version = std::env::var("AE5_OTA_VERSION").unwrap_or_else(|_| "WS.2.31".into());
    let volume = tempfile::tempdir_in(runtime())?;
    let (engine, events, worker) = Engine::start(Rig::open(volume.path().to_owned())?);
    let (tx, rx) = mpsc::sync_channel(1);
    engine.install(Some(ws.clone()), false, false, Some(tx))?;
    assert_eq!(rx.recv()??, version);
    let marker = fs::read_to_string(volume.path().join("active"))?;
    let initial_link = engine.endpoint.lock().unwrap().clone().unwrap();
    let state_path = volume
        .path()
        .join(marker.trim())
        .join("settings/nvm/ae5-boot-state");
    if let Ok(state) = fs::read_to_string(&state_path) {
        let fields: Vec<_> = state.split_whitespace().collect();
        if fields.len() == 4 && fields[0] != fields[1] {
            let press = |key| {
                engine.send(super::Command::Key(key, true));
                thread::sleep(Duration::from_millis(120));
                engine.send(super::Command::Key(key, false));
                thread::sleep(Duration::from_millis(250));
            };
            press(0xd4);
            press(0xd5);
            press(0xd3);
            if initial_link.join("settings-visible").exists() {
                press(0xd5);
            }
            press(0xd4);
            let deadline = std::time::Instant::now() + Duration::from_secs(8);
            loop {
                let state = fs::read_to_string(&state_path)?;
                if state.split_whitespace().nth(1) == Some(version.as_str()) {
                    break;
                }
                anyhow::ensure!(
                    std::time::Instant::now() < deadline,
                    "OTA 台架用例在原厂设置流程中未确认试跑固件: {state}"
                );
                thread::sleep(Duration::from_millis(100));
            }
        }
    }
    let server = OtaServer::start(0, engine.endpoint.clone(), |msg| println!("{msg}"))?;
    let result = (|| -> Result<()> {
        assert!(client(server.address.port(), &["--info"])?.contains(&format!("AE5I {version}")));
        let deadline = std::time::Instant::now() + Duration::from_secs(5);
        while let Err(error) = crate::media::check_trial(&initial_link, &version) {
            anyhow::ensure!(std::time::Instant::now() < deadline, "{error:#}");
            thread::sleep(Duration::from_millis(100));
        }
        assert_eq!(crate::media::Action::Speed(None).run(&initial_link)?, format!("AE5I {version} 0"));
        if version == "WS.2.28" {
            let mut stream = crate::media::connect(&initial_link, 10086)?;
            stream.write_all(concat!(
                "POST /zeehomb-display/carplay/log/read HTTP/1.1\r\n",
                "Host: 192.168.0.1:10086\r\nOrigin: https://lswlc33.github.io\r\n",
                "X-Zeehomb-Meter: 1\r\nContent-Length: 0\r\n\r\n",
            ).as_bytes())?;
            let mut reply = String::new();
            stream.read_to_string(&mut reply)?;
            assert!(reply.starts_with("HTTP/1.1 200 OK\r\n"), "{reply:?}");
            assert!(reply.contains("\r\n\r\nAE5I WS.2.28 CARPLAY LOG1\n"), "{reply}");
            assert!(reply.contains(" receiver.executable_missing\n"), "{reply}");
            assert!(reply.ends_with(" usb.interface_absent\nEND\n"), "{reply}");
            println!("Launcher 生成的 CarPlay 日志已通过 TCP 10086 读回");
        }
        thread::sleep(Duration::from_secs(1));
        let short = volume.path().join("invalid.bin");
        let mut invalid = File::create(&short)?;
        std::io::copy(&mut File::open(&old)?.take(4096), &mut invalid)?;
        drop(invalid);
        let rejection = client(server.address.port(), &[short.to_str().unwrap()]).unwrap_err();
        anyhow::ensure!(rejection.to_string().contains("仪表拒绝 0x10000004"), "{rejection:#}");
        assert_eq!(fs::read_to_string(volume.path().join("active"))?, marker);
        thread::sleep(Duration::from_secs(2));
        assert!(client(server.address.port(), &[old.to_str().unwrap()])?.contains("AE5I SW.1.01.15"));
        thread::sleep(Duration::from_secs(1));
        assert!(client(server.address.port(), &["--info"])?.contains("AE5I SW.1.01.15"));
        let after = fs::read_to_string(volume.path().join("active"))?;
        assert_ne!(after, marker);
        assert!(!initial_link.exists(), "原 ARM 客体及其网口应已退出");
        assert!(Process::new("cmp")
            .arg(&old)
            .arg(volume.path().join(after.trim()).join("flash.bin"))
            .status()?.success(), "虚拟分区内容应与发送的固件一致");
        assert!(events.try_iter().any(|e| matches!(e, Event::Booted(v) if v == "SW.1.01.15")));
        println!("固件原生 TCP OTA、虚拟闪存换分区和重启回读通过");

        engine.send(super::Command::Vehicle(Vehicle {
            speed: 920,
            driving: true,
            ..Vehicle::default()
        }));
        thread::sleep(Duration::from_secs(3));
        let flash = |image: &Path| -> Result<()> {
            engine.flash_local(image.to_owned())?;
            let deadline = std::time::Instant::now() + Duration::from_secs(150);
            while engine.local_transfer.load(Ordering::Acquire) {
                anyhow::ensure!(std::time::Instant::now() < deadline, "本地文件刷写超时");
                thread::sleep(Duration::from_millis(100));
            }
            for event in events.try_iter() {
                if let Event::Error(error) = event {
                    anyhow::bail!("{error}");
                }
            }
            Ok(())
        };
        let rejection = flash(&ws).unwrap_err().to_string();
        assert!(rejection.contains("0x80000001") && rejection.contains("'code': '3'"), "{rejection}");
        assert_eq!(fs::read_to_string(volume.path().join("active"))?, after);
        println!("模拟行驶时原生 OTA 拒绝，活动镜像保持不变");

        engine.send(super::Command::Vehicle(Vehicle::default()));
        thread::sleep(Duration::from_secs(1));
        let mut previous = after;
        for (image, version) in [(&ws, version.as_str()), (&ws, version.as_str()), (&old, "SW.1.01.15")] {
            flash(image)?;
            let current = fs::read_to_string(volume.path().join("active"))?;
            assert_ne!(current, previous, "刷写完成后应已切换到新槽");
            assert!(client(server.address.port(), &["--info"])?.contains(version));
            assert!(Process::new("cmp")
                .arg(image)
                .arg(volume.path().join(current.trim()).join("flash.bin"))
                .status()?.success(), "虚拟分区内容应与所选文件一致");
            previous = current;
            println!("本地刷写并重启到 {version} 通过");
        }
        Ok(())
    })();
    if result.is_err() {
        for event in events.try_iter() {
            match event {
                Event::Error(msg) | Event::Status(msg) => eprintln!("{msg}"),
                _ => (),
            }
        }
        if let Ok(entries) = fs::read_dir(volume.path()) {
            for entry in entries.flatten().filter(|e| e.path().is_dir()) {
                let _ = fs::copy(entry.path().join("launcher.log"), runtime().join("native-ota-failure.log"));
            }
        }
    }
    drop(server);
    engine.send(super::Command::Stop);
    worker.join().unwrap();
    result
}

#[test]
#[ignore = "requires the bundled QEMU runtime and WS.2.02 BIN"]
fn native_offline_inputs() -> Result<()> {
    use crate::media::Action;
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().to_owned())?;
    rig.install(Some(&Path::new(PROJECT).join("images/GEMINI_PACK_WS.2.02.BIN")), |_| {})?;
    let guest = rig.guest.as_ref().unwrap();
    let link = guest.link_path();
    let slot = fs::read_to_string(volume.path().join("active"))?;
    let userdata = volume.path().join(slot.trim()).join("settings/userdata");
    assert_eq!(Action::Speed(None).run(link)?, "AE5I WS.2.02 0");
    assert_eq!(Action::Speed(Some(true)).run(link)?, "AE5I WS.2.02 1");
    assert_eq!(Action::Speed(None).run(link)?, "AE5I WS.2.02 1");
    assert_eq!(Action::Speed(Some(false)).run(link)?, "AE5I WS.2.02 0");
    assert_eq!(Action::CardOpacity(45).run(link)?, "AE5I WS.2.02 CARD 045 2");
    assert_eq!(Action::CardCount(1).run(link)?, "AE5I WS.2.02 CARD 045 1");
    assert_eq!(Action::CardRead.run(link)?, "AE5I WS.2.02 CARD 045 1");
    let zip = volume.path().join("test-wall.zip");
    let output = Process::new("python3").args(["-c", r#"
import struct, sys, zipfile, zlib

def png(w, h):
    def chunk(name, data):
        return struct.pack('>I', len(data))+name+data+struct.pack('>I', zlib.crc32(name+data))
    return (b'\x89PNG\r\n\x1a\n'+chunk(b'IHDR',struct.pack('>IIBBBBB',w,h,8,2,0,0,0))
            +chunk(b'IDAT',zlib.compress((b'\0'+bytes([24,138,202])*w)*h))+chunk(b'IEND',b''))
with zipfile.ZipFile(sys.argv[1], 'w') as z:
    z.writestr('2.png', png(1024, 600))
    z.writestr('1.png', png(307, 460))
"#]).arg(&zip).output()?;
    anyhow::ensure!(output.status.success(), "无法生成测试壁纸，{:?}", output);
    Action::Wallpaper(4, zip.clone()).run(link)?;
    let wall = Process::new("python3").args(["-c", r#"
import pathlib, sys, zipfile
with zipfile.ZipFile(sys.argv[1]) as z:
    folders = pathlib.Path(sys.argv[2]).glob('wallpaper/*')
    assert any(all((folder / n).is_file() and (folder / n).read_bytes() == z.read(n)
                   for n in z.namelist()) for folder in folders)
"#]).arg(&zip).arg(&userdata).status()?;
    assert!(wall.success(), "壁纸回执后应看到由固件解包的原始图片");
    let mp3 = volume.path().join("test-audio.mp3");
    assert!(Process::new("ffmpeg").args(["-nostdin", "-loglevel", "error", "-f", "lavfi", "-i",
        "sine=frequency=400:sample_rate=22050:duration=0.25"]).arg(&mp3).status()?.success());
    assert_eq!(Action::AudioRead.run(link)?, "AE5I WS.2.02 AUDIO READY");
    assert_eq!(Action::Audio(3, mp3.clone()).run(link)?, "AE5I WS.2.02 AUDIO QUEUED 3");
    let audio = Process::new("python3").args(["-c", r#"
import pathlib, sys, zipfile
with zipfile.ZipFile(sys.argv[1]) as z:
    assert z.read('cfmoto_audio/0003.mp3') == pathlib.Path(sys.argv[2]).read_bytes()
"#]).arg(userdata.join("cfmoto_audio.zip")).arg(&mp3).status()?;
    assert!(audio.success(), "音效回执后应看到由固件生成的动作音效包");
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and the WS.2.07 sample firmware"]
fn captures_raw_meter_report_without_changing_display() -> Result<()> {
    use std::io::Read;
    use crate::media::connect;

    let image = Path::new(PROJECT).join("images/GEMINI_PACK_WS.2.07.BIN");
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().to_owned())?;
    assert_eq!(rig.install(Some(&image), |_| {})?, "WS.2.07");
    drive(&mut rig, 100)?;
    let before = pixels(&mut rig)?;
    drive(&mut rig, 180)?;
    let after = pixels(&mut rig)?;
    assert_ne!(before, after);

    let guest = rig.guest.as_ref().unwrap();
    for id in 0x2170_8000..0x2170_8050 {
        guest.report(id, &[0xa5; 96])?;
    }
    guest.report(0x2170_7402, &[0xb4, 0, 0xb5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0])?;
    guest.report(0x2170_7000, &[0x31, 0x00, 0x93, 0x55])?;
    guest.report(0x2170_7001, &[0x7b; 96])?;
    thread::sleep(Duration::from_millis(350));
    assert_eq!(after, pixels(&mut rig)?, "未知报文不能改变主表显");
    let guest = rig.guest.as_ref().unwrap();
    assert_eq!(crate::media::Action::Speed(None).run(guest.link_path())?, "AE5I WS.2.07 0");
    let read_samples = |link_path: &Path, fragmented| -> Result<String> {
        let mut link = connect(link_path, 10086)?;
        link.write_all(b"PO")?;
        if fragmented { thread::sleep(Duration::from_millis(100)); }
        link.write_all(b"ST /zeehomb-display/samples/read HTTP/1.1\r\nHost: 192.168.0.1:10086\r\nOrigin: https://lswlc33.github.io\r\nX-Zeehomb-Meter: 1\r\nConnection: close\r\n\r\n")?;
        let mut reply = String::new();
        link.take(13000).read_to_string(&mut reply)?;
        let (headers, body) = reply.split_once("\r\n\r\n").context("缺少采样 HTTP 回执")?;
        assert!(headers.starts_with("HTTP/1.1 200 OK"), "{headers}");
        Ok(body.to_owned())
    };
    let body = read_samples(guest.link_path(), true)?;
    let samples = body.strip_prefix("AE5I SAMPLE1\n").context("缺少采样协议标识")?;
    let samples = samples.strip_suffix("END\n").context("采样回包未结束")?;
    assert!(samples.lines().count() <= 64);
    assert!(samples.lines().any(|record| record.get(16..24) == Some("01707021")
        && record.get(40..48) == Some("40000000")
        && record.get(48..) == Some("7b".repeat(64).as_str())), "{body}");
    assert!(samples.lines().any(|record| record.get(16..24) == Some("00707021")
        && record.get(48..) == Some("31009355")), "{body}");
    assert!(samples.lines().any(|record| record.get(16..24) == Some("02747021")
        && record.get(48..56) == Some("b400b500")), "{body}");
    if let Some(script) = std::env::var_os("ZEEHO_SAMPLE_BROWSER_TEST") {
        let result = Process::new("node").arg(script).arg(guest.link_path()).status()?;
        anyhow::ensure!(result.success(), "网页读取拟真样本失败");
    }
    assert_eq!(rig.install(None, |_| {})?, "WS.2.07");
    let body = read_samples(rig.guest.as_ref().unwrap().link_path(), false)?;
    assert!(body.starts_with("AE5I SAMPLE1\n") && body.ends_with("END\n"), "{body}");
    assert!(
        !body.lines().any(|record| record.get(16..24) == Some("00707021")
            && record.get(48..) == Some("31009355")),
        "重启后的采样回包保留了上次开机的原始报文"
    );
    let old_image = Path::new(PROJECT).join("images/GEMINI_PACK_WS.2.06.BIN");
    assert_eq!(rig.install(Some(&old_image), |_| {})?, "WS.2.06");
    let guest = rig.guest.as_ref().unwrap();
    assert_eq!(crate::media::Action::Speed(None).run(guest.link_path())?, "AE5I WS.2.06 0");
    let mut old_link = connect(guest.link_path(), 10086)?;
    old_link.write_all(b"POST /zeehomb-display/samples/read HTTP/1.1\r\nHost: 192.168.0.1:10086\r\nOrigin: https://lswlc33.github.io\r\nX-Zeehomb-Meter: 1\r\nConnection: close\r\n\r\n")?;
    let mut response = Vec::new();
    old_link.take(13000).read_to_end(&mut response)?;
    assert!(!response.starts_with(b"HTTP/1.1 200 OK"), "旧固件不应确认采样请求");
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and WS.2.10/WS.2.11/WS.2.19/WS.2.20 BINs"]
fn bench_switches_gd32_range_mode() -> Result<()> {
    for (version, custom_battery) in [
        ("WS.2.10", false), ("WS.2.11", true), ("WS.2.19", true), ("WS.2.20", true),
    ] {
        check_gd32_range_mode(version, custom_battery).with_context(|| version.to_owned())?;
    }
    Ok(())
}

fn check_gd32_range_mode(version: &str, custom_battery: bool) -> Result<()> {
    use crate::media::{battery, connect, BatterySetting};
    use std::io::Read;

    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().to_owned())?;
    let image = Path::new(PROJECT).join(format!("images/GEMINI_PACK_{version}.BIN"));
    assert_eq!(rig.install(Some(&image), |_| {})?, version);
    let guest = rig.guest.as_mut().unwrap();
    assert!(guest.has_range());
    let link = guest.link_path().to_owned();
    let mut vehicle = Vehicle { charge: 50, driving: true, ..Vehicle::default() };
    let reported_range = || -> Result<u32> {
        thread::sleep(Duration::from_millis(150));
        let mut stream = connect(&link, 10086)?;
        write!(stream, "POST /zeehomb-display/samples/read HTTP/1.1\r\nHost: 192.168.0.1:10086\r\n\
            Origin: https://lswlc33.github.io\r\nX-Zeehomb-Meter: 1\r\nConnection: close\r\n\r\n")?;
        let mut response = String::new();
        stream.take(8192).read_to_string(&mut response)?;
        let frame = response.lines().find(|line| line.get(16..24) == Some("1d957021"))
            .context("未收到续航报文")?;
        let raw = u32::from_str_radix(frame.get(64..72).context("续航报文不完整")?, 16)?;
        Ok(raw.swap_bytes())
    };

    guest.set_vehicle(vehicle)?;
    assert_eq!(reported_range()?, 35);
    let (normal, estimates) = if custom_battery {
        let custom = BatterySetting::Custom { volts: 72, ah: 120 };
        assert_eq!(battery(&link, Some(custom))?, custom);
        let deadline = std::time::Instant::now() + Duration::from_secs(4);
        loop {
            guest.refresh_range(vehicle, false)?;
            if reported_range()? == 55 {
                break;
            }
            anyhow::ensure!(std::time::Instant::now() < deadline, "保存容量后普通续航未自动更新");
        }
        (55, [(1000, 60), (500, 120), (0, 65535)])
    } else {
        (35, [(200, 57), (100, 115), (0, 65535)])
    };
    vehicle.precise_range = true;
    for (average, expected) in estimates {
        vehicle.average_consumption = average;
        guest.set_vehicle(vehicle)?;
        assert_eq!(reported_range()?, expected);
    }
    vehicle.precise_range = false;
    guest.set_vehicle(vehicle)?;
    assert_eq!(reported_range()?, normal);
    Ok(())
}

#[test]
#[ignore = "requires the bundled QEMU runtime and WS.2.11 BIN"]
fn custom_battery_preserves_mcu_range_reports() -> Result<()> {
    use crate::media::{battery, connect, BatterySetting};
    use std::io::Read;

    let root = Path::new(PROJECT);
    let version = "WS.2.11";
    let image = std::env::var_os("AE5_BATTERY_TEST_BIN").map(PathBuf::from)
        .unwrap_or_else(|| root.join(format!("images/GEMINI_PACK_{version}.BIN")));
    let volume = tempfile::tempdir_in(runtime())?;
    let mut rig = Rig::open(volume.path().to_owned())?;
    assert_eq!(rig.install(Some(&image), |_| {})?, version);
    let slot = fs::read_to_string(volume.path().join("active"))?;
    let setting = volume.path().join(slot.trim()).join("settings/userdata/.zeehomb-battery");
    drive(&mut rig, 100)?;
    let request = |rig: &Rig, method, path, origin, header| -> Result<String> {
        let mut link = connect(rig.guest.as_ref().unwrap().link_path(), 10086)?;
        write!(link, "{method} /zeehomb-display/{path} HTTP/1.1\r\nHost: 192.168.0.1:10086\r\nOrigin: {origin}\r\n{header}Connection: close\r\n\r\n")?;
        let mut reply = String::new();
        link.take(8192).read_to_string(&mut reply)?;
        Ok(reply)
    };
    let origin = "https://lswlc33.github.io";
    let post = |rig: &Rig, path| request(rig, "POST", path, origin, "X-Zeehomb-Meter: 1\r\n");
    let settings = |rig: &Rig, setting| battery(rig.guest.as_ref().unwrap().link_path(), setting);
    let factory = BatterySetting::Factory;
    let custom = BatterySetting::Custom { volts: 72, ah: 120 };
    let synced = |rig: &Rig, expected: &[u8]| -> Result<()> {
        let path = rig.guest.as_ref().unwrap().link_path().join("battery-config");
        for _ in 0..30 {
            if fs::read(&path).is_ok_and(|bytes| bytes == expected) {
                return Ok(());
            }
            thread::sleep(Duration::from_millis(100));
        }
        anyhow::bail!("Linux 未向 MCU 发送电池设置，收到 {:?}", fs::read(&path));
    };
    let range = |rig: &Rig, km: u32| -> Result<()> {
        let mut frame = [0u8; 24];
        frame[4] = 3;
        frame[8..12].copy_from_slice(&km.to_le_bytes());
        rig.guest.as_ref().unwrap().report(0x2170_951d, &frame)
    };
    let soc = |rig: &Rig, percent| -> Result<()> {
        let mut frame = [0u8; 16];
        frame[2] = percent;
        rig.guest.as_ref().unwrap().report(0x2170_9600, &frame)
    };
    let range_pixels = |rig: &mut Rig| -> Result<Vec<(usize, usize)>> {
        thread::sleep(Duration::from_millis(400));
        let mut frame = Vec::new();
        rig.guest.as_mut().unwrap().read_frame(&mut frame)?;
        let mut glyphs = Vec::new();
        // Use the white glyph interiors because parking changes the background under their edges.
        for y in 559..597 {
            for x in 380..520 {
                let start = (y * WIDTH as usize + x) * 4;
                if frame[start..start + 3].iter().all(|&component| component > 250) {
                    glyphs.push((x, y));
                }
            }
        }
        // The range label shifts horizontally as the number of SOC digits changes.
        let left = glyphs.iter().map(|&(x, _)| x).min().context("续航数字未显示")?;
        for (x, _) in &mut glyphs { *x -= left; }
        Ok(glyphs)
    };
    let preflight = request(&rig, "OPTIONS", "battery/read", origin,
        "Access-Control-Request-Method: POST\r\nAccess-Control-Request-Headers: x-zeehomb-meter\r\n")?;
    assert!(preflight.starts_with("HTTP/1.1 204 No Content\r\n"), "{preflight:?}");
    assert_eq!(settings(&rig, None)?, factory);
    for invalid in ["battery/84120", "battery/72000", "battery/72x20", "battery/721200"] {
        assert!(post(&rig, invalid)?.is_empty(), "{invalid}");
    }
    assert!(request(&rig, "POST", "battery/72120", "https://example.test", "X-Zeehomb-Meter: 1\r\n")?.is_empty());
    assert!(request(&rig, "POST", "battery/72120", origin, "")?.is_empty());
    assert_eq!(settings(&rig, None)?, factory);
    soc(&rig, 100)?;
    range(&rig, 30)?;
    let thirty = range_pixels(&mut rig)?;
    range(&rig, 60)?;
    let sixty = range_pixels(&mut rig)?;
    assert!(thirty != sixty);
    range(&rig, 30)?;
    assert_eq!(settings(&rig, Some(custom))?, custom);
    synced(&rig, b"HB\x78\0\x48\0")?;
    assert!(range_pixels(&mut rig)? == thirty, "设置容量后，表显等待 MCU 的计算结果");
    soc(&rig, 50)?;
    assert!(range_pixels(&mut rig)? == thirty, "SOC 报文只更新电量");
    range(&rig, 60)?;
    assert!(range_pixels(&mut rig)? == sixty, "自定义容量生效后仍显示 MCU 上报的续航");
    range(&rig, 30)?;
    assert!(range_pixels(&mut rig)? == thirty);
    let samples = post(&rig, "samples/read")?;
    assert!(samples.contains("AE5I SAMPLE1\n"));
    assert!(samples.lines().any(|line| line.get(16..24) == Some("1d957021")
        && line.get(64..72) == Some("1e000000")), "{samples}");
    assert_eq!(crate::media::Action::Speed(None).run(rig.guest.as_ref().unwrap().link_path())?, format!("AE5I {version} 0"));
    assert_eq!(rig.install(None, |_| {})?, version);
    assert_eq!(settings(&rig, None)?, custom);
    drive(&mut rig, 100)?;
    synced(&rig, b"HB\x78\0\x48\0")?;
    range(&rig, 30)?;
    soc(&rig, 100)?;
    assert!(range_pixels(&mut rig)? == thirty, "重启后的表显使用 MCU 上报的续航");
    assert_eq!(fs::read(&setting)?, b"72120");
    assert_eq!(settings(&rig, Some(factory))?, factory);
    assert!(!setting.try_exists()?, "恢复默认应删除自定义配置");
    synced(&rig, b"HB\0\0\0\0")?;
    assert!(range_pixels(&mut rig)? == thirty, "恢复默认后等待 MCU 下一次计算结果");
    assert_eq!(settings(&rig, Some(factory))?, factory);
    assert_eq!(settings(&rig, None)?, factory);
    soc(&rig, 50)?;
    assert!(range_pixels(&mut rig)? == thirty, "默认模式下 SOC 变化应保留原厂续航");
    range(&rig, 60)?;
    soc(&rig, 100)?;
    assert!(range_pixels(&mut rig)? == sixty, "默认模式应继续使用 MCU 新上报的原厂续航");
    assert_eq!(rig.install(None, |_| {})?, version);
    assert_eq!(settings(&rig, None)?, factory);
    assert!(!setting.try_exists()?, "重启后应保持默认配置");
    drive(&mut rig, 100)?;
    fs::write(&setting, b"00000")?;
    assert_eq!(settings(&rig, None)?, factory);
    range(&rig, 60)?;
    soc(&rig, 100)?;
    assert!(range_pixels(&mut rig)? == sixty, "应兼容 WS.2.08 写入的默认标记");
    assert_eq!(settings(&rig, Some(factory))?, factory);
    assert!(!setting.try_exists()?);
    let old = root.join("images/GEMINI_PACK_WS.2.07.BIN");
    assert_eq!(rig.install(Some(&old), |_| {})?, "WS.2.07");
    assert!(settings(&rig, None).is_err());
    drive(&mut rig, 100)?;
    range(&rig, 60)?;
    soc(&rig, 100)?;
    assert!(range_pixels(&mut rig)? == sixty, "恢复后的表显应与未引入自定义续航的固件一致");
    Ok(())
}
