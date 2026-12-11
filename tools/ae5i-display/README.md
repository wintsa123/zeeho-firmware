# AE5i 表显固件

从 SHA-256 为 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1` 的原厂 `SW.1.01.15` 生成独立的 `WS.2.04` 测试包。重建器会检查原指令、分区尺寸及校验、文件权限和内容差异。产物由本地工具生成，未做厂商签名验证、刷写或实车验证。

需要 Python 3.10+、`dissect.squashfs`、支持 ARM 的 LLVM 工具链（如 Android NDK）、带 LZO 的 `squashfs-tools`，以及 kiora/AE5i-Firmware-Studio `d71349c3b3b7ed77fd85ea4bdbb78469485c451e` 的 `app/` 目录。指令验证额外使用 Python 的 `unicorn`。在支持标准 Linux 文件权限的临时目录重建，生成到新路径。

```sh
python3 tools/ae5i-display/build.py 原厂.BIN 表显测试.BIN \
  --studio /path/to/AE5i-Firmware-Studio/app \
  --llvm-bin /path/to/llvm/bin --squashfs-bin /usr/bin
python3 tools/ae5i-display/check.py 表显测试.BIN \
  --studio /path/to/AE5i-Firmware-Studio/app
```

`check.py` 从产物加载 GD32 和 Linux 指令，模拟轮速有效性、表显开关、原生 TCP 表显请求、浏览器 HTTP 与 CORS 请求及卡片绘制回调。升级格式和固件验收还需同型号台架确认。

`WS.2.33` 起还会加载活动库，模拟「没有保存过自定义键设置」时的出厂默认手势（单击=信息组、双击=解速表显、长按=原厂「解锁座垫」功能号（id 3））并校验每次动作都发出按键提示音。

`check.py` 同时检验 HTTP 音效探测、分段接收、槽位 ZIP、通知入队及无效请求拒绝行为。

## ★ 自定义键

先离线刷写 `WS.2.04`（或更新的 WS 包），再连接仪表热点并读取设置。ZeehoMB 收到有效的 `KEY` 回执后显示入口。`WS.2.33` 起功能**出厂默认开启**：单击切换信息组、双击切换解速／限速表显、长按=原厂「解锁座垫」功能号（id 3；实际执行体在 MCU，只有车辆物理自定义键按下且 `ShoPrsCustBtnSet1==3` 时才驱动座垫电机），每个手势动作都会响一次原厂按键提示音；更早的 WS 包默认关闭，开启后可为三个手势分别选择无操作、切换信息组、切换媒体静音、降低媒体音量、Hello 音效、解锁坐垫或切换解速／限速表显。手势动作沿用仪表原有按键动作分发。表显切换仅在实际轮速与原厂显示之间切换。

原车自定义按键写入会将归属切回原车并关闭手势；下一次保存手势设置后，按键由手势接管，原车自定义按键动作不再执行。归属保存在仪表闪存，断电保留。旧版 12 字节配置会在读取时按原开关状态迁移。

双击窗口为 150–700 毫秒，默认 350 毫秒，从第一次松手计时。窗口结束时，若还没有第二次按下才执行单击。窗口内第二次按下，松手时执行双击，持续按到长按阈值则执行长按。长按阈值为 400–4000 毫秒，默认 800 毫秒，从本次按下计时。

- TCP `192.168.0.1:10086`。读取发送 `AC ED` 加 `ZHKEY1?\n`，保存发送 `AC ED` 加 `ZHKEY1<设置>\n`。`AC ED` 为两个十六进制字节。
- 浏览器使用同一地址 POST `/zeehomb-display/key/read` 或 `/zeehomb-display/key/<设置>`，沿用表显接口的跨域访问规则和 `X-Zeehomb-Meter: 1` 请求头。
- 12 字符设置格式为启用位 `0/1`、单击、双击、长按各一位动作码，最后是各四位的双击窗口和长按阈值。动作码 `0` 无操作、`1` 切换信息组、`2` 切换媒体静音、`3` 降低媒体音量、`4` 切换解速／限速表显、`5` Hello 音效、`6` 原厂解锁座垫功能号（id 3）（该功能号的实际执行体在 MCU：只有车辆上的物理自定义键按下、且 MCU 侧 `ShoPrsCustBtnSet1==3` 时才驱动座垫电机；仪表侧走原厂 SoC 链路只会弹出原厂反馈，详见[表显解速分析](表显解速分析.md)第十一节）。WS.2.33 起的出厂默认是 `114603500800`（启用、单击=1、双击=4、长按=6、窗口 350 ms、阈值 800 ms）；更早的 WS 包默认 `000003500800`。
- 每次手势动作触发时，`key-activity.c` 先按原厂 `BaseWidget::do_button_click` 的方式调用 `MCUCOMModule::mcucom_tx_soundeffect_play(模块, 0x12)` 响一次按键提示音（音效 18，与原厂标准键同一路），然后才执行动作；解速开关那一路也响。
- 成功回复 `AE5I WS.2.04 KEY <设置>\n`。配置保存在仪表本地 `userdata` 闪存。保存回执在写入、刷新闪存并回读后返回，重启后可直接读取上次保存的设置。`check.py` 会校验设置读写、异常拒绝、单击等待、双击和长按互斥。

## WS.2.21 手机互联台架

从 `images/GEMINI_PACK_WS.2.13.BIN` 增量生成。仪表主页左侧图标列在设置下方显示手机互联图标。选中设置图标后再按一次下键，右侧显示「手机互联」和「按『SET』进入」。选择页从左到右为 CarPlay、CarLife、亿连 EasyConnection。用上下键选择，再按 SET 或自定义键确认。手动进入后返回主页时，焦点保留在手机互联图标上。

连接等待页短按 BACK 回到协议选择页，保留当前协议的高亮。长按 BACK 直接回仪表主页。在协议选择页短按 BACK 回仪表主页。

亿连入口启动固件内置的 EasyConnection 模块和原厂活动，等待页保留仪表状态。QEMU 提供屏幕和音频资源句柄，并将板载蓝牙服务标记为不可用。台架验证模块启动、等待页及返回操作。亿连手机配对、出图和音频仍需实机验证。

收到 CarPlay 或 CarLife 的画面时，仪表自动进入对应界面。CarLife 热点服务随固件启动。CarPlay 接收器由台架程序加载，实机接入仍需验证仪表的 MFi 认证和 USB NCM 或无线交接。

CarPlay 和 CarLife 显示手机画面时，SET 向右，BACK 短按向左，上下键移动，自定义键确认。互联期间暂停自定义键原有动作，退出后恢复。WS.2.21 出图后长按 BACK 约 0.8 秒回仪表主页。

WS.2.23 将长按 BACK 的退出阈值改为 1 秒。等待连接时短按 BACK 回到协议选择页，选择页内两次短按 BACK 的松手间隔不超过 350 毫秒时退出手机互联。手机画面中的短按沿用对应协议的处理，仪表没有手机页面的返回状态。

CarLife 媒体、导航播报和语音返回的 PCM 接到原厂音频接口。CarPlay 台架验证加密 LPCM 和旋钮按键。QEMU 通过测试替身检查 PCM 写入及音轨启停，车载音频输出仍待实机验证。

WS.2.13 原厂 `device_server` 包含 iPhone CarPlay 能力检测、USB 角色切换和 `apple_usb0` 初始化。内核镜像包含 CDC NCM 和 `i2c-dev` 字符串。这些是有线接入的静态线索，待在实机上确认角色切换、网络接口枚举和 MFi 提供方。

CarPlay 台架使用 rt-carplay 提交 `6558a79fceb1f5cab059861fc866aee18e1f5872`。准备该版本的 ARM Linux 静态库 `librtcp_core.a`、`librtcp_port_linux.a`、`librtcp_mbedcrypto.a`，以及对应的 Mbed TLS 源码和已配置的 FFmpeg 2.5.11 源码。台架以独立网络命名空间运行模拟手机和接收器，使用固件的 ARM FFmpeg 解码，Launcher 从共享目录读取帧。

```sh
tools/ae5i-display/build-carplay-screen-test.sh /path/to/rt-carplay /path/to/arm-build \
  /path/to/mbedtls-2.28.1 /path/to/ffmpeg-2.5.11 \
  build/WS.2.13-baseline-extracted "$PWD/build/carplay-screen"

AE5_PROJECTION_RIG_TEST=1 AE5_CARPLAY_SCREEN_TEST="$PWD/build/carplay-screen/carplay-screen-test" \
  cargo test --manifest-path simulator/Cargo.toml --locked \
  projection_page_switches_protocol_and_returns_to_dashboard -- --ignored --nocapture
```

## WS.2.37 原厂互联与车机设置

构建输入为归档原厂 `images/GEMINI_PACK..BIN`，版本 `SW.1.01.15`，SHA-256 为 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1`。互联程序、库和服务配置沿用该输入。设置扩展独立编译为 `libae5settings.so`。GD32、MCU 通信库与仪表活动库的补丁和 WS.2.34 对应文件逐字节一致。

设置列表依次为车辆、车机、辅助驾驶、解锁、连接、Wi-Fi、系统。原厂配置决定原有菜单项的显示。车机页面提供两项设置。

- 速度卡选中后按 SET 切换单卡／双卡并保存。
- 透明度选中后按 SET 进入编辑，上下键每次调节 5%，范围 0–100%。SET 保存，BACK 取消。列表中的 BACK 返回设置。

车机页面与 P2P 接口共用 `.zeehomb-speed-card` 单字节配置及文件锁，保留旧设置。GD32 通过 MCU 通信库接收自定义电池容量，支持普通与精准续航。Wi-Fi 和 OTA 使用原厂页面入口。

```sh
QT5_HEADERS="$PWD/.runtime/qt-dev/extracted/usr/include/x86_64-linux-gnu/qt5"
python3 tools/firmware_image.py images/GEMINI_PACK..BIN build/ws237-stock
tools/ae5i-display/build-projection-menu.sh "$QT5_HEADERS" \
  build/ws237-stock/filesystems build/ws237-settings --settings-only
TMPDIR=/dev/shm PYTHONPATH="$PWD/.runtime/python" \
  python3 tools/ae5i-display/build-ws237-from-sw15.py \
  images/GEMINI_PACK..BIN build/GEMINI_PACK_WS.2.37.BIN \
  --menu build/ws237-settings/libae5settings.so
AE5_SETTINGS_IMAGE="$PWD/build/GEMINI_PACK_WS.2.37.BIN" \
  AE5_SETTINGS_VERSION=WS.2.37 CARGO_TARGET_DIR="$PWD/.runtime/rust-target" \
  cargo test --locked --manifest-path simulator/Cargo.toml \
  settings_open_native_wifi_and_offline_ota -- --ignored --nocapture
AE5_BATTERY_TEST_BIN="$PWD/build/GEMINI_PACK_WS.2.37.BIN" \
  AE5_BATTERY_TEST_VERSION=WS.2.37 CARGO_TARGET_DIR="$PWD/.runtime/rust-target" \
  cargo test --locked --manifest-path simulator/Cargo.toml \
  custom_battery_preserves_mcu_range_reports -- --ignored --nocapture
PYTHONPATH="$PWD/.runtime/python:tools/AE5i-Firmware-Studio/app" \
  python3 tools/ae5i-display/check.py build/GEMINI_PACK_WS.2.37.BIN \
  --studio tools/AE5i-Firmware-Studio/app
python3 tools/firmware_image.py build/GEMINI_PACK_WS.2.37.BIN --verify-only
```

归档包已通过结构校验、指令仿真、菜单按键与持久化、电池设置、原生 OTA 及 P2P OTA 桌面台架回归。关机后的电机状态与原厂互联连接仍需实车验收。

## WS.2.36 原厂基线重建

WS.2.36 直接以 SHA-256 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1` 的原厂 `SW.1.01.15` 为输入，重新编译双档表显限速开关、自定义按键和 P2P 设置接口，并从原厂系统库构建 Wi-Fi 与 OTA 菜单入口。不会把 WS.2.34 或 WS.2.35 当作输入。

该历史包还注入了 `libae5projection.so`，因此仍显示自制手机互联入口。GD32 电池容量、续航与 Linux 同步补丁在 WS.2.37 补齐。

「设置 → Wi-Fi」打开原厂 Wi-Fi 页面，退出后回到设置。「设置 → 系统 → OTA Update」调用原厂离线升级入口，与先按住 DOWN 再按住 SET 约 10 秒的组合键相同。

```sh
QT5_HEADERS="$PWD/.runtime/qt-dev/extracted/usr/include/x86_64-linux-gnu/qt5"
mkdir -p build/ws236-stock
python3 tools/firmware_image.py images/GEMINI_PACK..BIN build/ws236-stock
tools/ae5i-display/build-projection-menu.sh "$QT5_HEADERS" \
  build/ws236-stock/filesystems build/ws236-menu --diagnostics --settings-menu
TMPDIR=/dev/shm PYTHONPATH="$PWD/.runtime/python" \
  python3 tools/ae5i-display/build-ws236-from-sw15.py \
  images/GEMINI_PACK..BIN images/GEMINI_PACK_WS.2.36.BIN \
  --menu build/ws236-menu/libae5projection.so
AE5_SETTINGS_IMAGE="$PWD/images/GEMINI_PACK_WS.2.36.BIN" \
  CARGO_TARGET_DIR="$PWD/.runtime/rust-target" cargo test --locked \
  --manifest-path simulator/Cargo.toml settings_open_native_wifi_and_offline_ota \
  -- --ignored --nocapture
PYTHONPATH="$PWD/.runtime/python:tools/AE5i-Firmware-Studio/app" \
  python3 tools/ae5i-display/check.py images/GEMINI_PACK_WS.2.36.BIN \
  --studio tools/AE5i-Firmware-Studio/app
```

构建器拒绝非原厂哈希，要求输出和报告都是新路径，并核对每个被改分区中的具体文件。旧版 WS 构建脚本仍作为历史复现工具保留。

## WS.2.34 两个表显档都解速

从 `images/GEMINI_PACK_WS.2.33.BIN` 增量生成。WS.2.33 只接管了档值 2（电自，25 km/h）的饱和分支；档值 3（电轻摩，50 km/h）仍在内联的 `cmp r1,#0x32 / movge r1,#0x32`（`0xe7844`）处封顶，而且那条路径根本读不到原始轮速样本。WS.2.34 把 tier 3 的入口 `0xe77be`（`cmp r5,#3` / `ble` / `subs` / `cmp` / `bhi` 五条指令）换成跳板，交给新的 `speed-display-50.S`：

- 标志文件存在且原始样本落在 25.1–299.0 km/h：走原厂换算、不封顶，和档值 2 一致；
- 否则按原厂档值 3 的映射逐值复现（≤3→0、4–90→/10、91→0、92–100→10、>100→/10 且封 50），再跳回原厂续接。

```sh
python3 tools/ae5i-display/build-speed-tiers-ws234.py \
  images/GEMINI_PACK_WS.2.33.BIN build/GEMINI_PACK_WS.2.34.BIN \
  --squashfs-bin .runtime/debian/usr/bin
PYTHONPATH=tools/AE5i-Firmware-Studio/app python3 tools/ae5i-display/check.py \
  build/GEMINI_PACK_WS.2.34.BIN --studio tools/AE5i-Firmware-Studio/app
```

`build.py` 的 hook 机制现在支持站点离 payload 超过 16 MiB 时自动改用 `ldr/add/bx` + 相对字面量的跳板（`thumb_trampoline()`，按站点对齐选择 10 或 12 字节编码），所以 10 字节的 tier 3 站点也能直接写进 hooks 列表。`check.py` 新增 `speed_tiers()`：对 137 个输入逐值比对原厂档值 3 映射，并覆盖解速用例（412→41、越界 65535→回落 25、样本无效→回落 25、812→81）。

## WS.2.33 出厂默认手势与提示音

从 `images/GEMINI_PACK_WS.2.32.BIN` 增量生成。自定义键默认设置改为 `114603500800`：单击切换信息组、双击切换解速／限速表显、长按=原厂「解锁座垫」功能号（id 3）；配置文件不存在时沿用这份默认值，且 `load_key_owner()` 在缺文件时返回 `'G'`，按键由手势接管。每个手势动作执行后按原厂 `do_button_click` 的方式响一次按键提示音。

```sh
python3 tools/ae5i-display/build-gesture-default-ws233.py \
  images/GEMINI_PACK_WS.2.32.BIN build/GEMINI_PACK_WS.2.33.BIN \
  --squashfs-bin .runtime/debian/usr/bin
PYTHONPATH=tools/AE5i-Firmware-Studio/app python3 tools/ae5i-display/check.py \
  build/GEMINI_PACK_WS.2.33.BIN --studio tools/AE5i-Firmware-Studio/app
```

构建器用原厂 `SW.1.01.15` 的 `libdashclustoractivity.so` 重新编译补丁（`activity.S`、`cards.S`、`cards.c`、`key-activity.c`），并把 spsdk 里 `cfmoto_P2p_server` 的回落设置串 `000003500800` 换成 `114603500800`（6 处），其余分区逐字节沿用 WS.2.32。`spapp.` 只改活动库，`spsdk.` 只改 P2P 服务、CarPlay 接收端的版本串和 `sdkinfo.rc`。

同一份源码重复构建时解包树逐文件一致，但镜像 SHA-256 会不同：`mksquashfs` 在 `-processors 4` 下的分片布局不固定。核对产物请比较解包后的文件内容（或直接跑 `check.py`），不要拿两次构建的整包哈希对比。

已保存过自定义键设置的仪表不受影响：文件里显式写了归属位 `O`／`G`，或启用位为 `0` 时，仍按文件内容处理。想让某台仪表回到原厂按键行为，用 `ZHKEY1O`（或 HTTP `key/oem`）把归属切回原车即可。

## WS.2.32 恢复原厂启动顺序

WS.2.21 到 WS.2.31 之间的启动顺序改动和试跑机制已整体撤回：不再有 `ae5-boot-profile.sh` 启动计数脚本，不再有 `ro.ae5.startup_profile` 属性分支，不再有仪表上的启动次数显示。启动顺序、蓝牙芯片探测和 `libexesvc` 恢复为原厂 `SW.1.01.15` 的实现，投屏菜单、CarLife／CarPlay、P2P 和表显改动保留。

使用已归档的 WS.2.31 BIN、其解包后的系统库和 Qt 5 头文件构建。下面的 `QT5_HEADERS` 指向包含 `QtCore`、`QtGui` 和 `QtWidgets` 的目录。投影菜单库用 `--diagnostics` 构建，只包含 CarPlay 诊断，不含试跑钩子。

```sh
mkdir -p build/ws232-base
python3 tools/firmware_image.py images/GEMINI_PACK_WS.2.31.BIN build/ws232-base
tools/ae5i-display/build-projection-menu.sh "$QT5_HEADERS" \
  build/ws232-base/filesystems build/ws232-projection --diagnostics
python3 tools/ae5i-display/build-stock-startup-ws232.py \
  images/GEMINI_PACK_WS.2.31.BIN build/GEMINI_PACK_WS.2.32.BIN \
  --menu build/ws232-projection/libae5projection.so
```

构建器核对分区完整性、文件权限和版本回执，并拒绝仍带试跑钩子的投影库。输出 BIN 和同名校验报告须使用新路径。

## WS.2.29 CarPlay 接收端与硬件 MFi

WS.2.29 启动内置 CarPlay 接收服务，支持有线 iAP2/USB NCM 和现有投屏菜单。MFi 认证通过 I²C 硬件协处理器完成，私钥保存在协处理器内。服务默认读取 `/media/flash/userdata/ae5-carplay/mfi-i2c-bus` 中的十进制总线号，并在总线 `0x10` 地址探测芯片。将 `<总线号>` 替换为车机实际连接该协处理器的 Linux I²C 总线编号，文件需由服务用户拥有且权限为 `600`：

```sh
mkdir -p /media/flash/userdata/ae5-carplay
printf '%s\n' '<总线号>' > /media/flash/userdata/ae5-carplay/mfi-i2c-bus
chmod 600 /media/flash/userdata/ae5-carplay/mfi-i2c-bus
```

当前 QEMU 只验证接收端启动、未配置总线时的诊断，以及通过 `10086` 读取包含事件详情的日志。实机总线编号、协处理器探测、MFi challenge、iPhone 连接和车载音视频仍需设备验收。Next 可通过 `POST /zeehomb-display/carplay/log/read` 读取诊断。
