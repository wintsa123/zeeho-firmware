<!-- index_readmes.py -->

# array_mp_8733b_fw_nic · MIPS:LE:32:16e · 43cacbf44d01

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 546 · 未确认 508 · 截断正文 32 · 无正文 4 · 候选 0 · 原始警告 448 · 已解释 0 · 剩余疑点 448

原件路径 `filesystems/spsdk/drivers/8733bs.ko`

原件 SHA-256 `43cacbf44d01e42b378ae7e499a4a490d726af9ab7138ab265efc51216fc3115`

分析输入 SHA-256 `e9dff57d0cb99ba2f41af8bd929badedc395bd2db17297a23266f762ef24a7a8`

## 建议阅读顺序

Realtek 无线固件。以下功能依据静态注释推断。

- [0x80040e04](functions/0x80040e04.c) 将 0 写入 \*param\_1。
- [0x800426d4](functions/0x800426d4.c) 返回表达式 (DAT\_802051b7 &amp; 0x7f) == 0 的值。
- [0x80042708](functions/0x80042708.c) 返回表达式 DAT\_802051c5 &gt;&gt; 1 &amp; 1 的值。

## 调用线索

[0x800405bc](functions/0x800405bc.c) → [0x800402f8](functions/0x800402f8.c) · [0x80040c64](functions/0x80040c64.c) → [0x8005062c](functions/0x8005062c.c) · [0x80040c64](functions/0x80040c64.c) → [0x80055030](functions/0x80055030.c) · [0x80040d88](functions/0x80040d88.c) → [0x80043ef0](functions/0x80043ef0.c) · [0x80040d88](functions/0x80040d88.c) → [0x80042160](functions/0x80042160.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `43cacbf44d01e42b` 和地址查找待复核项。

| 无正文地址 | 名称 | 诊断依据 |
| --- | --- | --- |
| 0x80040000 | FUN\_80040000 | 独立重解码 4 条指令，原工程记录 1 条入口引用。可见设置栈指针，后续启动跳转未解析。起始字节 30f0216c15f0004c0bf0004c |
| 0x80057028 | FUN\_80057028 | 独立重解码 8 条指令，原工程记录 0 条入口引用。可见栈帧与返回地址保存序言，尚无可靠的后续调用路径。起始字节 fd63056230f0206a60f1589a |
| 0x80059304 | FUN\_80059304 | 独立重解码 11 条指令，原工程记录 0 条入口引用。可见栈帧与返回地址保存序言，尚无可靠的后续调用路径。起始字节 fb63096208d107d030f0206a |
| 0x800598c8 | FUN\_800598c8 | 独立重解码 7 条指令，原工程记录 0 条入口引用。可见栈帧与返回地址保存序言，尚无可靠的后续调用路径。起始字节 fd63056230f0206a00f2549a |
