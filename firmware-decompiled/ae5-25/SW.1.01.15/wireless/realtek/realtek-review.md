# SW.1.01.15 Realtek 无线载荷复核

[无线固件目录](README.md) · [总复核](../../../../review.md) · [入口复查](../../../../entry-review.tsv) · [历史诊断](../../../../function-diagnostics.tsv)

基线 `7e2cfc87037` 中的 128 个缺口已逐项对照原始段和指令。24 个无正文地址中有 22 个恢复正文，另 2 个属于误识别。104 个截断正文中有 95 个补全，另 9 个起点有误。扩大复核后共排除 294 个错误入口，包含上述 11 个缺口。新识别 695 个入口，六个载荷现有 2,549 份正文。

| 组件 | 旧入口 | 补回 | 补全截断 | 排除误识别 | 新增 | 现有正文 | 跳表数 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| [8733B CCV](239889e2ec778333__ccv_array_mp_8733b_fw_nic/README.md) | 550 | 4 | 32 | 0 | 126 | 676 | 15 |
| [8733B NIC](43cacbf44d01e42b__array_mp_8733b_fw_nic/README.md) | 550 | 4 | 32 | 0 | 125 | 675 | 15 |
| [蓝牙芯片 1](942f6e8efc1394e3__realtek-bt-chip-1/README.md) | 68 | 0 | 0 | 0 | 6 | 74 | 1 |
| [蓝牙芯片 3](9c3f9fd7ab0dd1fe__realtek-bt-chip-3/README.md) | 261 | 0 | 0 | 0 | 28 | 289 | 0 |
| [8821C SPIC](bf6fc4ce4a284aa8__array_mp_8821c_fw_spic/README.md) | 140 | 2 | 7 | 34 | 136 | 242 | 8 |
| [8821C NIC](e9f5168408b6ba80__array_mp_8821c_fw_nic/README.md) | 579 | 12 | 24 | 260 | 274 | 593 | 29 |

## 两套分支约定

给定的原件分别来自 `8733bs.ko`、`8821cs.ko` 和 `rtl8733bs_8723fs_fw`。核对容器 SHA-256、组件偏移、长度、目标及分析段摘要。8733B NIC 复用了原先保存的解码件，核对解码件摘要及每段字节。没有执行载荷。

- 四个 Wi-Fi 载荷的 1,581 处 `jr a3` 都能沿可达路径追溯到栈中保存的 ra，栈指针在跳转前恢复。标准延迟槽模型会把下一函数序言或下一次调用并入上一个转移。例如 [8821C 的两次阶段切换](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x8010c2a8.c) 中，索引 `0x8010c2ac` 与 `0x8010c2b0` 连续出现两个 JAL，随后取回 a3、恢复 24 字节栈帧并返回。复核在 Ghidra 12.2 的独立处理器副本中对 Wi-Fi 的 JAL、JALX、JALR、JR 采用无延迟槽的静态模型。此处的执行顺序由指令组合和控制流推断。
- 两个蓝牙补丁保留常规 MIPS16 延迟槽。293 处独立的 `jr a3` 在槽内恢复栈指针。例见 [蓝牙芯片 1 的入口](942f6e8efc1394e3__realtek-bt-chip-1/functions/0x80111b60.c) 和 [槽内返回常量 1](9c3f9fd7ab0dd1fe__realtek-bt-chip-3/functions/0x80113dec.c)。蓝牙芯片 3 的 17 处前置条件分支复用已有栈帧，索引 `shared_tail_of` 指出共享段，如 [检查输入掩码](9c3f9fd7ab0dd1fe__realtek-bt-chip-3/functions/0x80113d48.c) 与 [被复用的后段](9c3f9fd7ab0dd1fe__realtek-bt-chip-3/functions/0x80113d50.c)。共用段可依赖上游寄存器，不应按独立 C 原型调用。

## 8821C 的两个地址坐标

保留原组件索引、文件名和段标记，`FUN_` 数字使用索引坐标。正文的内存引用、数值常量及分支标签使用指令中的执行坐标。按块内偏移换算，IMEM 的索引基址 `0x80100000` 对应执行基址 `0x80030000`，EMEM 的索引基址 `0x80030000` 对应执行基址 `0x80100000`。DMEM 维持 `0x80200000`。该解释适用于这两件载荷，段外 ROM 地址不作平移。

- [NIC 启动跳转](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x80100000.c) 组合出 `0x800300c1`，清除模式位后对应 IMEM +0xc0 的 [初始化例程](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x801000c0.c)。[NIC 初始清零](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x80031880.c) 以 `0x80100000` 和长度 `0x10d0` 处理 EMEM 全零前缀。[SPIC](bf6fc4ce4a284aa8__array_mp_8821c_fw_spic/functions/0x80031620.c) 的相应长度是 `0xfe0`。两件共 1,678 条可达 JAL 在换算后均指向已恢复入口。
- 错误起点中，21 个落在上述全零区，1 个在连续双字常量内，28 个为四字节指令的后半字，244 个为其他函数内部指令。旧 `0x80032394` 是 EMEM 的常量，原调用目标应读 [IMEM 的 0x80102394](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x80102394.c)。旧 `0x80102014` 位于 [状态转存](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x80101f20.c) 内，原调用目标应读 [EMEM 的 0x80032014](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x80032014.c)。误识别记录保留在组件索引和诊断表中。

## 回调与业务线索

- [8733B 回调安装](43cacbf44d01e42b__array_mp_8733b_fw_nic/functions/0x8004cfbc.c) 向 `0x8020024c` 写入 `0x80049b7d`。清除模式位后是[十项定时记录](43cacbf44d01e42b__array_mp_8733b_fw_nic/functions/0x80049b7c.c)，记录间隔 24 字节。另见 [PER 位图解析](43cacbf44d01e42b__array_mp_8733b_fw_nic/functions/0x80050850.c)、[配置首字节](43cacbf44d01e42b__array_mp_8733b_fw_nic/functions/0x80057028.c) 与 [64 位除法及余数](43cacbf44d01e42b__array_mp_8733b_fw_nic/functions/0x8004dab8.c)。
- [8821C NIC 回调安装](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x80031c80.c) 把 `0x8020724c` 和 `0x80207250` 分别写为 `0x80035439`、`0x8003544d`，对应[字节填充](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x80105438.c)与[字节复制](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x8010544c.c)包装函数。另见 [IQK 校准](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x80035e7c.c)、[CLM 调度](e9f5168408b6ba80__array_mp_8821c_fw_nic/functions/0x800370cc.c) 与 [SPIC 双缓冲索引](bf6fc4ce4a284aa8__array_mp_8821c_fw_spic/functions/0x80100db8.c)。
- [蓝牙芯片 1 的十项分派](942f6e8efc1394e3__realtek-bt-chip-1/functions/0x801131f4.c) 以 `0x8011321c` 为相对基址，按输入偏移 2 减 `0x2a` 查半字表，十个表项对应九个不同目标。Wi-Fi 则有 67 张 32 位跳表，逐项核对索引范围、四字节步长和奇地址目标。两类合计 581 个表项。

## 校验与限制

按组件和地址去重，GNU objdump 2.40 与 Ghidra 的可达指令边界共核对 146,198 处。独立遍历分支、延迟槽、跳表与保存返回地址的栈槽，复核每份正文的本地直接调用目标。旧 1,786 个控制流警告中，1,585 个由分支、跳表或返回路径解释，201 个来自误识别入口。警告处理状态只针对旧诊断，不能证明运行时回调的最终取值。

Wi-Fi 的 `rtl_read_special`、`rtl_write_special`、`rtl_wait`、`rtl_leave` 是依据寄存器保存和恢复顺序为扩展编码添加的伪操作，未取得芯片专用指令手册。寄存器编号、外设副作用、段外调用原型及可变参数仍需复核。功能栏中的“未能确认”表示已定位部分操作，完整职责仍缺少证据。所有结果均限于静态分析，未在设备上验证。
