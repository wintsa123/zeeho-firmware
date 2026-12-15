<!-- index_readmes.py -->

# ccv_array_mp_8733b_fw_nic · MIPS:LE:32:16e · 239889e2ec77

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [地址换算和分支约定](../realtek-review.md)

正文 676 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 448 · 已判定 448 · 待运行验证 0

原件路径 `filesystems/spsdk/drivers/8733bs.ko`

原件 SHA-256 `239889e2ec77833326005f95a1df0c9e5c8ebbe088ddad1b3abbaaf7824ff39b`

分析输入 SHA-256 `28436af858ba1a40df83d78de758f829fe34efeff5f92fde6ca18e0b776e1ceb`

## 建议阅读顺序

Realtek 无线固件。以下功能依据静态注释推断。

- [0x80040000](functions/0x80040000.c) 建立初始栈并读取 0xb8600080 的位 23。置位时取回保存的 SP、RA 并返回，否则按字清零两段 RAM 后跳到 0x800400c8。
- [0x800400c8](functions/0x800400c8.c) 记录自身的奇地址，串行执行 ROM 调用与八个本地初始化调用，按 0x28 步长置位表项后转入常驻处理。
- [0x800401e0](functions/0x800401e0.c) 从高低立即数组合 0x800401f1，直接跳到压缩指令入口 0x800401f0。

## 调用线索

[0x80040000](functions/0x80040000.c) → [0x800400c8](functions/0x800400c8.c) · [0x800400c8](functions/0x800400c8.c) → [0x8004cfbc](functions/0x8004cfbc.c) · [0x800400c8](functions/0x800400c8.c) → [0x8004c658](functions/0x8004c658.c) · [0x800400c8](functions/0x800400c8.c) → [0x8004c75c](functions/0x8004c75c.c) · [0x800400c8](functions/0x800400c8.c) → [0x8004ce00](functions/0x8004ce00.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `239889e2ec778333` 和地址查找待复核项。
