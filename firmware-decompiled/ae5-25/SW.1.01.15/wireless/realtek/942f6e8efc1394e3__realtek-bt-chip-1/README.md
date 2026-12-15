<!-- index_readmes.py -->

# realtek-bt-chip-1 · MIPS:LE:32:16e · 942f6e8efc13

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [地址换算和分支约定](../realtek-review.md)

正文 74 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 62 · 已判定 62 · 待运行验证 0

原件路径 `filesystems/spsdk/etc/bluetooth/rtl8733bs_8723fs_fw`

原件 SHA-256 `942f6e8efc1394e3bfe6f07e47b59bdda528e6d4a327886ac9132f4c97cf0a60`

分析输入 SHA-256 `db71d151f6ca5698e475b8103cdb23ce959e69d6ac3cacea82479fa22bd58d57`

## 建议阅读顺序

Realtek 无线固件。以下功能依据静态注释推断。

- [0x80111b60](functions/0x80111b60.c) 拆分并写出首个 32 位读数的高低半字，随后从 PC 相对常量池安装多个回调，包括 0x80111d4c 和 0x80111d5c。
- [0x80111cc4](functions/0x80111cc4.c) 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x16e、0x11c。
- [0x80111d4c](functions/0x80111d4c.c) 将 0x80111d58 字面量指向的存储单元清零，并在返回延迟槽中置返回值为 0。

## 调用线索

未提取到唯一匹配的本地调用。

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `942f6e8efc1394e3` 和地址查找待复核项。
