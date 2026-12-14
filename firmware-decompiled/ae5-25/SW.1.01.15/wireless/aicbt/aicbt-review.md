# SW.1.01.15 AIC 蓝牙补丁与闪存驱动复核

[AIC 目录](README.md) · [闪存驱动](../../firmware/flash-driver/README.md) · [静态复核总览](../../../../review.md) · [逐项记录](../../../../entry-review.tsv)

本批按 `11d43895156` 的四个组件索引复核 465 个既有入口。431 项原先未能确认的功能中，388 项有可说明职责的指令、调用或表项依据，43 项补充了操作线索并保留待核状态。另补入 102 个地址，修正 48 份既有伪代码。当前 47 项待核包含 4 个新增入口。统计不包含原固件未提供的 ROM 内容。

| 组件 | 原入口 | 新增 | 修正正文 | 原待核中已确认 | 当前待核 | 当前正文 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| [FLASH_DRIVER](../../firmware/flash-driver/README.md) | 11 | 0 | 11 | 9 | 0 | 11 |
| [fw_patch_test.bin](2c5b4458fb6e7dc2__fw_patch_test.bin/README.md) | 22 | 12 | 2 | 21 | 0 | 34 |
| [fw_patch.bin](8af69bd4c98bcb83__fw_patch.bin/README.md) | 200 | 43 | 16 | 168 | 19 | 243 |
| [fw_patch_u03.bin](f612fc56963e9120__fw_patch_u03.bin/README.md) | 232 | 47 | 19 | 190 | 28 | 279 |

## 闪存驱动

[驱动起始地址](../../firmware/flash-driver/functions/0x2000f000.c) 来自第一条 S3 记录。S7 值为 `0xffffffff`，不能用它确定外部调用入口。核对 46 条连续 S3 记录和各行校验和后，1,464 字节与分析 ELF 一致。583 条指令占 1,312 字节，35 个字面量占 140 字节，其余为六条两字节 NOP。

- [控制寄存器访问](../../firmware/flash-driver/functions/0x2000f000.c) 的两次有序写入在旧版被合并。此次还原了每次独立写入，保留容量半字大于 512 时才处理第二组的条件。
- [页擦除](../../firmware/flash-driver/functions/0x2000f0a0.c) 中设置模式、写入地址和触发操作的执行顺序已分别核对。分组边界依照原始无符号比较，第二组另有条件地址镜像写入。[整组擦除](../../firmware/flash-driver/functions/0x2000f1c8.c) 保留第一组预检与启动后轮询的不同退出路径。
- [字写入](../../firmware/flash-driver/functions/0x2000f2b8.c) 和 [半字写入](../../firmware/flash-driver/functions/0x2000f3a4.c) 的区别由 STR 与 STRH 验证。[第 1 组](../../firmware/flash-driver/functions/0x2000f4a4.c) 和 [第 2 组](../../firmware/flash-driver/functions/0x2000f4f4.c) 均按位 0、4、2 的优先级返回 1、3、2 或缺省值 0。[第一轮询](../../firmware/flash-driver/functions/0x2000f544.c) 与 [第二轮询](../../firmware/flash-driver/functions/0x2000f57e.c) 每次读取后先递减 32 位计数，仍忙且计数耗尽时返回 4。初值为零时第一次递减会回绕。

## 蓝牙补丁地址与正文

三份 AIC 载荷都按 Thumb 从 `0x100000` 分别装载。核对了原始字节和用于分析的 ELF 文本段。两张补丁表的 SHA-256 与清单一致，依次核对类型 1 至 6 的分组和条目边界。类型 1、2、5 的段内奇地址去掉模式位后，标准版得到 72 个入口，U03 得到 81 个。测试版没有单独的补丁表。

- ELF 导入器曾把段首定义成数据。标准版 [0x100000](8af69bd4c98bcb83__fw_patch.bin/functions/0x100000.c) 和 U03 [0x100000](f612fc56963e9120__fw_patch_u03.bin/functions/0x100000.c) 都有代码中的奇地址引用。测试版 [0x100000](2c5b4458fb6e7dc2__fw_patch_test.bin/functions/0x100000.c) 为单条 BX LR，字面量 `0x101060` 保存 `0x100001`。
- 新增 102 个入口中，33 个有代码读取的奇地址指针，另 9 个有直接 BL 调用，其余 60 个依据指令边界、独立返回、邻接字面量和同版或跨版序列划分。这 60 个入口中有三段只有 BX LR，分别是测试版 `0x100db4`、标准版 `0x109fe4` 和 U03 `0x10bdc0`，均位于同一组统计输出字面量与测试上下文创建函数之间。该组只有静态边界依据，尚未找到调用引用。新增正文共含 4,045 条 Thumb 指令。
- 标准版 [初始化](8af69bd4c98bcb83__fw_patch.bin/functions/0x104d04.c) 和 U03 [初始化](f612fc56963e9120__fw_patch_u03.bin/functions/0x105b10.c) 分别检查 `0x10b080`、`0x10d0a0` 的五项表，补入先前扫描未列出的三个分支块。两表均为索引 0 与 3 同目标、1 与 4 同目标、2 单列。三个载荷共核对 12 张跳表，258 个目标项都落在对应函数指令边界。
- 数据尾区按可写状态重新导出，防止把加载时的零值当作常量。标准版 [通知位 28](8af69bd4c98bcb83__fw_patch.bin/functions/0x1051b4.c) 与 U03 [通知位 29](f612fc56963e9120__fw_patch_u03.bin/functions/0x106090.c) 等四处从空返回恢复为按字节判断后写入。另见 [发送中止](f612fc56963e9120__fw_patch_u03.bin/functions/0x1034f8.c)、[RSSI 采样](f612fc56963e9120__fw_patch_u03.bin/functions/0x103dcc.c) 和 [通道控制](8af69bd4c98bcb83__fw_patch.bin/functions/0x100e6c.c)。
- 对照指令补回 [十字节请求](8af69bd4c98bcb83__fw_patch.bin/functions/0x102ed8.c) 及其 [U03 对应入口](f612fc56963e9120__fw_patch_u03.bin/functions/0x1036a4.c) 的两个字节、四个半字与传参顺序。[索引读取包装](8af69bd4c98bcb83__fw_patch.bin/functions/0x1005ec.c) 保留回调的 r0 结果。[空槽查询](2c5b4458fb6e7dc2__fw_patch_test.bin/functions/0x1002b0.c) 在七项均被占用时返回 7。
- 标准版 [0x107134](8af69bd4c98bcb83__fw_patch.bin/functions/0x107134.c) 和 U03 [0x108350](f612fc56963e9120__fw_patch_u03.bin/functions/0x108350.c) 都将 HCI 操作码装入 r2 后调用对应分支。以 `0x0803` 为例，[标准版](8af69bd4c98bcb83__fw_patch.bin/functions/0x107018.c) 限制 Sniff 请求的最大间隔，[U03](f612fc56963e9120__fw_patch_u03.bin/functions/0x108224.c) 还单独限制最小间隔。命令名称参考 Linux 6.18 头文件 `include/net/bluetooth/hci.h`，分支和约束按固件原始指令记录。
- [误比特统计](2c5b4458fb6e7dc2__fw_patch_test.bin/functions/0x1010f4.c) 以异或值查表。测试版、标准版和 U03 的表基址分别为 `0x102644`、`0x10bbfc`、`0x10dd7c`，三表的每一项都等于对应索引二进制中的 1 的个数。

## 校验范围

用 Ghidra 12.2、Capstone 5.0.7 和 GNU objdump 2.40 核对四件的 44,260 条指令，包含 520 处映像内直接 BL。GNU 连续解码时有 6 处被前面的字面量占用，改从对应入口重新解码并逐字节核对。各函数的指令范围互不重叠，PC 相对加载的字面量与指令范围分离。AIC 的连续代码复查范围分别截止于测试版 `0x101cd0`、标准版 `0x10aed8`、U03 `0x10ccc8`，均不含该地址。该范围内除指令与已引用字面量外，仅余对齐用的 `0x46c0` 或零半字。

原补丁数据尾区仍含文本、跳表、初始值和运行时状态。未据此宣称尾部不会有其他入口。ROM 例程、硬件访问副作用、异步回调顺序和部分参数原型仍待核对。本批仅做静态分析，未执行固件、连接硬件或写入闪存。
