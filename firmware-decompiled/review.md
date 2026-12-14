# AE5i SW.1.01.15 静态复核记录

[总览](README.md) · [逐项复查表](entry-review.tsv) · [诊断表](function-diagnostics.tsv) · [电量链路](battery-review.md)

本轮以 `04a09b08142` 为基线。已对照 464 个组件的分析输入、原件摘要和正文。全量筛查覆盖每个未决入口，具体功能只在有指令、引用或数据结构证据时确认。静态地址使用组件索引的装载坐标。

| 批次 | 新增入口 | 既有功能确认 | 正文修正 | 主要依据 |
| --- | ---: | ---: | ---: | --- |
| 目录索引 | 0 | 0 | 0 | 文件与清单一致性 |
| GD32 与应用 | 0 | 7 | 2 | 电量参数、Qt 连接、充电阶段、IMU 计数、升级进度与输出回调 |
| 截断恢复 | 0 | 5 | 3 | 投屏服务记录复制和两个 ELF 终止节 |
| ELF 终结数组 | 0 | 426 | 0 | 每项核对 `.fini_array` 指针、条件返回、清理调用、守卫字节的读写地址 |
| 转发与过程链接表 | 150 | 151 | 0 | Thumb 尾跳、ARM 续段、动态重定位和同件定义 |
| 应用补充及全量复查 | 0 | 15 | 0 | 仪表、车辆信号、蓝牙、OTA、启动器和 MCU 模块 |

“正文修正”只统计改变伪代码操作或重导的文件，不计注释更新。原有 6,236 条控制流警告均保留。1 条已解决，103 条依赖运行条件，1 条部分恢复，6,131 条尚未解决。新增的 150 个入口各有一条间接跳转警告，全部依赖动态绑定。`conditional` 与 `partial` 仍计入疑点。`analysis_evidence` 记录指令复核依据，`original_warnings` 保存重导前的警告。

## MCU 弹窗和 GD32 消息分派复核

在原厂 SW.1.01.15 中，确认 109 个原先未确认的 DialogControl 入口和两个 GD32 消息分派函数，补回 1 个定时回调，修正 1 个 GD32 取数回调的参数与返回值。已确认项从待复查表移除，证据保存在相应组件索引。控制流统计未变。

- [弹窗与按键反馈](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/dialog-review.md) 记录定时槽、状态读取、车型分支与按键掩码。
- [电量链路](battery-review.md) 补充 GD32 取数、属性组装和 MCU 属性分派的对应关系。
- GD32 [发送取数](ae5-25/SW.1.01.15/firmware/gd32/functions/0x802a404.c) 和 [接收分派](ae5-25/SW.1.01.15/firmware/gd32/functions/0x802a4dc.c) 共用 `0x8053fa0` 的五个表指针。每条记录为 36 字节，按低 28 位匹配。第五张表首项的发送槽 `+0x18` 指向 `0x802aeec`，接收槽 `+0x10` 和 `+0x20` 指向 `0x802aef4`。这套表与 `0x80534ec` 的 20 字节属性描述符分别处理外层消息和内层属性。

## MCU 通信和 GD32 剩余功能复核

本批复核 MCU 通信 143 项、GD32 92 项，修正 19 份伪代码。两个组件原有的“功能未能确认”项均已给出静态职责说明。范围限于已有索引和当前可见指令，不能据此认定没有遗漏入口、所有参数都已恢复或业务行为已经实车验证。`analysis_evidence` 提供指令和调用线索，`shared_tail_of` 标注复用其他入口尾段的记录。

- [MCU 弹窗规则](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/dialog-review.md) 补充两种规则的虚表与分派路径。七处间接跳转从 unresolved 改为 conditional，仍计入疑点。全库保留 6,386 条原始警告，其中 1 条 resolved、260 条 conditional、1 条 partial、6,124 条 unresolved。
- [GD32 回调与诊断传输](ae5-25/SW.1.01.15/firmware/gd32/callbacks.md) 记录帧分类、接收和发送缓冲、周期请求和状态通知。17 份 GD32 正文修正涉及分类返回值、遗漏的参数和调用方。
- [六轴采样](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x41ba8.c) 的两次向量写入覆盖结果区的 0 至 15 和 12 至 27 字节，合计清零 28 字节。伪代码用等效的 memset 表达。此处首参数按结果缓冲理解，反编译器的对象类型仍需复核。
- [CRC16](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x5f424.c) 的返回类型由 r0 的半字运算推断。空指针路径直接保留零，非空且长度为零保留初始值。具体调用方声明未恢复。
- [同步状态](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x540f4.c) 与[骑行记录处理](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x43a6c.c) 分开处理缓存变化和记录请求。[音效发送](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x44418.c) 与[应答](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x5a88c.c) 共用对象 +0x14b8 的状态字。

## 从复查表定位

用组件目标 SHA-256 的前 16 位与入口地址共同查找。例如在本目录运行 `rg '^1f61614e8cbbfd39\s+0x2a448\s' entry-review.tsv` 查找蓝牙转发。单独查地址会命中其他组件。已确认且无警告的函数通常只出现在组件索引。

- `flags` 区分功能待确认、原始警告、显式停止、无正文及只读节。一个地址可以同时有多个标记。表中保留重试已修正项，当前共 162,117 个不同入口。`retry` 记录首次独立重试结果或最终修正状态，斜线后为首次重试列出的指令数。
- `first_instruction` 对 ARM 和 Thumb 按记录模式从分析输入独立解码首指令。NDS32 和 MIPS 使用 Ghidra 的既有指令记录。108 行未通过独立首指令解码，另 2 行没有可用首指令。缺失字段以 `-` 标注。
- `export_size` 来自先前导出记录，可能包含非连续代码块，也可能早于修正。`next_gap` 是到同区段下一索引地址的差，末项用区段剩余字节。`symbol_size` 来自可核对的 ELF 函数符号。三者不同只提示复查边界。非 ET_REL 的可执行节中 138,049 个唯一函数符号地址均有正文，模式与符号一致。
- `caller_candidates` 与 `callee_candidates` 是在去除注释、字符串后，从同一组件伪代码中匹配唯一函数名得到的地址。重载、内联、间接调用与跨模块调用会遗漏。函数名相同也可能误匹配。请按 `next_check` 结合原始指令核对。
- `rodata_match` 列出同样位于只读节、入口起连续 32 字节相同的其他地址。3,398 份只读候选中有 3,025 份找到匹配。对应宿主节均无执行标记，可能是内嵌载荷或普通数据。缺少加载基址或独立引用时保留候选身份。

## 重点证据

- GD32 原件 S3 数据与 ELF 主段逐字节一致。前 16 个向量槽核出初始栈 `0x20010000` 和 [复位入口](ae5-25/SW.1.01.15/firmware/gd32/functions/0x80112dc.c)。复扫既有 2,677 个入口范围内的直接 BL、B、B.W 及对齐 Thumb 指针，未发现足以新增的独立入口。仍可能存在共享尾段或动态计算的目标。
- [电量处理](ae5-25/SW.1.01.15/firmware/gd32/functions/0x8041988.c) 的无效分支补回 r2。[仪表订阅](ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xfb020.c) 补回栈上传递的接收槽及连接类型。主题虚表与 Qt 成员指针的实际目标仍受运行状态影响。
- 对 30 个组件的 400 份截断正文和 165 个无正文入口重新独立导入。最终 528 项仍出现停止，28 项未得到导出，6 项虽无停止但边界证据不足。保留原结果。另 3 项修正如下。
- [记录复制](ae5-25/SW.1.01.15/elf/0091543f09339a99__ec_manager_service/functions/0x12d00.c) 的 96 条 Thumb 指令地址经两套解码核对，旧间接跳转位置均为参数地址计算。返回前复制到偏移 0x17c，末条位于 0x12e4a，紧接 [析构清理](ae5-25/SW.1.01.15/elf/0091543f09339a99__ec_manager_service/functions/0x12e4c.c)。
- [libitm](ae5-25/SW.1.01.15/elf/fb2d252cc8725d1e__libitm.so.1.0.0/functions/0x1d9b8.c) 和 [libCJsonObject](ae5-25/SW.1.01.15/elf/54fef6a5cb3484fc__libCJsonObject.so.1.0.0/functions/0x194b4.c) 的 `.fini` 均只有 8 字节，字节序列 `08 40 2d e9 08 80 bd e8` 按 ARM 保存和恢复寄存器后返回，旧 Thumb 结果越过节尾。
- [蓝牙发现](ae5-25/SW.1.01.15/elf/1f61614e8cbbfd39__libbluetoothmodule.so/functions/0x2b6ea.c) 取对象 +0x5c，尾跳 [0x2a448](ae5-25/SW.1.01.15/elf/1f61614e8cbbfd39__libbluetoothmodule.so/functions/0x2a448.c)，重定位槽对应 [0x3ae5c](ae5-25/SW.1.01.15/elf/1f61614e8cbbfd39__libbluetoothmodule.so/functions/0x3ae5c.c)。新增项均在 `.plt` 内，有直接尾跳、16 字节入口证据、ARM 续段和重定位记录。该批筛选范围是加载对象后紧跟 B.W 的六字节封装。已有索引与续段相交的项未重复导出。

索引生成与校验只依赖仓库中的文件。重做独立解码需要单独保存的原件、Ghidra 工程和分析脚本。未执行固件或进行实车测试。
