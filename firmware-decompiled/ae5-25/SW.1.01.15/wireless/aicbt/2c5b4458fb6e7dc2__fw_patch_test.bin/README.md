<!-- index_readmes.py -->

# fw_patch_test.bin · ARM:LE:32:v8 · 2c5b4458fb6e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [AIC 补丁复核](../aicbt-review.md)

正文 34 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/firmware/fw_patch_test.bin`

原件 SHA-256 `2c5b4458fb6e7dc216c92b430ce4a96d8e4d3e1f62f5e6fef2bbefb6945d2c74`

分析输入 SHA-256 `d610668dd031b18eb4f20d971d896e101da005caa9377070a1f5ad0a2daeb897`

## 建议阅读顺序

AIC 蓝牙补丁 · entry\_00100000、entry\_00100004。以下功能依据静态注释推断。

- [0x100000](functions/0x100000.c) 仅执行 Thumb 的 BX LR，沿调用者返回地址退出，无额外寄存器或内存操作。
- [0x100004](functions/0x100004.c) 读取测试对象 +0x9e 的索引，组装定时记录并提交。递增 +0xa9 待处理数，按 0x62 字节步长选取硬件记录并把状态设为 1。
- [0x100090](functions/0x100090.c) 根据选中对象 +0xa6 的低两位在 28 位环形时间轴上对齐下一时点。满足间隔条件时提交记录、递增待处理数，并按模式更新半字寄存器。

## 调用线索

[0x100b00](functions/0x100b00.c) → [0x1004dc](functions/0x1004dc.c) · [0x100b24](functions/0x100b24.c) → [0x100390](functions/0x100390.c) · [0x100b24](functions/0x100b24.c) → [0x1002cc](functions/0x1002cc.c) · [0x100b24](functions/0x100b24.c) → [0x100b00](functions/0x100b00.c) · [0x100b24](functions/0x100b24.c) → [0x100004](functions/0x100004.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `2c5b4458fb6e7dc2` 和地址查找待复核项。
