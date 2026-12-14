<!-- index_readmes.py -->

# fw_patch_u03.bin · ARM:LE:32:v8 · f612fc56963e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 232 · 未确认 216 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/firmware/fw_patch_u03.bin`

原件 SHA-256 `f612fc56963e912031c97a6570712d1e626e71def3b83ed7b02f9ce8eb1ac1d7`

分析输入 SHA-256 `4c180780d707914633b7cbd1c6efeca9502fc70d24dffea3df492ae39e680d09`

## 建议阅读顺序

AIC 蓝牙补丁 · entry\_0010090c、entry\_0010090e、entry\_001053c8。以下功能依据静态注释推断。

- [0x10090c](functions/0x10090c.c) 直接返回，伪代码中未见其他操作。
- [0x10090e](functions/0x10090e.c) 直接返回，伪代码中未见其他操作。
- [0x1053c8](functions/0x1053c8.c) 直接返回常量 0。

## 调用线索

[0x100ca4](functions/0x100ca4.c) → [0x100910](functions/0x100910.c) · [0x100ca4](functions/0x100ca4.c) → [0x100b34](functions/0x100b34.c) · [0x100e30](functions/0x100e30.c) → [0x100dd0](functions/0x100dd0.c) · [0x100ec4](functions/0x100ec4.c) → [0x100e30](functions/0x100e30.c) · [0x100f00](functions/0x100f00.c) → [0x100e30](functions/0x100e30.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `f612fc56963e9120` 和地址查找待复核项。
