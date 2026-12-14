<!-- index_readmes.py -->

# fw_patch_test.bin · ARM:LE:32:v8 · 2c5b4458fb6e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 22 · 未确认 21 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/firmware/fw_patch_test.bin`

原件 SHA-256 `2c5b4458fb6e7dc216c92b430ce4a96d8e4d3e1f62f5e6fef2bbefb6945d2c74`

分析输入 SHA-256 `d610668dd031b18eb4f20d971d896e101da005caa9377070a1f5ad0a2daeb897`

## 建议阅读顺序

AIC 蓝牙补丁 · entry\_00100002、entry\_00100004。以下功能依据静态注释推断。

- [0x100002](functions/0x100002.c) 直接返回，伪代码中未见其他操作。
- [0x100004](functions/0x100004.c) 功能未能确认；可见对 func\_0x000d7244 的调用。
- [0x100090](functions/0x100090.c) 功能未能确认；可见对 func\_0x000d7244 的调用。

## 调用线索

[0x100b00](functions/0x100b00.c) → [0x1004dc](functions/0x1004dc.c) · [0x100b24](functions/0x100b24.c) → [0x100390](functions/0x100390.c) · [0x100b24](functions/0x100b24.c) → [0x1002cc](functions/0x1002cc.c) · [0x100b24](functions/0x100b24.c) → [0x100b00](functions/0x100b00.c) · [0x100b24](functions/0x100b24.c) → [0x100004](functions/0x100004.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `2c5b4458fb6e7dc2` 和地址查找待复核项。
