<!-- index_readmes.py -->

# fw_patch_u03.bin · ARM:LE:32:v8 · f612fc56963e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [AIC 补丁复核](../aicbt-review.md)

正文 279 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/firmware/fw_patch_u03.bin`

原件 SHA-256 `f612fc56963e912031c97a6570712d1e626e71def3b83ed7b02f9ce8eb1ac1d7`

分析输入 SHA-256 `4c180780d707914633b7cbd1c6efeca9502fc70d24dffea3df492ae39e680d09`

## 建议阅读顺序

AIC 蓝牙补丁 · entry\_00100000、entry\_001001c0、entry\_00100518。以下功能依据静态注释推断。

- [0x100000](functions/0x100000.c) 模式为 2 且对象 +0x3f 为零时循环递增 0 至 16 的字节计数，按 +0x3d 索引把计数拆到两个半字，再调用原回调。
- [0x1001c0](functions/0x1001c0.c) 核对事件描述符的类型与 16 字节记录状态，需要时更正类型并输出 ETERR。转交原函数前后清除和恢复回调槽，按索引保存当前时点。
- [0x100518](functions/0x100518.c) 依据主机唤醒模式选择处理分支，模式 6 下申请临时消息并检查记录，转交原处理后恢复状态和自身回调。

## 调用线索

[0x100ca4](functions/0x100ca4.c) → [0x100910](functions/0x100910.c) · [0x100ca4](functions/0x100ca4.c) → [0x100b34](functions/0x100b34.c) · [0x100e30](functions/0x100e30.c) → [0x100dd0](functions/0x100dd0.c) · [0x100ec4](functions/0x100ec4.c) → [0x100e30](functions/0x100e30.c) · [0x100f00](functions/0x100f00.c) → [0x100e30](functions/0x100e30.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../../entry-review.tsv) 用组件摘要前缀 `f612fc56963e9120` 和地址查找待复核项。
