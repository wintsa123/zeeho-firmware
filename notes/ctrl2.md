# AE5i 实体接口信号文档 — ctrl2 交付件

> 责任子代理：`ctrl2`（控制器位与故障位表）。
> 证据来源：SPA 侧 `libmcucommodule.so`（Ghidra 反编译 `.c` + capstone 反汇编机器码）。
> 所有结论均可按文中给出的真实地址 / `.c` 行号复现。

## 目录

- [1. 结论速览](#1-结论速览)
- [2. 任务 A：fault_list 故障位表（69 位）](#2-任务-afault_list-故障位表69-位)
- [3. 缺口与「未确认」项](#3-缺口与未确认项)
- [4. 任务 B：vehicle_info3（20 字节）](#4-任务-bvehicle_info320-字节)
- [5. 任务 C：power_battery（16 字节）](#5-任务-cpower_battery16-字节)
- [6. 任务 D：信号名 → 通知 ID 全表](#6-任务-d信号名--通知-id-全表)
- [7. 帧分发表](#7-帧分发表)
- [8. 方法论、工具与复现步骤](#8-方法论工具与复现步骤)
- [9. 易错点与拼写陷阱](#9-易错点与拼写陷阱)

---

## 1. 结论速览

| 对象 | 长度 | 已上报 | 未引用/未确认 |
|---|---|---|---|
| `fault_list` | 12 字节（`this+0x7c..0x87`） | 69 个布尔位，覆盖 byte 0..8 | byte 9/10/11（24 位）SPA 侧零引用 → **未确认**；byte7 缺 bit4/bit0，byte8 缺 bit7 |
| `vehicle_info3` | 20 字节（`this+0x40..0x53`） | 11 个信号（4×u8 + 7×u16 中的 6 个） | `this[0x50..0x53]` 零引用 |
| `power_battery` | 16 字节（`this+0x64..0x73`） | 3 个 u8 信号 | `this+0x67..0x73`（13 字节）零引用 |

**一句话**：`fault_list` 是 12 字节位图但只有前 9 字节（69 位）在 SPA 侧被解析并转发；`vehicle_info3` 只用到前 16 字节；`power_battery` 16 字节里只有前 3 字节有用。

### 通道标识

- `fault_list` 帧 ID：**0x21709602**
- `vehicle_info3` 帧 ID：**0x2170952d**
- `power_battery` 帧 ID：**0x21709600**

### 上报机制（位）

位信号统一经 `.plt` 桩 `blx 0x1e73c` = `checkUint8AndEmitSignalIntWithBit`，实现在 `.c:31776 @ 00047b78`。
字节信号走 `checkUint8AndEmitSignalInt`（`.c:31117 @ 000470e8`），16 位走 `checkUint16AndEmitSignalInt`（`.c:31183 @ 00047200`）。
两者都直接存原值：`*(ushort*)(uint)param_2 = (ushort)param_3;` —— **无符号扩展、无标定换算**，标定全部在消费侧（Activity 层）完成。

---

## 2. 任务 A：fault_list 故障位表（69 位）

处理函数：`mcucom_rx_fault_list_handle @ 00048080`（`.c:31855` 起）。
判长：`if (iVar6 - (int)puVar3 == 0xc)` 即 **12 字节**（`this+0x7c..0x87`），Ghidra 写作 `this + 0x7c`。

表头说明：**payload字节** = 帧内字节下标（0 起）；**真实地址** = 该次 `blx 0x1e73c` 调用点的实际 VA；**.c 行** = Ghidra 反编译文本行号。

| # | payload字节 | bit | 点号信号名 | MCUCOM_SIGNAL | 通知ID | 真实地址 | .c 行 |
|---|---|---|---|---|---|---|---|
| 1 | 0 | 7 | fault_list.battery_over_voltage | MCUCOM_SIGNAL_BATTERY_OVER_VOLTAGE | 113 | 0x038170 | 31880 |
| 2 | 0 | 6 | fault_list.mos | MCUCOM_SIGNAL_MOS | 114 | 0x038198 | 31883 |
| 3 | 0 | 5 | fault_list.mcu_driver | MCUCOM_SIGNAL_MCU_DRIVER | 115 | 0x0381c2 | 31886 |
| 4 | 0 | 4 | fault_list.mcu_over_temperature | MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE | 116 | 0x0381ec | 31889 |
| 5 | 0 | 3 | fault_list.mcu_over_voltage | MCUCOM_SIGNAL_MCU_OVER_VOLTAGE | 117 | 0x038214 | 31892 |
| 6 | 0 | 2 | fault_list.mcu_under_voltage | MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE | 118 | 0x03823e | 31895 |
| 7 | 0 | 1 | fault_list.motor_phase_loss | MCUCOM_SIGNAL_MOTOR_PHASE_LOSS | 119 | 0x038266 | 31898 |
| 8 | 0 | 0 | fault_list.motor_position_sensor | MCUCOM_SIGNAL_MOTOR_POSITION_SENSOR | 120 | 0x03828c | 31901 |
| 9 | 1 | 7 | fault_list.motor_stalling | MCUCOM_SIGNAL_MOTOR_STALLING | 121 | 0x0382b4 | 31903 |
| 10 | 1 | 6 | fault_list.motor_over_temperature | MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE | 122 | 0x0382dc | 31906 |
| 11 | 1 | 5 | fault_list.turn_around | MCUCOM_SIGNAL_TURN_AROUND | 123 | 0x038306 | 31909 |
| 12 | 1 | 4 | fault_list.motor_self_study | MCUCOM_SIGNAL_MOTOR_SELF_STUDY | 124 | 0x038330 | 31912 |
| 13 | 1 | 3 | fault_list.controller_overcurrent | MCUCOM_SIGNAL_CONTROLLER_OVERCURRENT | 125 | 0x038358 | 31915 |
| 14 | 1 | 2 | fault_list.motor_over_speed | MCUCOM_SIGNAL_MOTOR_OVER_SPEED | 126 | 0x038382 | 31918 |
| 15 | 1 | 1 | fault_list.poweron_selftest | MCUCOM_SIGNAL_POWERON_SELFTEST | 127 | 0x0383aa | 31921 |
| 16 | 1 | 0 | fault_list.mcu_over_temperature_warn | MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE_WARN | 128 | 0x0383d4 | 31924 |
| 17 | 2 | 7 | fault_list.motor_over_temperature_warn | MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN | 129 | 0x0383fc | 31926 |
| 18 | 2 | 6 | fault_list.mcu_under_voltage_warn | MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN | 130 | 0x038424 | 31929 |
| 19 | 2 | 5 | fault_list.tbox_communication | MCUCOM_SIGNAL_TBOX_COMMUNICATION | 131 | 0x03844e | 31932 |
| 20 | 2 | 4 | fault_list.radar_obstructed | MCUCOM_SIGNAL_RADAR_OBSTRUCTED | 132 | 0x038478 | 31935 |
| 21 | 2 | 3 | fault_list.radar_not_calibrated | MCUCOM_SIGNAL_RADAR_NOT_CALIBRATED | 133 | 0x0384a0 | 31938 |
| 22 | 2 | 2 | fault_list.left_led_short_circuit | MCUCOM_SIGNAL_LEFT_LED_SHORT_CIRCUIT | 134 | 0x0384ca | 31941 |
| 23 | 2 | 1 | fault_list.left_led_open_circuit | MCUCOM_SIGNAL_LEFT_LED_OPEN_CIRCUIT | 135 | 0x0384f2 | 31944 |
| 24 | 2 | 0 | fault_list.right_led_short_circuit | MCUCOM_SIGNAL_RIGHT_LED_SHORT_CIRCUIT | 136 | 0x03851c | 31947 |
| 25 | 3 | 7 | fault_list.right_led_open_circuit | MCUCOM_SIGNAL_RIGHT_LED_OPEN_CIRCUIT | 137 | 0x038544 | 31949 |
| 26 | 3 | 6 | fault_list.buzzer_short_circuit | MCUCOM_SIGNAL_BUZZER_SHORT_CIRCUIT | 138 | 0x03856c | 31952 |
| 27 | 3 | 5 | fault_list.hardware_fault | MCUCOM_SIGNAL_HARDWARE_FAULT | 139 | 0x038596 | 31955 |
| 28 | 3 | 4 | fault_list.high_temperature | MCUCOM_SIGNAL_HIGH_TEMPERATURE | 140 | 0x0385c0 | 31958 |
| 29 | 3 | 3 | fault_list.instrument_communicate | MCUCOM_SIGNAL_INSTRUMENT_COMMUNICATE | 141 | 0x0385e8 | 31961 |
| 30 | 3 | 2 | fault_list.mcu_communicate | MCUCOM_SIGNAL_MCU_CONMUNICATE | 142 | 0x038612 | 31964 |
| 31 | 3 | 1 | fault_list.self_check_abnormality | MCUCOM_SIGNAL_SELF_CHECK_ABNORMALITY | 143 | 0x03863a | 31967 |
| 32 | 3 | 0 | fault_list.supply_voltage_low | MCUCOM_SIGNAL_SUPPLY_VOLTAGE_LOW | 144 | 0x038664 | 31970 |
| 33 | 4 | 7 | fault_list.supply_voltage_high | MCUCOM_SIGNAL_SUPPLY_VOLTAGE_HIGH | 145 | 0x03868c | 31972 |
| 34 | 4 | 6 | fault_list.bms_communicate | MCUCOM_SIGNAL_BMS_COMMUNICATE | 146 | 0x0386b4 | 31975 |
| 35 | 4 | 5 | fault_list.seat_cushion_ready | MCUCOM_SIGNAL_SEAT_CUSHION_READY | 147 | 0x0386de | 31978 |
| 36 | 4 | 4 | fault_list.mcu_fault | MCUCOM_SIGNAL_MCU_FAULT | 148 | 0x038708 | 31981 |
| 37 | 4 | 3 | fault_list.brs_communicate | MCUCOM_SIGNAL_BRS_COMMUNICATE | 149 | 0x038730 | 31984 |
| 38 | 4 | 2 | fault_list.tbox_ble | MCUCOM_SIGNAL_TBOX_BLE | 150 | 0x03875a | 31987 |
| 39 | 4 | 1 | fault_list.tbox_lte | MCUCOM_SIGNAL_TBOX_LTE | 151 | 0x038782 | 31990 |
| 40 | 4 | 0 | fault_list.tbox_position | MCUCOM_SIGNAL_TBOX_POSITION | 152 | 0x0387ac | 31993 |
| 41 | 5 | 7 | fault_list.tbox_flash_memory | MCUCOM_SIGNAL_TBOX_FLASH_MEMORY | 153 | 0x0387d4 | 31995 |
| 42 | 5 | 6 | fault_list.tbox_backup_battery | MCUCOM_SIGNAL_TBOX_BACKUP_BATTERY | 154 | 0x0387fc | 31998 |
| 43 | 5 | 5 | fault_list.tbox_sim | MCUCOM_SIGNAL_TBOX_SIM | 155 | 0x038826 | 32001 |
| 44 | 5 | 4 | fault_list.front_left_turn_signal | MCUCOM_SIGNAL_FRONT_LEFT_TRUN_SIGNAL | 156 | 0x038850 | 32004 |
| 45 | 5 | 3 | fault_list.front_right_turn_signal | MCUCOM_SIGNAL_FRONT_RIGHT_TRUN_SIGNAL | 157 | 0x038878 | 32007 |
| 46 | 5 | 2 | fault_list.rear_left_turn_signal | MCUCOM_SIGNAL_REAR_LEFT_TRUN_SIGNAL | 158 | 0x0388a2 | 32010 |
| 47 | 5 | 1 | fault_list.rear_right_turn_signal | MCUCOM_SIGNAL_REAR_RIGHT_TRUN_SIGNAL | 159 | 0x0388ca | 32013 |
| 48 | 5 | 0 | fault_list.low_beam | MCUCOM_SIGNAL_LOW_BEAM | 160 | 0x0388f4 | 32016 |
| 49 | 6 | 7 | fault_list.high_beam | MCUCOM_SIGNAL_HIGH_BEAM | 161 | 0x03891c | 32018 |
| 50 | 6 | 6 | fault_list.left_turn_signal | MCUCOM_SIGNAL_LEFT_TRUN_SIGNAL | 162 | 0x038944 | 32021 |
| 51 | 6 | 5 | fault_list.right_turn_signal | MCUCOM_SIGNAL_RIGHT_TRUN_SIGNAL | 163 | 0x03896e | 32024 |
| 52 | 6 | 4 | fault_list.brake_light | MCUCOM_SIGNAL_BRAKE_LIGHT | 164 | 0x038998 | 32027 |
| 53 | 6 | 3 | fault_list.position_light | MCUCOM_SIGNAL_POSITION_LIGHT | 165 | 0x0389c0 | 32030 |
| 54 | 6 | 2 | fault_list.driving_discharge_overcurrent | MCUCOM_SIGNAL_DRIVING_DISCHARGE_OVERCURRENT | 166 | 0x0389ea | 32033 |
| 55 | 6 | 1 | fault_list.ac_charging_overcurrent | MCUCOM_SIGNAL_AC_CHARGING_OVERCURRENT | 167 | 0x038a12 | 32036 |
| 56 | 6 | 0 | fault_list.driving_charging_overcurrent | MCUCOM_SIGNAL_DRIVING_CHARGING_OVERCURRENT | 168 | 0x038a3c | 32039 |
| 57 | 7 | 7 | fault_list.battery_low_temperature | MCUCOM_SIGNAL_BATTERY_LOW_TEMPERATURE | 169 | 0x038a60 | 32041 |
| 58 | 7 | 6 | fault_list.battery_high_temperature | MCUCOM_SIGNAL_BATTERY_HIGH_TEMPERATURE | 170 | 0x038a84 | 32044 |
| 59 | 7 | 5 | fault_list.battery_low_voltage | MCUCOM_SIGNAL_BATTERY_LOW_VOLTAGE | 171 | 0x038aaa | 32047 |
| 60 | 7 | 3 | fault_list.battery_voltage_uneven | MCUCOM_SIGNAL_BATTERY_VOLTAGE_UNEVEN | 172 | 0x038ace | 32050 |
| 61 | 7 | 2 | fault_list.battery_temperature_uneven | MCUCOM_SIGNAL_BATTERY_TEMPERATURE_UNEVEN | 173 | 0x038af4 | 32053 |
| 62 | 7 | 1 | fault_list.hot_runaway_alarm | MCUCOM_SIGNAL_HOT_RUNAWAY_ALARM | 174 | 0x038b18 | 32056 |
| 63 | 8 | 6 | fault_list.main_positive_relay | MCUCOM_SIGNAL_MAIN_POSITIVE_RELAY | 175 | 0x038b3c | 32059 |
| 64 | 8 | 5 | fault_list.cell_temperature_sensor_open_circuit | MCUCOM_SIGNAL_CELL_TEMPERATURE_SENSOR_OPEN_CIRCUIT | 176 | 0x038b62 | 32062 |
| 65 | 8 | 4 | fault_list.cell_temperature_sensor_short_circuit | MCUCOM_SIGNAL_CELL_TEMPERATURE_SENSOR_SHORT_CIRCUIT | 177 | 0x038b88 | 32065 |
| 66 | 8 | 3 | fault_list.pre_charging_relay | MCUCOM_SIGNAL_PRE_CHARGING_RELAY | 178 | 0x038bac | 32068 |
| 67 | 8 | 2 | fault_list.obc_port_over_temperature | MCUCOM_SIGNAL_OBC_PORT_OVER_TEMPERATURE | 179 | 0x038bd2 | 32071 |
| 68 | 8 | 1 | fault_list.front_tire_pressure_sensor_failure | MCUCOM_SIGNAL_FRONT_TIRE_PRESSURE_SENSOR_FAILURE | 180 | 0x038bf6 | 32076 |
| 69 | 8 | 0 | fault_list.rear_tire_pressure_sensor_failure | MCUCOM_SIGNAL_REAR_TIRE_PRESSURE_SENSOR_FAILURE | 181 | 0x038c18 | 32081 |

### 位序说明

每个字节内按 bit 7 → bit 0 顺序递减上报，与 MCU 报文位序一致。
`payload字节 = 0` 的行（1–8）对应 `this+0x7c`，`payload字节 = 8` 的行（63–69）对应 `this+0x84`。

### 字节内分布统计

| payload 字节 | this 偏移 | 上报位数 | 使用到的 bit |
|---|---|---|---|
| 0 | 0x7c | 8 | 7,6,5,4,3,2,1,0 |
| 1 | 0x7d | 8 | 7,6,5,4,3,2,1,0 |
| 2 | 0x7e | 8 | 7,6,5,4,3,2,1,0 |
| 3 | 0x7f | 8 | 7,6,5,4,3,2,1,0 |
| 4 | 0x80 | 8 | 7,6,5,4,3,2,1,0 |
| 5 | 0x81 | 8 | 7,6,5,4,3,2,1,0 |
| 6 | 0x82 | 8 | 7,6,5,4,3,2,1,0 |
| 7 | 0x83 | 6 | 7,6,5,**3**,2,1 （缺 bit4、bit0） |
| 8 | 0x84 | 7 | **6**,5,4,3,2,1,0 （缺 bit7） |
| 9 | 0x85 | 0 | — 零引用 |
| 10 | 0x86 | 0 | — 零引用 |
| 11 | 0x87 | 0 | — 零引用 |
| **合计** | | **69** | |

---

## 3. 缺口与「未确认」项

### 3.1 第 9/10/11 字节（this+0x85/0x86/0x87）

**结论：未确认。** 证据：在整个 `libmcucommodule.so` 中对 `this[0x85]`、`this[0x86]`、`this[0x87]` 的引用计数为 **0**。

```
grep -c 'this\[0x8[567]\]' libmcucommodule.so.c   # → 0
```

含义：MCU 报文里 `fault_list` 的第 9–11 字节确实被 `mcucom_rx_fault_list_handle` 拷进对象（12 字节长度校验坐实），但 SPA 侧从未读取这 3 个字节，因此无法从固件中得知它们的语义。需要在 MCU/上位机协议文档中确认，或抓取 MCU 实报做差分。

### 3.2 字节内未使用的位

- `byte7`（this+0x83）：**bit4 与 bit0 未上报**（该字节仅 6 个信号）。
- `byte8`（this+0x84）：**bit7 未上报**（该字节仅 7 个信号）。

这两个字节的位序仍按 bit7→bit0 递减，只是中间/末尾有空洞；不要假设「连续 8 位」去做位运算映射。

### 3.3 其它「未确认」

- `vehicle_info3` 的 `this[0x50..0x53]`（4 字节）零引用。
- `power_battery` 的 `this+0x67..0x73`（13 字节）零引用。
- `MCUCOM_SIGNAL_BATTERY_*` 中真正含电池电压/温度语义的 7 个信号（`BATTERY_OVER_VOLTAGE` / `BATTERY_LOW_VOLTAGE` / `BATTERY_VOLTAGE_UNEVEN` / `BATTERY_TEMPERATURE_LOW` / `BATTERY_LOW_TEMPERATURE` / `BATTERY_HIGH_TEMPERATURE` / `BATTERY_TEMPERATURE_UNEVEN`）**全部来自 fault_list 位**，不在 `power_battery` 帧内。

---

## 4. 任务 B：vehicle_info3（20 字节）

### 4.1 处理函数

- 函数：`MCUCOMModule::mcucom_rx_vehicle_info3_handle @ 00047318`（`.c:31249`）
- 判长：`if (iVar6 - (int)puVar3 == 0x14)` → **20 字节**
- 拷贝目标：`pMVar2 = this + 0x40; ... while (puVar5 != puVar3 + 5)` → `this+0x40 .. this+0x53`（20 字节）
- getter：`mcucom_get_vehicle_info3 @ 00041676`（`.c:25245`）原样拷 `this+0x40..0x53`

### 4.2 字段映射（与上报表一一对应）

| this 偏移 | 宽度 | 类型 | 点号信号名 | MCUCOM_SIGNAL | 通知 ID | .c 行 |
|---|---|---|---|---|---|---|
| 0x40 | 1 | u8 | vehicle_info3.driving_mode | MCUCOM_SIGNAL_DRIVING_MODE | 280 | 31282 |
| 0x41 | 1 | u8 | vehicle_info3.drive_mode | MCUCOM_SIGNAL_DRIVE_MODE | 281 | 31285 |
| 0x42 | 1 | u8 | vehicle_info3.battery | MCUCOM_SIGNAL_BATTERY | 282 | 31288 |
| 0x43 | 1 | u8 | vehicle_info3.motor_temp | MCUCOM_SIGNAL_MOTOR_TEMP | 283 | 31291 |
| 0x44 | 2 | u16 | vehicle_info3.pos_angle | MCUCOM_SIGNAL_POS_ANGLE | 284 | 31294 |
| 0x46 | 2 | u16 | vehicle_info3.power_num | MCUCOM_SIGNAL_POWER_NUM | 285 | 31297 |
| 0x48 | 1 | u8 | vehicle_info3.power_100 | MCUCOM_SIGNAL_POWER_100 | 286 | 31300 |
| 0x49 | 2 | u16 | vehicle_info3.battery_temp | MCUCOM_SIGNAL_BATTERY_TEMP | 287 | 31303 |
| 0x4b | 2 | u16 | vehicle_info3.power_batt_voltage | MCUCOM_SIGNAL_POWER_BATT_VOLTAGE | 288 | 31306 |
| 0x4d | 2 | u16 | vehicle_info3.power_batt_current | MCUCOM_SIGNAL_POWER_BATT_CURRENT | 289 | 31311 |
| 0x4f | 2 | u16 | vehicle_info3.power_charging_time | MCUCOM_SIGNAL_POWER_CHARGING_TIME | 290 | 31316 |
| 0x50–0x53 | 4 | — | **未确认**（.so 内零引用） | — | — | — |

所有值**原样上抛**，不做符号/位宽变换（`checkUint8AndEmitSignalInt` 写 8 位原值，`checkUint16AndEmitSignalInt` 写 `(ushort)` 原值）。

### 4.3 消费侧标定（BaseWidget / libdashclustoractivity.so）

`BaseWidget::read_temp_info @ 00102f40`（`.c:95590`）同时取三帧：

```c
MCUCOMModule::mcucom_get_vehicle_info3();
slots_motor_temp((BaseWidget *)param_1, local_38[0] >> 0x18);   // 取 this[0x43]
MCUCOMModule::mcucom_get_vehicle_info3();
slots_battery_temp((BaseWidget *)param_1, local_30 >> 8 & 0xffff); // 取 this+0x49 的 u16
```

**motor_temp（`.c:95050 @ 00102214`）**

```c
if (param_1 == 0xff)         → 显示 "--"
else if (!°F 模式)           → QString::number(param_1 + -0x28)
else                         → QString::number(swap::C_to_F(param_1 + -0x28))
```

- 语义：**摄氏度 = raw − 40**（`-0x28`），u8 范围 0..255 覆盖 −40..215 °C。
- `0xff` 是无效哨兵 → `--`。
- `0x114` 偏移处是摄氏/华氏开关（非 0 走 `swap::C_to_F`）。

**battery_temp（`.c:95485 @ 00102c74`）**

```c
if (param_1 == 0xffff)       → "--"
iVar5 = param_1 + -400;      // 偏移 400
if (°F 模式) iVar5 = swap::C_to_F(iVar5);
iVar5 < 0  → 字符串 "-%1.%2"，整数部分 -(iVar5/10)，小数部分 -iVar5 % 10
iVar5 >= 0 → 字符串 "%1.%2"，整数部分 iVar5/10，小数部分 iVar5 % 10
```

- 语义：**0.1 °C 定点，偏移 400** → 实际温度 = (raw − 400) / 10；负数单独处理负号（Ghidra 的 `-iVar5%10` 写法即取绝对值后取余）。
- `0xffff` 是无效哨兵 → `--`。

### 4.4 未被这个消费路径使用的字段

`read_temp_info` 只用到 `motor_temp`（0x43）与 `battery_temp`（0x49）。其余字段（driving_mode/drive_mode/battery/pos_angle/power_num/power_100/power_batt_voltage/power_batt_current/power_charging_time）走 Qt 信号总线，由 QObject::connect 分发到各自的 slot（连接串形如 `2MCUCOM_SIGNAL_XXX(int)`）。

---

## 5. 任务 C：power_battery（16 字节）

### 5.1 处理函数

- 函数：`MCUCOMModule::mcucom_rx_power_battery_handle @ 0004796c`（`.c:31560`）
- 判长：`if (iVar6 - (int)puVar3 == 0x10)` → **16 字节**
- 拷贝目标：`pMVar2 = this + 100; ... do { ... } while (puVar5 != puVar3 + 4)` → `this+0x64 .. this+0x73`
- getter：`mcucom_get_power_battery @ 00041736`（`.c:25567`）循环拷贝 `this+0x64 → this+0x74`，返回 16 字节

### 5.2 字段映射

| this 偏移 | 宽度 | 点号信号名 | MCUCOM_SIGNAL | 通知 ID | .c 行 |
|---|---|---|---|---|---|
| 0x64 | 1 | power_battery.lelectricity_level1 | MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL1 | 110 | 31593 |
| 0x65 | 1 | power_battery.lelectricity_level2 | MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL2 | 111 | 31598 |
| 0x66 | 1 | power_battery.lelectricity_all | MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_ALL | 112 | 31603 |
| 0x67–0x73 | 13 | **未确认**（.so 内零引用） | — | — | — |

**重要**：`MCUCOM_SIGNAL_BATTERY_*` 里真正含电池电压/温度语义的 7 个信号
（`BATTERY_OVER_VOLTAGE` / `BATTERY_LOW_VOLTAGE` / `BATTERY_VOLTAGE_UNEVEN` /
`BATTERY_TEMPERATURE_LOW` / `BATTERY_LOW_TEMPERATURE` / `BATTERY_HIGH_TEMPERATURE` /
`BATTERY_TEMPERATURE_UNEVEN`）**全部来自 fault_list 位**（见第 2 节第 57–61 行等），**不在 power_battery 帧内**。

### 5.3 消费侧

`BaseWidget::refreshData`（`.c:101708`）里：

```c
MCUCOMModule::mcucom_get_power_battery();
slots_battery_all(this, (uint)local_16e);   // 只取第 3 字节 = this[0x66] = LELECTRICITY_ALL
```

即仪表主界面只直读 `LELECTRICITY_ALL`（总电量）。另外两个 level 经信号总线分发。

---

## 6. 任务 D：信号名 → 通知 ID 全表

### 6.1 抽取方法（可复现）

`/tmp/sigid2.py`：从 `.dynsym` 挑 `MCUCOMModule` 的 `MCUCOM_SIGNAL_*` thunk（蹦床），用 capstone 反汇编，取 `blx` 之前的最后一个 `movw r2, #ID` 立即数。
结果：**319 / 321 条**成功（余下 2 条为无激活索引的边界符号）。输出 `/tmp/sigid2.txt`，格式 `ID 地址 名称`。

```bash
python3 /tmp/sigid2.py
```

### 6.2 本任务相关条目（节选）

| MCUCOM_SIGNAL 名称 | 通知 ID | thunk 地址 |
|---|---|---|
| MCUCOM_SIGNAL_DRIVING_MODE | 280 | 0x533cc |
| MCUCOM_SIGNAL_DRIVE_MODE | 281 | 0x533fc |
| MCUCOM_SIGNAL_BATTERY | 282 | 0x5342c |
| MCUCOM_SIGNAL_MOTOR_TEMP | 283 | 0x5345c |
| MCUCOM_SIGNAL_POS_ANGLE | 284 | 0x5348c |
| MCUCOM_SIGNAL_POWER_NUM | 285 | 0x534bc |
| MCUCOM_SIGNAL_POWER_100 | 286 | 0x534ec |
| MCUCOM_SIGNAL_BATTERY_TEMP | 287 | 0x5351c |
| MCUCOM_SIGNAL_POWER_BATT_VOLTAGE | 288 | 0x5354c |
| MCUCOM_SIGNAL_POWER_BATT_CURRENT | 289 | 0x5357c |
| MCUCOM_SIGNAL_POWER_CHARGING_TIME | 290 | 0x535ac |
| MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL1 | 110 | 0x513f0 |
| MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL2 | 111 | 0x51420 |
| MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_ALL | 112 | 0x51450 |
| MCUCOM_SIGNAL_ODO | 0 | 0x4ff9c |
| MCUCOM_SIGNAL_ODO_AVERAGE_FUEL | 1 | 0x4ffc8 |
| MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM | 2 | 0x4fff8 |
| MCUCOM_SIGNAL_ODO_AVERAGE_SPD | 3 | 0x50028 |
| MCUCOM_SIGNAL_BATTY_VOLT | 44 | 0x507a8 |
| MCUCOM_SIGNAL_MOS | 114 | 0x514b0 |
| MCUCOM_SIGNAL_MCU_DRIVER | 115 | 0x514e0 |
| MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE | 116 | 0x51510 |
| MCUCOM_SIGNAL_MCU_OVER_VOLTAGE | 117 | 0x51540 |
| MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE | 118 | 0x51570 |
| MCUCOM_SIGNAL_MOTOR_PHASE_LOSS | 119 | 0x515a0 |
| MCUCOM_SIGNAL_MOTOR_POSITION_SENSOR | 120 | 0x515d0 |
| MCUCOM_SIGNAL_MOTOR_STALLING | 121 | 0x51600 |
| MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE | 122 | 0x51630 |
| MCUCOM_SIGNAL_MOTOR_SELF_STUDY | 124 | 0x51690 |
| MCUCOM_SIGNAL_CONTROLLER_OVERCURRENT | 125 | 0x516c0 |
| MCUCOM_SIGNAL_MOTOR_OVER_SPEED | 126 | 0x516f0 |
| MCUCOM_SIGNAL_MCU_OVER_TEMPERATURE_WARN | 128 | 0x51750 |
| MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN | 129 | 0x51780 |
| MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN | 130 | 0x517b0 |
| MCUCOM_SIGNAL_MCU_CONMUNICATE | 142 | 0x519f0 |
| MCUCOM_SIGNAL_BMS_COMMUNICATE | 146 | 0x51ab0 |
| MCUCOM_SIGNAL_MCU_FAULT | 148 | 0x51b10 |
| MCUCOM_SIGNAL_DRIVING_DISCHARGE_OVERCURRENT | 166 | 0x51e70 |
| MCUCOM_SIGNAL_DRIVING_CHARGING_OVERCURRENT | 168 | 0x51ed0 |
| MCUCOM_SIGNAL_POWER_BATTERY_LOW | 212 | 0x52710 |
| MCUCOM_SIGNAL_BATTERY_LEVEL_LOW | 219 | 0x52860 |
| MCUCOM_SIGNAL_BATTERY_TYPE | 245 | 0x52d54 |

完整 319 行见 `/tmp/sigid2.txt`。

---

## 7. 帧分发表

位于 `libmcucommodule.so.c:47290–47420`（`mcucom_rx_frame_dispatch` 段）。帧 ID 首字节序列为 `0x21 0x70`。

| 帧 ID | 处理函数（点号帧名） |
|---|---|
| 0x2170952d | vehicle_info3 |
| 0x21709600 | power_battery |
| 0x21709601 | weather_festival |
| 0x21709602 | fault_list |
| 0x21709603 | cruise_shock_level |
| 0x21709604 | car_control_state |
| 0x21709605 | pop_up |
| 0x21709606 | synchronization_status |
| 0x21709607 / 0x21709608 / 0x21709609 / 0x2170960b | ATE_* |
| 0x2170960a | tbox_config_list |
| 0x21709610 | pilotlight_and_pop |
| 0x21709701 | power_on_passwd |
| 0x21709801 | upgrade_sound_effect |
| 0x21709802 | weather_text_wifi_info |
| 0x21709803 | upgrade_egg |

---

## 8. 方法论、工具与复现步骤

### 8.1 环境事实

| 项 | 值 |
|---|---|
| 反汇编目标 SO | `/vol1/1000/project/ae5-firmware/build/GEMINI_PACK.BIN-original-unpacked/filesystems/spapp/lib/module/default/libmcucommodule.so` |
| 反编译文本 | `/vol1/1000/project/ae5-firmware/build/GEMINI_PACK.BIN-original-decompiled/filesystems/spapp/lib/module/default/libmcucommodule.so.c`（62458 行，Ghidra） |
| 消费层文本 | `/vol1/1000/project/ae5-firmware/build/GEMINI_PACK.BIN-original-decompiled/filesystems/spapp/lib/activity/default/libdashclustoractivity.so.c` |
| 反汇编引擎 | `python3 + capstone`（`CS_ARCH_ARM`、`CS_MODE_THUMB\|CS_MODE_LITTLE_ENDIAN`）；环境内 `objdump` 无 ARM 支持 |

### 8.2 位信号抽取原理

1. 在 `.text` 中找所有 `bl(x) #0x1e73c`，该地址是 `checkUint8AndEmitSignalIntWithBit` 的 `.plt` 桩。
2. 调用点向前最多 12 条指令回扫：
   - `ldrb.w r2, [r4, #imm]` → 得到 payload 字节偏移（`this + imm`）
   - `ubfx r2, r2, #N, #1` → 位号 N；部分位置是 `lsrs r2, r2, #N` 或 `ands r2, r6`（r6=1）→ 位号为 0
3. 点号名从 `.rodata` 0x5e310–0x5eb3b 的 69 个 `fault_list.*` 明文按顺序对齐（顺序与代码顺序完全一致）。
4. 通知 ID 由 `/tmp/sigid2.txt` 按符号名查表。

```bash
# 复现 69 位表
python3 /tmp/faultx.py          # → /tmp/faultlist.json
python3 /tmp/mktable.py <C>     # → /tmp/table.md
# 独立复核（第二种方法）
python3 /tmp/faultverify.py <SO> 38080 38c20
```

`faultverify.py` 独立输出 69 条，`this` 偏移 0x7c..0x84，与 `faultx.py` **完全一致**。
（其中 6 处位号显示 `None`，因该处用 `lsrs #7` / `ands r2, r6` 实现，位实为 0，已由 `faultx.py` 交叉确认。）

### 8.3 参数自省模式（易踩坑）

`MCUCOM_SIGNAL_*` 作为函数指针传入 `checkXxxAndEmitSignalInt`，机器码形态：

```asm
ldr  r3, [pc, #imm]
add  r3, pc
ldr  r3, [r7, r3]        ; MCUCOM_SIGNAL_* 函数指针
movw r2, #ID             ; 激活索引 = 通知 ID
```

**必须先支持 `movw` / `mov.w`**，否则立即数会被漏读成 0。

`.c` 文本里 `checkUint8AndEmitSignalIntWithBit` 的第 2 参给的是**字节地址偏移**（如 `0xf0` = 240），**不是 `this` 偏移**；`this` 偏移由第 5 参在机器码里以 `this + (param_5 >> 1)` 体现，务必以机器码为准。

---

## 9. 易错点与拼写陷阱

### 9.1 固件原文拼写（勿「纠正」）

| 实际符号名 | 常见误解 |
|---|---|
| `MCUCOM_SIGNAL_MCU_CONMUNICATE` | 少一个 `c`（非 `COMMUNICATE`） |
| `MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_*` | 多 `LE`（非 `ELECTRICITY`） |
| `MCUCOM_SIGNAL_*_TRUN_SIGNAL` | `TRUN` 非 `TURN` |
| `MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM` | `CONSUM` 非 `CONSUME` |
| `MCUCOM_SIGNAL_AVERAGE_FUEL_CONSUM` | 同上 |

### 9.2 逻辑陷阱

1. **不要假设 fault_list 是连续 96 位全用**。byte7 缺 bit4/bit0，byte8 缺 bit7；byte9–11 完全未解析。
2. **不要用点号名前缀反推帧长**。`.rodata` 里 `power_battery` 只有 3 个点号名，但帧长是 16 字节。
3. **不要把 value 当有符号**。`checkUint8AndEmitSignalInt` / `checkUint16AndEmitSignalInt` 都是原值直存，标定（−40、−400、÷10）全在 Activity 层。
4. **`swap::C_to_F` 由 `this+0x114` 开关驱动**，与单位设置相关；`read_temp_info` 里两处 `mcucom_get_vehicle_info3()` 调用是**两次独立取帧**（同一对象，返回值同源），不要误认为一次调用返回两个字段。
5. **`this[0x48]` 是 `POWER_100`（电量百分比），不是温度**；温度是 `this+0x49` 的 u16。

---

## 10. 中间产物清单

| 路径 | 内容 |
|---|---|
| `/tmp/faultlist.json` | 69 条五元组（addr / byte_off / shift / name / sym） |
| `/tmp/table.md` | 69 行 Markdown 位表（第 2 节内嵌） |
| `/tmp/sigid2.txt` | 319 行 `ID 地址 名称` 全表 |
| `/tmp/sigid2.py` | 信号 ID 抽取脚本 |
| `/tmp/mktable.py` | 位表生成脚本 |
| `/tmp/faultverify.py` | 独立复核脚本（第二种方法） |
| `/tmp/faultx.py` | 位抽取主脚本 |

以上脚本与 JSON 已复制到 `notes/tools/`（`faultx.py` / `mktable.py` / `faultverify.py` / `sigid2.py` / `faultlist.json`）。完整原始输出（位表 + 319 行信号 ID 表 + 4 个脚本源码）见 `notes/ctrl2-log.txt`。