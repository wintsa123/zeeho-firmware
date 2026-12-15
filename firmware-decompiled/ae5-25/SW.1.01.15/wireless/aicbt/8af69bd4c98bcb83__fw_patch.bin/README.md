<!-- index_readmes.py -->

# fw_patch.bin · ARM:LE:32:v8 · 8af69bd4c98b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [AIC 补丁复核](../aicbt-review.md)

正文 243 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/firmware/fw_patch.bin`

原件 SHA-256 `8af69bd4c98bcb83c960384f94325f483d989a188e9a296062aa5258f8955053`

分析输入 SHA-256 `d2930f0154e2c4ea7ee4b4cb366756b67795a6a7f9d9c50d70e9f1f5634d4521`

## 建议阅读顺序

AIC 蓝牙补丁 · entry\_00100000、entry\_00100428、entry\_00100538。以下功能依据静态注释推断。

- [0x100000](functions/0x100000.c) 模式为 2 且对象 +0x3f 为零时循环递增 0 至 16 的字节计数，按 +0x3d 索引把计数拆到两个半字，再调用原回调。
- [0x100428](functions/0x100428.c) 按主机唤醒模式处理事件。模式 6 下建立并填写 0xe5 字节临时缓冲，其他路径保存状态后交给原处理函数再恢复回调槽。
- [0x100538](functions/0x100538.c) 按位 8 选择暂时清除回调槽并提交消息，或在临界区更新标志后写入 0x40044100 通知。

## 调用线索

[0x100d40](functions/0x100d40.c) → [0x1009ac](functions/0x1009ac.c) · [0x100d40](functions/0x100d40.c) → [0x100bd0](functions/0x100bd0.c) · [0x100ecc](functions/0x100ecc.c) → [0x100e6c](functions/0x100e6c.c) · [0x100f60](functions/0x100f60.c) → [0x100ecc](functions/0x100ecc.c) · [0x100f9c](functions/0x100f9c.c) → [0x100ecc](functions/0x100ecc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `8af69bd4c98bcb83` 和地址查找待复核项。
