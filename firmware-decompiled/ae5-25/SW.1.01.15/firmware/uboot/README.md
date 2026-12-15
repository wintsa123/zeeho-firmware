<!-- index_readmes.py -->

# U-Boot · ARM:LE:32:v7 · eebdc6fb8fc3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,875 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 6 · 已判定 6 · 待运行验证 0

原件路径 `partitions/uboot2.uimg`

原件 SHA-256 `eebdc6fb8fc3efaf980f28eb95a00175be8940b455568a9610b2faaa9648aba9`

分析输入 SHA-256 `5f8e284344190ac83ffc278dca7af5fcd2021838e548505b6f46fc80afe5a63d`

## 建议阅读顺序

引导与硬件初始化。以下功能依据静态注释推断。

- [0xf00040](functions/0xf00040.c) 复位入口跳转至 0xf00084，执行早期初始化并读取处理器控制寄存器。
- [0xf083a8](functions/0xf083a8.c) 按地址递增复制指定字节并返回原目标地址。先对齐目标，再处理 32 字节批次、整字和尾字节，源错位时合并相邻字。
- [0xf2212c](functions/0xf2212c.c) 返回 0xf5ab14 起的 TCON 回调表首地址，表段包含寄存器、面板时序、Gamma 和 SPI 配置操作。

## 调用线索

[0xf00040](functions/0xf00040.c) → [0xf000dc](functions/0xf000dc.c) · [0xf00040](functions/0xf00040.c) → [0xf000e0](functions/0xf000e0.c) · [0xf00040](functions/0xf00040.c) → [0xf00118](functions/0xf00118.c) · [0xf00040](functions/0xf00040.c) → [0xf082dc](functions/0xf082dc.c) · [0xf00084](functions/0xf00084.c) → [0xf000dc](functions/0xf000dc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `eebdc6fb8fc3efaf` 和地址查找待复核项。
