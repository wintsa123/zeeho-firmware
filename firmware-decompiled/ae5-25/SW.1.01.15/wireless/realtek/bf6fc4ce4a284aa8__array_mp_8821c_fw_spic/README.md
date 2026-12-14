<!-- index_readmes.py -->

# array_mp_8821c_fw_spic · MIPS:LE:32:16e · bf6fc4ce4a28

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 138 · 未确认 122 · 截断正文 10 · 无正文 2 · 候选 0 · 原始警告 107 · 已解释 0 · 剩余疑点 107

原件路径 `filesystems/spsdk/drivers/8821cs.ko`

原件 SHA-256 `bf6fc4ce4a284aa890c60c01d79a03509c6002758155247a2f4344e36369c53d`

分析输入 SHA-256 `01a8dbcb318bc877c6580e3024db10bbc5819c3fc2de5812a95b2ad7ba12218c`

## 建议阅读顺序

Realtek 无线固件。以下功能依据静态注释推断。

- [0x80032b40](functions/0x80032b40.c) 直接返回，伪代码中未见其他操作。
- [0x80100580](functions/0x80100580.c) 将调用转交给 FUN\_80030610，不传入参数。
- [0x80100590](functions/0x80100590.c) 将调用转交给 FUN\_800305f8，不传入参数。

## 调用线索

[0x80100580](functions/0x80100580.c) → [0x80030610](functions/0x80030610.c) · [0x80100590](functions/0x80100590.c) → [0x800305f8](functions/0x800305f8.c) · [0x80031598](functions/0x80031598.c) → [0x801018f0](functions/0x801018f0.c) · [0x80031898](functions/0x80031898.c) → [0x800326a4](functions/0x800326a4.c) · [0x800318f0](functions/0x800318f0.c) → [0x80032b40](functions/0x80032b40.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `bf6fc4ce4a284aa8` 和地址查找待复核项。

| 无正文地址 | 名称 | 诊断依据 |
| --- | --- | --- |
| 0x80031698 | FUN\_80031698 | 独立重解码 2 条指令，原工程记录 0 条入口引用。可见栈帧与返回地址保存序言，尚无可靠的后续调用路径。起始字节 fd630562801853058018b105 |
| 0x80100000 | FUN\_80100000 | 独立重解码 4 条指令，原工程记录 0 条入口引用。可见设置栈指针，后续启动跳转未解析。起始字节 30f0216c18f0004cbc651ff7 |
