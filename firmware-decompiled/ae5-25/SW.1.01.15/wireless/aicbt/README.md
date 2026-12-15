<!-- index_readmes.py -->

# AIC 蓝牙补丁

[上级目录](../README.md)

正文 556 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

AE5i · SW.1.01.15 · ARM:LE:32:v8

原厂包 SHA-256 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1`

| 目录 | 职责或入口线索 | 正文 | 未确认 | 截断正文 | 无正文 | 内嵌载荷候选 | 控制流预警 | 已判定 | 待运行验证 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| [fw\_patch\_test.bin · 2c5b4458fb6e](2c5b4458fb6e7dc2__fw_patch_test.bin/README.md) | AIC 蓝牙补丁 · entry\_00100000、entry\_00100004 | 34 | 0 | 0 | 0 | 0 | 0 | 0 | 0 |
| [fw\_patch.bin · 8af69bd4c98b](8af69bd4c98bcb83__fw_patch.bin/README.md) | AIC 蓝牙补丁 · entry\_00100000、entry\_00100428、entry\_00100538 | 243 | 0 | 0 | 0 | 0 | 0 | 0 | 0 |
| [fw\_patch\_u03.bin · f612fc56963e](f612fc56963e9120__fw_patch_u03.bin/README.md) | AIC 蓝牙补丁 · entry\_00100000、entry\_001001c0、entry\_00100518 | 279 | 0 | 0 | 0 | 0 | 0 | 0 | 0 |

从目录表进入组件，先读推荐入口，再查函数表的状态和控制流。统计按组件内地址去重，注释中的推断仍需复核。

用 `rg -n "待确认|截断|unresolved" -g README.md .` 找到待复核项。

[AIC 蓝牙补丁与闪存驱动复核](aicbt-review.md)
