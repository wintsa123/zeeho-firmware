<!-- index_readmes.py -->

# realtek-bt-chip-3 · MIPS:LE:32:16e · 9c3f9fd7ab0d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [地址换算和分支约定](../realtek-review.md)

正文 289 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 237 · 已判定 237 · 待运行验证 0

原件路径 `filesystems/spsdk/etc/bluetooth/rtl8733bs_8723fs_fw`

原件 SHA-256 `9c3f9fd7ab0dd1fe343f28d4f931b475cb5a9ac410b7d67c494baadaa29bcbc7`

分析输入 SHA-256 `54cd34e684006908b918b99fc263a0c7fb99cf4e71e068060a61af4a536e3599`

## 建议阅读顺序

Realtek 无线固件。以下功能依据静态注释推断。

- [0x80113730](functions/0x80113730.c) 拆分初始 32 位值，将多个补丁入口及常量写入固定地址和回调表，包含 0x80113d04、0x80113d48 的奇地址指针。
- [0x80113cf4](functions/0x80113cf4.c) 清零字面量 0x80113d00 所指单元并返回 0。
- [0x80113d04](functions/0x80113d04.c) 遍历十条 700 字节记录，检查 +0xb2、+0x219、+0xe7 和 +0xd0，仅为满足条件的记录置 +0x219 标志。

## 调用线索

未提取到唯一匹配的本地调用。

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `9c3f9fd7ab0dd1fe` 和地址查找待复核项。
