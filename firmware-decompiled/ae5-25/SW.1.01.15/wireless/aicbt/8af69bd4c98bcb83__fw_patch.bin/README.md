<!-- index_readmes.py -->

# fw_patch.bin · ARM:LE:32:v8 · 8af69bd4c98b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 185 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/firmware/fw_patch.bin`

原件 SHA-256 `8af69bd4c98bcb83c960384f94325f483d989a188e9a296062aa5258f8955053`

分析输入 SHA-256 `d2930f0154e2c4ea7ee4b4cb366756b67795a6a7f9d9c50d70e9f1f5634d4521`

## 建议阅读顺序

AIC 蓝牙补丁 · entry\_00100850、entry\_00100852。以下功能依据静态注释推断。

- [0x10016c](functions/0x10016c.c) 将两个输入参数与固定地址 LAB\_00106774\_1 一同传给 0x88708 处的例程。
- [0x100850](functions/0x100850.c) 直接返回，伪代码中未见其他操作。
- [0x100852](functions/0x100852.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x100d40](functions/0x100d40.c) → [0x1009ac](functions/0x1009ac.c) · [0x100d40](functions/0x100d40.c) → [0x100bd0](functions/0x100bd0.c) · [0x100ecc](functions/0x100ecc.c) → [0x100e6c](functions/0x100e6c.c) · [0x100f60](functions/0x100f60.c) → [0x100ecc](functions/0x100ecc.c) · [0x100f9c](functions/0x100f9c.c) → [0x100ecc](functions/0x100ecc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `8af69bd4c98bcb83` 和地址查找待复核项。
