<!-- index_readmes.py -->

# ccv_array_mp_8733b_fw_nic · MIPS:LE:32:16e · 239889e2ec77

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 546 · 未确认 508 · 截断正文 32 · 无正文 4 · 候选 0 · 原始警告 448 · 已解释 0 · 剩余疑点 448

原件路径 `filesystems/spsdk/drivers/8733bs.ko`

原件 SHA-256 `239889e2ec77833326005f95a1df0c9e5c8ebbe088ddad1b3abbaaf7824ff39b`

分析输入 SHA-256 `28436af858ba1a40df83d78de758f829fe34efeff5f92fde6ca18e0b776e1ceb`

## 建议阅读顺序

Realtek 无线固件。以下功能依据静态注释推断。

- [0x80040e04](functions/0x80040e04.c) 将 0 写入 \*param\_1。
- [0x800426d4](functions/0x800426d4.c) 返回表达式 (DAT\_802051cf &amp; 0x7f) == 0 的值。
- [0x80042708](functions/0x80042708.c) 返回表达式 DAT\_802051dd &gt;&gt; 1 &amp; 1 的值。

## 调用线索

[0x800405bc](functions/0x800405bc.c) → [0x800402f8](functions/0x800402f8.c) · [0x80040c64](functions/0x80040c64.c) → [0x8005064c](functions/0x8005064c.c) · [0x80040c64](functions/0x80040c64.c) → [0x80055050](functions/0x80055050.c) · [0x80040d88](functions/0x80040d88.c) → [0x80043ef0](functions/0x80043ef0.c) · [0x80040d88](functions/0x80040d88.c) → [0x80042160](functions/0x80042160.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `239889e2ec778333` 和地址查找待复核项。

| 无正文地址 | 名称 | 诊断依据 |
| --- | --- | --- |
| 0x80040000 | FUN\_80040000 | 独立重解码 4 条指令，原工程记录 1 条入口引用。可见设置栈指针，后续启动跳转未解析。起始字节 30f0216c15f0004c0bf0004c |
| 0x80057048 | FUN\_80057048 | 独立重解码 8 条指令，原工程记录 0 条入口引用。可见栈帧与返回地址保存序言，尚无可靠的后续调用路径。起始字节 fd63056230f0206a60f1589a |
| 0x80059468 | FUN\_80059468 | 独立重解码 11 条指令，原工程记录 0 条入口引用。可见栈帧与返回地址保存序言，尚无可靠的后续调用路径。起始字节 fb63096208d107d030f0206a |
| 0x80059a2c | FUN\_80059a2c | 独立重解码 7 条指令，原工程记录 0 条入口引用。可见栈帧与返回地址保存序言，尚无可靠的后续调用路径。起始字节 fd63056230f0206a00f2549a |
