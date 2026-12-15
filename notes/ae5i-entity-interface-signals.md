# AE5i 固件实体接口信号码表（v1）

> 目标：把 AE5i 车机固件中与「实体接口」相关的信号位整理成可查字典 —— 车机按钮信号位、灯位、控制器位、速度位、云盒（TBOX）交互位。
>
> 证据来源：`build/GEMINI_PACK.BIN-original-decompiled/filesystems/spapp`（Ghidra 反编译 .c）+ `build/GEMINI_PACK.BIN-original-unpacked/filesystems/spapp/lib/module/default/libmcucommodule.so`（capstone 反汇编）+ `keymap/keymap.data`。除注明外，每条结论都给出 `.c` 行号或真实地址，可复核。

## 0. 约定与图例

| 记号 | 含义 |
|---|---|
| `this` | `MCUCOMModule` 对象基址 |
| `this+0xNN` | 帧 payload 被拷贝进对象后的存储偏移（本文件多数帧用此列） |
| payload 字节 N | 帧 payload 内下标（0 起）；多字节整型为小端 |
| Ghidra 地址 | `.c` 中 `/* FUNCTION ... @ 00049f58 */` 的值；**真实 vaddr = 该值 − 0x10000**（`nm -D` 的 thumb 符号地址还要 −1） |
| 位区间 | `[7:6]` = bits 7..6；单个 `bit6` = 仅该位 |

### 上报机制（所有帧通用）

`libmcucommodule.so` 把 payload 拷入 `this+offset` 后，经 Qt 信号 `MCUCOM_SIGNAL_*` 通知上层：

- 整字节：`checkUint8AndEmitSignalInt`（.c:31117 @ 000470e8）
- 16 位：`checkUint16AndEmitSignalInt`（.c:31183 @ 00047200）
- 位字段：`checkUint8AndEmitSignalIntWithBit`（`blx 0x1e73c`，实现 .c:31776 @ 00047b78）
- 位级直发（如 pop_up）：直接调 `MCUCOM_SIGNAL_*`，无 check 包装。

信号值**原样上抛**（无符号扩展、无单位换算），标定在 Activity 消费层完成（例：`motor_temp = raw − 40`）。
信号名 → Qt 通知 ID 全表（319 条）见 [notes/ctrl2.md](ctrl2.md) §6 与 `/tmp/sigid2.txt`。

---

## 1. RX 帧分发表（MCU → SoC）

分发器 `mcucom_rx_frame_dispatch`，.c:46900–47420。帧 ID 以 0x2170 开头。

| 帧 ID | handler | 语义 |
|---|---|---|
| 0x21700002 | mcucom_rx_maintance_info | 保养信息 |
| 0x21700003 | mcucom_rx_trip_1 | 小计里程 1 |
| 0x21700004 | mcucom_rx_trip_2 | 小计里程 2 |
| 0x21700033 | mcucom_rx_tire_fault_popup | 胎压故障弹窗（字段待展开） |
| 0x21701003 | （内联）PDSN | 10 字节二进制 → 20 位 hex 字符串 → `persist.sys.pdsn` |
| 0x21701005 | mcucom_rx_cfgwordFun | 配置字（len==0x14，at 0x10） |
| 0x21409508 | mcucom_ATE_Six_Axis_Angle_Offset | ATE 六轴角度偏移 |
| 0x21707073 | mcucom_rx_setitem4 | 设置项 setItem4 |
| 0x21707121 | mcucom_rx_RTC_report_handle | RTC 上报 |
| 0x21707401 | mcucom_rx_trip_total_ODO | 总里程 ODO |
| 0x21707402 | mcucom_rx_vehicle_info1_handle | 车速/电耗/转速/水温，20 字节 |
| 0x21709301 | mcucom_rx_setitem1 | 设置项 setItem1 |
| 0x21709302 | mcucom_rx_setitem2 | 设置项 setItem2 |
| 0x21709303 | mcucom_rx_setitem3 | 设置项 setItem3 |
| 0x21709304 | mcucom_rx_setitem6 | 设置项 setItem6 |
| 0x21709501 | mcucom_ATE_Requ_btVersion | ATE 请求蓝牙版本 |
| 0x21709502 | mcucom_ATE_Requ_btVersion960 | ATE 蓝牙版本 960 |
| 0x21709503 | mcucom_ATE_Requ_btDeviceTest | ATE 蓝牙设备测试 |
| 0x21709504 | mcucom_ATE_Requ_WifiVersion | ATE 请求 WiFi 版本 |
| 0x21709506 | mcucom_ATE_Requ_chkScreen | ATE 屏幕检测 |
| 0x21709507 | mcucom_ATE_Requ_chkLED | ATE LED 检测 |
| 0x21709510 | （见 .c） | 未展开 |
| 0x21709512 | mcucom_rx_CFRide | CFRide |
| 0x21709513 | mcucom_rx_bleSensorAddr | BLE 传感器地址（len==0xc，at 8，CRC32(bytes,8,0xffffffff,1)） |
| 0x2170951d | mcucom_rx_vehicle_info2_handle | 续驶/挡位/电压，24 字节 |
| 0x2170951e | mcucom_rx_indicator_lamp_handle | **指示灯位 bitmap，16 字节**（§3.1） |
| 0x2170951f | mcucom_rx_fault_popup | **故障弹窗，8 字节**（§7.2） |
| 0x21709520 | mcucom_rx_sportCamera | 运动相机（QByteArray 4 字节） |
| 0x2170952d | mcucom_rx_vehicle_info3_handle | 行车信息 3，20 字节（§4.4） |
| 0x21709600 | mcucom_rx_power_battery_handle | **电池电量，16 字节**（§4.3） |
| 0x21709601 | mcucom_rx_weather_festival_handle | 天气/节日 |
| 0x21709602 | mcucom_rx_fault_list_handle | **故障位图，12 字节 69 位**（§4.2） |
| 0x21709603 | mcucom_rx_cruise_shock_level_handle | 定速/电门，8 字节（§5.3） |
| 0x21709604 | mcucom_rx_car_control_state_handle | **驾驶模式控制字，8 字节**（§4.1） |
| 0x21709605 | mcucom_rx_pop_up_handle | **弹窗提示，8 字节**（§7.1） |
| 0x21709606 | mcucom_rx_synchronization_status | 同步状态 |
| 0x21709607 | mcucom_ATE_SYSTEM_FACTORY_SET | ATE 工厂设置 |
| 0x21709608 | mcucom_ATE_SYSTEM_COMMON_SET | ATE 通用设置 |
| 0x21709609 | mcucom_ATE_VERSION_INFO_GET | ATE 版本信息（10 字节 gauge + 10 字节 TBOX + 20 字节 MCU） |
| 0x2170960a | mcucom_rx_tbox_config_list_handle | **云盒配置列表，8 字节**（§6） |
| 0x2170960b | mcucom_ATE_BATTERY_GET | ATE 电池信息 |
| 0x21709610 | mcucom_rx_pilotlight_and_pop_handle | **辅助驾驶灯/弹窗位，7 字节**（§3.2） |
| 0x21709701 | mcucom_rx_power_on_passwd_handle | 开机密码 |
| 0x21709801 | mcucom_rx_upgrade_sound_effect_handle | 升级音效 |
| 0x21709802 | mcucom_rx_weather_text_wifi_info | 天气文本/WiFi 信息 |
| 0x21709803 | mcucom_rx_upgrade_egg_handle | 升级彩蛋 |

---

## 2. 车机按钮（按键）信号位

### 2.1 输入链路（结论）

固件里**没有独立的「按键位图帧」**。实体按键走 Linux 输入子系统：

`/dev/input/event0`（evdev）→ Qt `evdevkeyboard` 插件 → `/application/keymap/keymap.data`（QMAP v1）→ `qtkey` → QML/Widget → `InfoModule` / `EasyConnectModule` → 车机功能。
（加载参数见 `filesystems/rootfs/init.gui.rc:28`：`QT_QPA_EVDEV_KEYBOARD_PARAMETERS /dev/input/event0:keymap=/application/keymap/keymap.data`，插件 `QT_QPA_GENERIC_PLUGINS evdevkeyboard`。）

MCU 报文中与按键/钥匙相关的只有**状态位**（§2.5）。

### 2.2 keymap.data 格式

- 文件头：magic `QMAP`(0x514d4150)、version 1、entryCount **607**、withModifiers 0
- 每条 12 字节大端：`u16 scancode, u16 unicode, u32 qtkey, u8 mod, u8 unk, u16 flags`
- 其中 `qtkey` 高字节 0x01 的厂商自定义键 60 条（完整表见 [notes/keymap.md](keymap.md)）

### 2.3 厂商自定义键 scancode → qtkey（60 条，摘要）

| scancode | qtkey | 备注 |
|---|---|---|
| 0x101–0x105 (257–261) | 0x011000a2–0x011000a6 | |
| 0x0d1 (209) | 0x01100225 | |
| 0x0d4 (212) | 0x01100226 | |
| 0x0d2 (210) | 0x01100227 | ComListView::keyPressEvent 特判 |
| 0x0d3 (211) | 0x0110022b | 同上 |
| 0x03f (63) | 0x0110022c | |
| 0x08b (139) | 0x0110022d | |
| 0x09e (158) / 0x0d5 (213) | 0x0110022e | |
| 0x0a2 (162) | 0x0110022f | **eject()** |
| 0x0c8 (200) / 0x0cf (207) | 0x01100230 | |
| 0x0c9 (201) / 0x077 (119) | 0x01100231 | |
| 0x0d6 (214) | 0x01100232 | |
| 0x0d7 (215) | 0x01100234 | |
| 0x0d8 (216) | 0x01100236 | |
| 0x0d9 (217) | 0x01100238 | |
| 0x0da (218) | 0x0110023a | |
| 0x196 (406) / 0x0db (219) | 0x0110023c | |
| 0x197 (407) / 0x06d (109) | 0x0110023d | 播放控制（keyPlayCtrl） |
| 0x0dc (220) | 0x0110023e | |
| 0x19c (412) / 0x068 (104) | 0x0110023f | 播放控制（keyPlayCtrl） |
| 0x236 (566) | 0x0110024b | |
| 0x03b (59) / 0x246 (582) | 0x0110024c | **ASR 语音**（keyASR + setBluetoohVisible） |
| 0x166 (358) | 0x0110024e | |
| 0x071 (113) | 0x0110024f | **静音**（keyVolume） |
| 0x072 (114) | 0x01100250 | **列表上一项**（keyVolume） |
| 0x073 (115) | 0x01100251 | **列表下一项**（keyVolume） |
| 0x0a4 (164) | 0x01100252 | 播放控制（keyPlayCtrl） |
| 0x0ae (174) / 0x066 (102) | 0x01100253 | |
| 0x03d (61) | 0x01100254 | |
| 0x03e (62) | 0x01100255 | |
| 0x042 (66) | 0x01100256 | |
| 0x041 (65) | 0x01100257 | |
| 0x043 (67) | 0x01100258 | |
| 0x044 (68) | 0x01100259 | |
| 0x074 (116) | 0x01100261 | |
| 0x0ac (172) | 0x01100265 | |
| 0x0a7 (167) | 0x01100267 | |
| 0x0a3 (163) | 0x01100268 | |
| 0x0a5 (165) | 0x01100269 | |
| 0x08e (142) | 0x01100282 | |
| 0x0a9 (169) | 0x01100283 | |
| 0x0aa (170) | 0x01100284 | |
| 0x0ab (171) | 0x01100285 | |
| 0x0df (223) | 0x01100286 | |
| 0x0ad (173) | 0x01100287 | |
| 0x067 (103) | 0x01100288 | |
| 0x069 (105) | 0x01100289 | |
| 0x098 (152) | 0x01100290 | **语音 ASR 变体**（keyASRVir） |

（0x1100264 也在 `baseKeyEvent` 里走 keyASR + setBluetoohVisible，但 keymap 里无对应 scancode，可能来自其它输入源。）

### 2.4 qtkey 的消费链

**第一跳：`libinfomodule.so` `InfoModule::baseKeyEvent(int,bool)`（.c:3988）**

| qtkey | 动作 |
|---|---|
| 0x110022f | `eject()` |
| 0x110023d / 0x110023f / 0x1100252 | `keyPlayCtrl(int,bool)`（Qt 信号 index 8） |
| 0x110024c | `keyASR` + `setBluetoohVisible`（信号 index 3） |
| 0x1100264 | `keyASR` + `setBluetoohVisible` |
| 0x110024f / 0x1100250 / 0x1100251 | `keyVolume(int,bool)`（信号 index 7） |
| 0x1100290 | `keyASRVir(int,bool)`（信号 index 4） |
| 其余 | `sendKey(int,bool)`（信号 index 2） |

Qt 信号 index（InfoModule）：1 eject()、2 sendKey(int,bool)、3 keyASR、4 keyASRVir、5 keyPower、6 keyFlash、7 keyVolume、8 keyPlayCtrl。
连接：`"2keyASR(int, bool)" → EasyConnectModuleImpl "1keyDispatch(int, bool)"`（.c:6427/6477）、`"2sendKey" → "1keyDispatch"`（.c:6480）。

**第二跳：`libeasyconnectmodule.so` `EasyConnectModuleImpl::keyDispatch`（.c:15473）**

- 在 `this+0x94` 的 `std::map` 中查 qtkey → 取结构体第三个字段作为 `sendecKeyEvent id`；日志 `[QT][EasyConnectModule]sendecKeyEvent:%d`，未命中打 `Has not the key value`
- 命中后调 `easyconnect_service::ECIntegration::sendBtnEvent(inst, id, 2=按下 / 0=抬起)`

**特判点（自绘控件）**

- `libcomviews.so.1.0.0`：`ComListView::keyPressEvent`(.c:26353)、`keyReleaseEvent`(.c:26384)、`keyDispatch`(.c:26288)、`homeLongPress`(0x110024c) 使用 0x1100225 / 0x1100227 / 0x110022b / 0x110022e / 0x1100232 / 0x1100234 / 0x1100236 / 0x1100238 / 0x110023a / 0x110023c / 0x110023e 等
- `libcfeasyconnect.so` / `libdashclustoractivity.so` 中同名 `do_button_click` / `pre_button_click` / `keyPressEvent` / `keyReleaseEvent` 使用同一批 0x110022x/23x 键值

### 2.5 按键/钥匙相关状态位（MCU 上报）

| 帧 | payload 字节 | 位域 | 信号 | 含义 |
|---|---|---|---|---|
| indicator_lamp 0x2170951e | 13 (this 0x61) | [3:2] | LAMP_BLUETOOTH_KEY | 蓝牙钥匙指示灯 |
| fault_popup 0x2170951f | 0 | u8 | FAULT_KEY_LOW_BATT | 钥匙低电量 |
| fault_popup | 1 | u8 | FAULT_KEY_MISSING | 未检测到钥匙 |
| fault_popup | 7 | [3:2] | FAULT_KEY_PARK_TURN_OFF_ENGINE | 停车熄火提示 |
| pop_up 0x21709605 | 1 (0x9d) | bit6 | P_GEAR_ROTARY_SWITCH_INVALID | P 挡旋钮非法 |
| pop_up | 1 | bit3 | pop_password_set_status | 密码设置状态 |
| pop_up | 1 | bit0 | pop_Please_startKey_run | 请启动车辆 |
| pop_up | 2 (0x9e) | bit2 | SELF_DEFINE_KEY_GUIDE | 自定义键引导 |
| indicator_lamp | 13 | [5:4] | LAMP_SEAT_CUSHION_LOCK_CONTROL | 座垫锁控制灯 |

---

## 3. 灯位

### 3.1 indicator_lamp（帧 0x2170951e，16 字节 → this+0x54..0x63）

handler `MCUCOMModule::mcucom_rx_indicator_lamp_handle`（.c:42349，Ghidra 00057204 → 真 0x47204）。
判长：`Size mismatch! Received: %d, Expected: 16`（必须 0x10）。
位字段由 `checkUint8AndEmitSignalIntWithBit` 直发；前 4 字节是整字节信号。

| payload 字节 | this 偏移 | 位域 | 位宽 | 信号（MCUCOM_SIGNAL_ 后段） |
|---|---|---|---|---|
| 0 | 0x54 | u8 | 8 | LAMP_ABS_off |
| 1 | 0x55 | u8 | 8 | LAMP_ABS_fault |
| 2 | 0x56 | u8 | 8 | LAMP_camera |
| 3 | 0x57 | u8 | 8 | LAMP_TC |
| 4 | 0x58 | [7:6] | 2 | LAMP_EV_READY |
| 4 | 0x58 | [5:4] | 2 | LAMP_sideStand |
| 4 | 0x58 | [3:2] | 2 | LAMP_vin_not_write |
| 4 | 0x58 | [1:0] | 2 | LAMP_OTA_not_regist |
| 5 | 0x59 | [7:6] | 2 | LAMP_CruiseControl |
| 5 | 0x59 | [5:4] | 2 | LAMP_engine_kill |
| 5 | 0x59 | [3:2] | 2 | LAMP_AUTO_START_STOP |
| 6 | 0x5a | [7:6] | 2 | LAMP_AUTO_LIGHT |
| 6 | 0x5a | [1:0] | 2 | LAMP_WING_WIND |
| 7 | 0x5b | [7:6] | 2 | LAMP_POWER_BATTERY_CUT |
| 7 | 0x5b | [5:4] | 2 | LAMP_POWER_BATTERY_FAULT |
| 7 | 0x5b | [3:2] | 2 | LAMP_POWER_LIMITING |
| 7 | 0x5b | [1:0] | 2 | LAMP_DOWNHILL |
| 8 | 0x5c | [7:6] | 2 | LAMP_ELECTRICITY_CONNECT |
| 8 | 0x5c | [5:4] | 2 | LAMP_CHARGING |
| 8 | 0x5c | [3:2] | 2 | LAMP_DISCHARGING |
| 8 | 0x5c | [1:0] | 2 | LAMP_LOW_BRAKE_FLUID |
| 9 | 0x5d | [7:6] | 2 | LAMP_EPS_FAULT |
| 9 | 0x5d | [5:4] | 2 | LAMP_LOW_ENGLINE_OIL |
| 9 | 0x5d | [3:2] | 2 | LAMP_BOOSTING |
| 9 | 0x5d | [1:0] | 2 | LAMP_PARKING |
| 10 | 0x5e | [7:6] | 2 | LAMP_OPC_ALARM |
| 10 | 0x5e | [5:4] | 2 | LAMP_BATTER_FAULT |
| 10 | 0x5e | [3:2] | 2 | LAMP_LOW_CHARGE |
| 10 | 0x5e | [1:0] | 2 | LAMP_LOW_VOLTAGE |
| 11 | 0x5f | [7:6] | 2 | LAMP_TURN_LEFT |
| 11 | 0x5f | [5:4] | 2 | LAMP_TURN_RIGHT |
| 11 | 0x5f | [3:2] | 2 | LAMP_BIG_LIGHT |
| 11 | 0x5f | [1:0] | 2 | LAMP_POS_LIGHT |
| 12 | 0x60 | [7:6] | 2 | LAMP_ENGINE_FAULT |
| 12 | 0x60 | [5:4] | 2 | LAMP_PROMOTION_ASSIST |
| 12 | 0x60 | [3:2] | 2 | LAMP_REVERSE_ASSIST_POWER |
| 12 | 0x60 | [1:0] | 2 | LAMP_HIGH_BEAM |
| 13 | 0x61 | [7:6] | 2 | LAMP_DRAGON_HEAD_LOCK_DISABLE_STATE |
| 13 | 0x61 | [5:4] | 2 | LAMP_SEAT_CUSHION_LOCK_CONTROL |
| 13 | 0x61 | [3:2] | 2 | LAMP_BLUETOOTH_KEY |
| 13 | 0x61 | [1:0] | 2 | LAMP_RCW_WARN_STATUS |
| 14 | 0x62 | [7:6] | 2 | LAMP_BSD_STATUS |
| 14 | 0x62 | [5:4] | 2 | LAMP_LOW_TEMPTURE |
| 14 | 0x62 | [3:2] | 2 | LAMP_SYS_FAULT |
| 14 | 0x62 | [1:0] | 2 | LAMP_CHARGE_STATUS |
| 15 | 0x63 | [7:6] | 2 | LAMP_GENERAL_FAULT |
| 15 | 0x63 | [5:4] | 2 | LAMP_FAST_TRUN_GEAR |

> 2-bit 字段的取值语义（0/1/2/3 分别代表 熄灭/常亮/闪烁/…）固件未给枚举，需协议确认。
> 注意固件原文拼写：`LAMP_LOW_ENGLINE_OIL`、`LAMP_BATTER_FAULT`、`LAMP_FAST_TRUN_GEAR`、`LAMP_LOW_TEMPTURE`（勿「纠正」）。

### 3.2 pilotlight_and_pop（帧 0x21709610，7 字节 → this+0x1fc..0x202）

handler `mcucom_rx_pilotlight_and_pop_handle`（.c:44748，Ghidra 0x5b0a4 → 真 0x4b0a4）；判长 7 字节。
全部为 2-bit 字段（`>>6 / >>4 / >>2 / &3`），另有一个整字节速度。

| payload 字节 | this 偏移 | 位域 | 位宽 | 信号（MCUCOM_SIGNAL_ 后段） |
|---|---|---|---|---|
| 0 | 0x1fc | [7:6] | 2 | FCW_SWITCH_STATUS_LIGHT |
| 0 | 0x1fc | [5:4] | 2 | ACC_SWITCH_STATUS_LIGHT |
| 0 | 0x1fc | [3:2] | 2 | ACC_FUNCTION_STATUS_LIGHT |
| 0 | 0x1fc | [1:0] | 2 | SHOW_ACC_FOLLOW_CAR_DEST |
| 1 | 0x1fd | [7:6] | 2 | BSD_SET_FAILURE_POP_UP |
| 1 | 0x1fd | [5:4] | 2 | STEEP_SLOPE_DESCENT_STATUS |
| 1 | 0x1fd | [3:0] | 4 | RECOVERY_LEVEL_STATUS |
| 2 | 0x1fe | [7:6] | 2 | FCW_STATUS |
| 2 | 0x1fe | [5:4] | 2 | RCW_STATUS |
| 2 | 0x1fe | [3:2] | 2 | BSD_STATUS |
| 3 | 0x1ff | u8 | 8 | SHOW_ACC_DEST_SPEED |
| 4 | 0x200 | [7:4] | 4 | FOLLOWE_CAR_DISTANCE_LIGHT |
| 4 | 0x200 | [3:2] | 2 | BSD_LIFT_WARN_LIGHT |
| 4 | 0x200 | [1:0] | 2 | BSD_RIGHT_WARN_LIGHT |
| 5 | 0x201 | [7:6] | 2 | FCW_WARN_LIGHT |
| 5 | 0x201 | [5:4] | 2 | RCW_WARN_LIGHT |
| 5 | 0x201 | [3:2] | 2 | DRIVING_TAKEOVER_REMINDER |
| 5 | 0x201 | [1:0] | 2 | RCW_SET_FAILURE_POP_UP |
| 6 | 0x202 | [7:6] | 2 | FCW_SET_FAILURE_POP_UP |
| 6 | 0x202 | [5:4] | 2 | MIRROR_BRIGHTNESS_SETTING_FAILED_POP_UP |
| 6 | 0x202 | [3:2] | 2 | ACC_FUNCTION_SET_FAILURE_POP_UP |
| 6 | 0x202 | [1:0] | 2 | ACC_FOLLOW_CAR_DISTANCE_SET_FAILURE_POP_UP |

### 3.3 转向灯/大灯等（来自 fault_list 位图）

`fault_list` byte5 低 4 位（`front/rear left/right turn signal`）、byte6 bit7..3（`high_beam / left_turn_signal / right_turn_signal / brake_light / position_light`）见 §4.2。

### 3.4 背光

`mcucom_ATE_CtrlBackLight`（.c:34388）写 `*param_2` 背光控制（ATE 用）。

---

## 4. 控制器位

### 4.1 car_control_state（帧 0x21709604，8 字节 → this+0x94..0x9b）

handler `mcucom_rx_car_control_state_handle`（.c:40536，Ghidra 0x53ccc → 真 0x43ccc）；判长 8 字节。

| payload 字节 | this 偏移 | 位域 | 位宽 | 信号（MCUCOM_SIGNAL_ 后段） |
|---|---|---|---|---|
| 0 | 0x94 | [7:4] | 4 | LIMITED_SLIP_MODE |
| 0 | 0x94 | [3:0] | 4 | ANTI_TILT_HEAD_MODE |
| 1 | 0x95 | [7:6] | 2 | MTC_MODE |
| 1 | 0x95 | [5:3] | 3 | LAUNCH_STATE |
| 1 | 0x95 | [2:0] | 3 | ABS_MODE |
| 2 | 0x96 | [7:5] | 3 | THROTTLE_RESPONSE_MODE |
| 2 | 0x96 | [4:2] | 3 | HANDLE_HEATING_MODE |
| 3–7 | 0x97–0x9b | — | — | （未见信号引用） |

.rodata 点号名：`car_control_state.mtc_mode` / `.abs_mode` / `.throttle_response_mode` / `.handle_heating_mode`。

### 4.2 fault_list（帧 0x21709602，12 字节 → this+0x7c..0x87，69 个布尔位）

handler `mcucom_rx_fault_list_handle`（.c:31855 @ 0x48080）；判长 `== 0xc`。
每字节 bit7→bit0 递减；**byte 9/10/11（this+0x85..0x87）零引用（未确认）**；byte7 缺 bit4/bit0、byte8 缺 bit7。

| # | 字节 | bit | 信号（fault_list.xxx / MCUCOM_SIGNAL_xxx） | 通知ID |
|---|---|---|---|---|
| 1 | 0 | 7 | battery_over_voltage | 113 |
| 2 | 0 | 6 | mos | 114 |
| 3 | 0 | 5 | mcu_driver | 115 |
| 4 | 0 | 4 | mcu_over_temperature | 116 |
| 5 | 0 | 3 | mcu_over_voltage | 117 |
| 6 | 0 | 2 | mcu_under_voltage | 118 |
| 7 | 0 | 1 | motor_phase_loss | 119 |
| 8 | 0 | 0 | motor_position_sensor | 120 |
| 9 | 1 | 7 | motor_stalling | 121 |
| 10 | 1 | 6 | motor_over_temperature | 122 |
| 11 | 1 | 5 | turn_around | 123 |
| 12 | 1 | 4 | motor_self_study | 124 |
| 13 | 1 | 3 | controller_overcurrent | 125 |
| 14 | 1 | 2 | motor_over_speed | 126 |
| 15 | 1 | 1 | poweron_selftest | 127 |
| 16 | 1 | 0 | mcu_over_temperature_warn | 128 |
| 17 | 2 | 7 | motor_over_temperature_warn | 129 |
| 18 | 2 | 6 | mcu_under_voltage_warn | 130 |
| 19 | 2 | 5 | tbox_communication | 131 |
| 20 | 2 | 4 | radar_obstructed | 132 |
| 21 | 2 | 3 | radar_not_calibrated | 133 |
| 22 | 2 | 2 | left_led_short_circuit | 134 |
| 23 | 2 | 1 | left_led_open_circuit | 135 |
| 24 | 2 | 0 | right_led_short_circuit | 136 |
| 25 | 3 | 7 | right_led_open_circuit | 137 |
| 26 | 3 | 6 | buzzer_short_circuit | 138 |
| 27 | 3 | 5 | hardware_fault | 139 |
| 28 | 3 | 4 | high_temperature | 140 |
| 29 | 3 | 3 | instrument_communicate | 141 |
| 30 | 3 | 2 | mcu_communicate | 142 |
| 31 | 3 | 1 | self_check_abnormality | 143 |
| 32 | 3 | 0 | supply_voltage_low | 144 |
| 33 | 4 | 7 | supply_voltage_high | 145 |
| 34 | 4 | 6 | bms_communicate | 146 |
| 35 | 4 | 5 | seat_cushion_ready | 147 |
| 36 | 4 | 4 | mcu_fault | 148 |
| 37 | 4 | 3 | brs_communicate | 149 |
| 38 | 4 | 2 | tbox_ble | 150 |
| 39 | 4 | 1 | tbox_lte | 151 |
| 40 | 4 | 0 | tbox_position | 152 |
| 41 | 5 | 7 | tbox_flash_memory | 153 |
| 42 | 5 | 6 | tbox_backup_battery | 154 |
| 43 | 5 | 5 | tbox_sim | 155 |
| 44 | 5 | 4 | front_left_turn_signal | 156 |
| 45 | 5 | 3 | front_right_turn_signal | 157 |
| 46 | 5 | 2 | rear_left_turn_signal | 158 |
| 47 | 5 | 1 | rear_right_turn_signal | 159 |
| 48 | 5 | 0 | low_beam | 160 |
| 49 | 6 | 7 | high_beam | 161 |
| 50 | 6 | 6 | left_turn_signal | 162 |
| 51 | 6 | 5 | right_turn_signal | 163 |
| 52 | 6 | 4 | brake_light | 164 |
| 53 | 6 | 3 | position_light | 165 |
| 54 | 6 | 2 | driving_discharge_overcurrent | 166 |
| 55 | 6 | 1 | ac_charging_overcurrent | 167 |
| 56 | 6 | 0 | driving_charging_overcurrent | 168 |
| 57 | 7 | 7 | battery_low_temperature | 169 |
| 58 | 7 | 6 | battery_high_temperature | 170 |
| 59 | 7 | 5 | battery_low_voltage | 171 |
| 60 | 7 | 3 | battery_voltage_uneven | 172 |
| 61 | 7 | 2 | battery_temperature_uneven | 173 |
| 62 | 7 | 1 | hot_runaway_alarm | 174 |
| 63 | 8 | 6 | main_positive_relay | 175 |
| 64 | 8 | 5 | cell_temperature_sensor_open_circuit | 176 |
| 65 | 8 | 4 | cell_temperature_sensor_short_circuit | 177 |
| 66 | 8 | 3 | pre_charging_relay | 178 |
| 67 | 8 | 2 | obc_port_over_temperature | 179 |
| 68 | 8 | 1 | front_tire_pressure_sensor_failure | 180 |
| 69 | 8 | 0 | rear_tire_pressure_sensor_failure | 181 |

（完整信号名/真实地址/.c 行见 [notes/ctrl2.md](ctrl2.md) §2。）

### 4.3 power_battery（帧 0x21709600，16 字节 → this+0x64..0x73）

| payload 字节 | this 偏移 | 类型 | 信号 | 通知ID |
|---|---|---|---|---|
| 0 | 0x64 | u8 | POWER_BATTERY_LELECTRICITY_LEVEL1 | 110 |
| 1 | 0x65 | u8 | POWER_BATTERY_LELECTRICITY_LEVEL2 | 111 |
| 2 | 0x66 | u8 | POWER_BATTERY_LELECTRICITY_ALL | 112 |
| 3–15 | 0x67–0x73 | — | （零引用，未确认） | — |

消费侧 `BaseWidget::refreshData` 只取 `LELECTRICITY_ALL`。

### 4.4 vehicle_info3（帧 0x2170952d，20 字节 → this+0x40..0x53）

| this 偏移 | 宽度 | 信号（vehicle_info3.xxx） | 通知ID | 说明 |
|---|---|---|---|---|
| 0x40 | u8 | driving_mode | 280 | |
| 0x41 | u8 | drive_mode | 281 | |
| 0x42 | u8 | battery | 282 | |
| 0x43 | u8 | motor_temp | 283 | raw−40 ℃，0xff→"--" |
| 0x44 | u16 | pos_angle | 284 | |
| 0x46 | u16 | power_num | 285 | |
| 0x48 | u8 | power_100 | 286 | |
| 0x49 | u16 | battery_temp | 287 | (raw−400)/10 ℃，0xffff→"--" |
| 0x4b | u16 | power_batt_voltage | 288 | |
| 0x4d | u16 | power_batt_current | 289 | |
| 0x4f | u16 | power_charging_time | 290 | |
| 0x50–0x53 | — | （零引用，未确认） | — | |

标定证据：`libdashclustoractivity.so.c` 的 `slots_motor_temp`(.c:95050) / `slots_battery_temp`(.c:95485) / `read_temp_info`(.c:95590)。

### 4.5 其它控制器/电源位

- `fault_list` 中的 `tbox_`（§6）、`motor_`、`controller_overcurrent` 等见 §4.2。
- `ATE` 六轴角度、`CFRide`、`cfgwordFun` 等见 §1 分发表（未逐位展开）。

---

## 5. 速度/里程位

### 5.1 vehicle_info1（帧 0x21707402，20 字节，判长 0x14）

handler `mcucom_rx_vehicle_info1_handle`（.c:30913，Ghidra 0x46c60 → 真 0x36c60）。4 个 u32（`combinByteToInt`，小端）。

| payload 字节 | 宽度 | 信号 | 说明 |
|---|---|---|---|
| 0–3 | u32 | WHEEL_SPD | 轮速（存入 this+0xc） |
| 4–7 | u32 | INSTANT_ELEC_CONSUME | 瞬时电耗（this+0x10） |
| 8–11 | u32 | （this+0x14）→ api_getdata_instant_fule_consume | 瞬时油耗原始值，算出 INSTANT_FUEL_CONSUM |
| 12–15 | u32 | ENGINE_RPM | 转速（this+0x1c） |
| 16–19 | u32 | WATER_TEMPRATURE | 水温（raw−0x30，-1/-2 特殊值） |

### 5.2 vehicle_info2（帧 0x2170951d，24 字节 → this+0x28..0x3f）

| payload 字节 | this 偏移 | 宽度 | 信号 | 说明 |
|---|---|---|---|---|
| 0–3 | 0x28 | int32 | REMAIND_FUEL | 剩余油量（vehicle_info2.remaind_fuel） |
| 4 | 0x2c | u8 | GEAR_INFO | 挡位 |
| 5 | 0x2d | u8 | AUTO_HOLD | 自动驻车 |
| 8–11 | 0x30 | int32 | REMAIND_MILAGE | 续驶里程 |
| 12–15 | 0x34 | int32 | BATTY_VOLT | 蓄电池电压 |
| 6–7, 16–23 | 0x2e..0x2f, 0x38..0x3f | — | 未见信号 | 未确认 |

### 5.3 cruise_shock_level（帧 0x21709603，8 字节 → this+0x74..0x7b）

handler .c:32107（Ghidra 0x48e84 → 真 0x38e84）；判长 8 字节。只上报 1 个 u16：

| payload 字节 | this 偏移 | 信号 | 说明 |
|---|---|---|---|
| 0–1 | 0x74 | CRUISE_DEST_SPEED | 定速/电门目标车速（checkUint16AndEmitSignalInt at 0xa1c0） |

### 5.4 其它速度位

- pilotlight_and_pop 0x21709610 的 payload 3（this 0x1ff）= `SHOW_ACC_DEST_SPEED`（u8，ACC 目标车速显示）。
- `trip_1` / `trip_2` / `trip_total_ODO` / `maintance_info` 帧未逐位展开（见 §8 缺口）。

---

## 6. 云盒（TBOX/4G）交互位

### 6.1 tbox_config_list（帧 0x2170960a，8 字节 → this+0x1473..0x147a）

handler `mcucom_rx_tbox_config_list_handle`（.c:44864）；判长 `== 8`（否则日志 `tbox_config_list size error, size=`）。
- 8 字节整体保存到 `this+0x1473`，同时交给 `SPPlatformControl` 持久化（`save_key_word_res`，key 0x1c7，8 字节）
- 通过 `MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST` 把原样 QByteArray 上抛；发送侧 `mcucom_send_tboxconfiglist`（.c:35757）读回同 8 字节再发
- 位含义未再拆分（属于 TBOX 自定义配置位域，需协议确认）

### 6.2 TBOX 相关故障位（fault_list 0x21709602）

| 字节 | bit | 信号 | 通知ID |
|---|---|---|---|
| 2 | 5 | TBOX_COMMUNICATION | 131 |
| 4 | 2 | TBOX_BLE | 150 |
| 4 | 1 | TBOX_LTE | 151 |
| 4 | 0 | TBOX_POSITION | 152 |
| 5 | 7 | TBOX_FLASH_MEMORY | 153 |
| 5 | 6 | TBOX_BACKUP_BATTERY | 154 |
| 5 | 5 | TBOX_SIM | 155 |

### 6.3 TBOX 版本/标识帧

| 帧 | 内容 |
|---|---|
| 0x21701003 | 10 字节二进制 → 20 位 hex 字符串，写入系统属性 `persist.sys.pdsn`（PDSN） |
| 0x21701005 | cfgwordFun（len==0x14，at 0x10） |
| 0x21709609 | ATE_VERSION_INFO_GET：payload 0..9 → VERSION_GAUGE；0xa..0x13 → TBOX 版本（this+0x18e，日志 `m_stSystemVersions.m_acTboxVer`）→ MCUCOM_SIGNAL_VERSION_TBOX；0x14..0x27 → this+0x198（MCU 版本） |
| 0x21709513 | bleSensorAddr：len==0xc，payload[8..] 为 BLE 传感器地址，CRC32(bytes,8,0xffffffff,1) 校验 |
| 0x21709512 | CFRide |
| 0x21709802 | weather_text_wifi_info（天气文本 + WiFi 信息） |

### 6.4 其它 TBOX 信号

`MCUCOM_SIGNAL_TBOX_NEWVERSION_EVENT`、`MCUCOM_SIGNAL_VERSION_TBOX`、`MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST`、`mcucom_signal_bletpmsid`。
发送侧函数（SoC→MCU）：`mcucom_tx_WifiStatus`、`mcucom_tx_BtAddr`、`mcucom_tx_BLEAddr`、`mcucom_tx_wifi_mac_addr_timeout`、`mcucom_tx_cfgwordFun`、`mcucom_tx_DownLinkData`、`mcucom_tx_BLEAddr`——帧 ID/字节布局未逐项展开（见 §8）。

---

## 7. 弹窗/故障提示位

### 7.1 pop_up（帧 0x21709605，8 字节 → this+0x9c..0xa3）

handler `mcucom_rx_pop_up_handle`（.c:40799，Ghidra 0x544b8 → 真 0x444b8）；判长 8 字节；**位级直发**（无 check 包装）。
每个 bit 独立：`(byte >> n) & 1`。payload 6、7（this 0xa2/0xa3）未被引用。

| payload 字节 | this 偏移 | bit | 信号（MCUCOM_SIGNAL_ 后段，日志名同） |
|---|---|---|---|
| 0 | 0x9c | 7 | SEAT_CUSHION |
| 0 | 0x9c | 6 | SET_SUCCESS |
| 0 | 0x9c | [5:2] | NFC_POP_UP（4-bit） |
| 0 | 0x9c | 1 | EDGE_BRACE_NOT_LIFTED_INTO_READY_FAILED |
| 0 | 0x9c | 0 | RUN_AND_SIT_ON_SEAT_CUSHION |
| 1 | 0x9d | 7 | UNLOCK_THE_FAUCET_LOCK_FAILED |
| 1 | 0x9d | 6 | P_GEAR_ROTARY_SWITCH_INVALID |
| 1 | 0x9d | 5 | PLEASE_STOP_CAR |
| 1 | 0x9d | 4 | SEAT_CUSHION_NOT_CLOSE |
| 1 | 0x9d | 3 | pop_password_set_status |
| 1 | 0x9d | 2 | pop_abs_fault_ui |
| 1 | 0x9d | 1 | pop_Please_pullout_gun |
| 1 | 0x9d | 0 | pop_Please_startKey_run |
| 2 | 0x9e | 7 | USE_REVERSE_IN_READY_STATE |
| 2 | 0x9e | 6 | EDGE_BRACE_FALL_BE_CAREFUL |
| 2 | 0x9e | 5 | FRONT_REAR_TIRE_PRESSURE_SENSOR_NOT_LEARNED |
| 2 | 0x9e | 4 | FRONT_REAR_TIRE_PRESSURE_SENSOR_BATTERY_LOW |
| 2 | 0x9e | 2 | SELF_DEFINE_KEY_GUIDE |
| 2 | 0x9e | 1 | POWER_BATTERY_LOW |
| 2 | 0x9e | 0 | EMS_FAULT |
| 3 | 0x9f | 7 | MAINTENANCE_EXPIRATION_REMINDER |
| 3 | 0x9f | 6 | FAUCET_LOCK_FAULT |
| 3 | 0x9f | 5 | PLEASE_TURN_HANDLE |
| 3 | 0x9f | 4 | TC_FAULT |
| 3 | 0x9f | 3 | TC_INVALID |
| 3 | 0x9f | 2 | BATTERY_LEVEL_LOW |
| 3 | 0x9f | 1 | ENABLE_STEEP_SLOPE_DESCENT |
| 3 | 0x9f | 0 | LEAVE_CAR_TRUN_OFF_TIPS |
| 4 | 0xa0 | 7 | BATTERY_TEMPERATURE_LOW |
| 4 | 0xa0 | 6 | ABS_INVALID |
| 4 | 0xa0 | 5 | ACC_RELATED_OPEN_TCS_AND_FCW |
| 4 | 0xa0 | 4 | TCS_RELATED_CLOSE_ACC |
| 4 | 0xa0 | 3 | FCW_RELATED_CLOSE_ACC |
| 4 | 0xa0 | 2 | FIRST_USE_ACC |
| 4 | 0xa0 | 1 | URGENT_RIDE |
| 5 | 0xa1 | 3 | ACC_RESTRAIN |
| 5 | 0xa1 | 2 | VEHICLE_ABNORMAL_ALARM |
| 5 | 0xa1 | 1 | STEEP_SLOPE_DESCENT_WEAKENED |
| 5 | 0xa1 | 0 | STEEP_SLOPE_DESCENT_NOT_AVAILABLE |
| 6,7 | 0xa2,0xa3 | — | （未引用） |

（byte0 bit3 缺失 = .c 无该位信号；byte2 bit3 缺失；byte4 bit0 缺失；byte5 bits7..4 缺失。）

### 7.2 fault_popup（帧 0x2170951f，8 字节，存 this[0xb0..0xbe] 分散位置）

handler `MCUCOMModule::mcucom_rx_fault_popup`（.c:32756 @ 0x49f58）。**逐字段直调 `MCUCOM_SIGNAL_FAULT_*`**（不走 check 包装）；byte0..4 是整字节值，byte5..7 是 2-bit 字段；其中 byte2 的 0xff 不触发。

| payload 字节 | 位域 | 存入 this | 信号 |
|---|---|---|---|
| 0 | u8 | 0xb0 | FAULT_KEY_LOW_BATT |
| 1 | u8 | 0xb4 | FAULT_KEY_MISSING |
| 2 | u8 | 0xb5 | FAULT_BCM_FAULT（0xff 跳过） |
| 3 | u8 | 0xb6 | FAULT_ANTI_THEFT_MISSING |
| 4 | u8 | 0xb7 | FAULT_WIND_WING_FAULT |
| 5 | [7:6] | 0xb8 | FAULT_GEAR_FAULT |
| 5 | [5:4] | 0xb9 | FAULT_FRONT_MOTO_FAULT |
| 5 | [3:2] | 0xba | FAULT_BACK_MOTO_FAULT |
| 5 | [1:0] | 0xbb | FAULT_CHARGING_GUN_NOT_REMOVE_TOAST |
| 6 | [7:4] | 0xbc | FAULT_GEAR_TOAST |
| 6 | [3:2] | 0xbd | FAULT_ECU_FAULT |
| 6 | [1:0] | 0xbe | SWATICH_PN_TO_START（日志误写 ecu_fault） |
| 7 | [7:6] | 0xb1 | FAULT_ANTI_THEFT_NOT_CERTIFIED |
| 7 | [5:4] | 0xb2 | FAULT_RESET_SHUTDOWN |
| 7 | [3:2] | 0xb3 | FAULT_KEY_PARK_TURN_OFF_ENGINE（日志 park_turn_off_engine） |
| 7 | [1:0] | — | 未引用 |

> 注：fault_popup 的 2-bit 字段取值语义（0/1/2/3）与 fault_list 的布尔语义不同，需协议确认。

### 7.3 tire_fault_popup（帧 0x21700033）

handler `mcucom_rx_tire_fault_popup`；字段未展开（见 §8）。

---

## 8. 未确认/缺口清单

| 项 | 状态 |
|---|---|
| fault_list byte 9/10/11（this+0x85..0x87） | 固件内零引用，未确认 |
| fault_list byte7 bit4/bit0、byte8 bit7 | 未上报 |
| indicator_lamp 2-bit 字段取值语义 | 未确认（需协议） |
| fault_popup 2-bit 字段取值语义 | 未确认 |
| pop_up payload 6/7 | 未引用 |
| pop_up byte0 bit3、byte2 bit3、byte4 bit0、byte5 [7:4] | 未引用 |
| vehicle_info1 各量纲/单位 | 未确认（消费侧在 Activity 层，未逐项抽） |
| trip_1 / trip_2 / trip_total_ODO / maintance_info / weather_festival / synchronization_status / power_on_passwd / upgrade_* / setitem* / ATE_* | 未逐位展开 |
| tire_fault_popup 0x21700033 | 未展开 |
| SoC→MCU TX 帧（WifiStatus/BtAddr/BLEAddr/cfgword/DownLinkData 等） | 仅确认函数存在，帧 ID 与字节布局未展开 |
| vehicle_info2 payload 6–7、16–23（this 0x2e–0x2f、0x38–0x3f） | 未见信号 |
| tbox_config_list 8 字节位域 | 未再拆分 |

## 9. 复现与工具

- 反汇编抽取：`/tmp/k2_bitmap.py`、`/tmp/k3_bitmap.py`（SO + 真实地址区间 → 位/字节字段，信号名由 GOT 槽解析）、`/tmp/directemit.py`（文本级，适合含 `::at(param,off)` 的 handler）
- 信号名→通知 ID：`/tmp/sigid2.py` → `/tmp/sigid2.txt`（319 条）；信号名总表 `/tmp/siglist.txt`
- fault_list 69 位：`/tmp/faultx.py` → `/tmp/faultlist.json`；`/tmp/mktable.py` → `/tmp/table.md`；独立复核 `/tmp/faultverify.py`
- 按键表：`notes/keymap.md`（QMAP 反解）
- 控制器/故障位长表：`notes/ctrl2.md`（449 行，含真实地址、.c 行号、通知 ID）
- 地址换算：真实 vaddr = Ghidra .c 地址 − 0x10000；nm -D 的 thumb 符号 +1。
- 已知脚本坑：`k2/k3` 对 `lsr` 路径解析的位宽不可靠（会误报 w=1），位宽必须以 `.c` 的移位/掩码表达式为准（如 indicator_lamp 的 `>>6` 实际是 2-bit [7:6]）。
