<!-- index_readmes.py -->

# U-Boot · ARM:LE:32:v7 · eebdc6fb8fc3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,235 · 未确认 1,122 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 6 · 已解释 0 · 剩余疑点 6

原件路径 `partitions/uboot2.uimg`

原件 SHA-256 `eebdc6fb8fc3efaf980f28eb95a00175be8940b455568a9610b2faaa9648aba9`

分析输入 SHA-256 `5f8e284344190ac83ffc278dca7af5fcd2021838e548505b6f46fc80afe5a63d`

## 建议阅读顺序

引导与硬件初始化。以下功能依据静态注释推断。

- [0xf00040](functions/0xf00040.c) 复位入口跳转至 0xf00084，执行早期初始化并读取处理器控制寄存器。
- [0xf00630](functions/0xf00630.c) 处理 IOP 启动，输出指令缓存、数据缓存和 IOP 运行信息。
- [0xf0ac50](functions/0xf0ac50.c) 查找并处理命令，无法识别时打印命令名及帮助提示。

## 调用线索

[0xf00040](functions/0xf00040.c) → [0xf000dc](functions/0xf000dc.c) · [0xf00040](functions/0xf00040.c) → [0xf000e0](functions/0xf000e0.c) · [0xf00040](functions/0xf00040.c) → [0xf00118](functions/0xf00118.c) · [0xf00040](functions/0xf00040.c) → [0xf082dc](functions/0xf082dc.c) · [0xf00630](functions/0xf00630.c) → [0xf19ce4](functions/0xf19ce4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `eebdc6fb8fc3efaf` 和地址查找待复核项。
