<!-- index_readmes.py -->

# realtek-bt-chip-3 · MIPS:LE:32:16e · 9c3f9fd7ab0d 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 261 · 未确认 257 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 237 · 已解释 0 · 剩余疑点 237

建议从 0x80113730 → 0x80118020 → 0x8011ba60 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x80113730–0x8011deea](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x80113730](0x80113730.c) | `FUN_80113730` | 功能未能确认；可见将 0 写入 \*DAT\_80113b70 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80113d50](0x80113d50.c) | `FUN_80113d50` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113dd8](0x80113dd8.c) | `FUN_80113dd8` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_80113de8 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113e50](0x80113e50.c) | `FUN_80113e50` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80113ea4） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113ed4](0x80113ed4.c) | `FUN_80113ed4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xf 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80113f80](0x80113f80.c) | `FUN_80113f80` | 功能未能确认；可见将 0 写入 \*DAT\_80113fd4 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113fe4](0x80113fe4.c) | `FUN_80113fe4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801140a8） IMEM MIPS，入口 addiu sp,-0x50。核对 MIPS16 回调与延迟槽 |
| [0x80114118](0x80114118.c) | `FUN_80114118` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011413c） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011416c](0x8011416c.c) | `FUN_8011416c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x801141f4](0x801141f4.c) | `FUN_801141f4` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_80114204 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80114208](0x80114208.c) | `FUN_80114208` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80114236） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x801142f8](0x801142f8.c) | `FUN_801142f8` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011432c](0x8011432c.c) | `FUN_8011432c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011437c](0x8011437c.c) | `FUN_8011437c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801143a4](0x801143a4.c) | `FUN_801143a4` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80114400](0x80114400.c) | `FUN_80114400` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011442c](0x8011442c.c) | `FUN_8011442c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x801144ac](0x801144ac.c) | `FUN_801144ac` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80114510](0x80114510.c) | `FUN_80114510` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80114554](0x80114554.c) | `FUN_80114554` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x17 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801145b4](0x801145b4.c) | `FUN_801145b4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801145f8） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x801146ac](0x801146ac.c) | `FUN_801146ac` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_801146bc 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801146c0](0x801146c0.c) | `FUN_801146c0` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_801146d4 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801146d8](0x801146d8.c) | `FUN_801146d8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80114714） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80114730](0x80114730.c) | `FUN_80114730` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011479c） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x801147c8](0x801147c8.c) | `FUN_801147c8` | 功能未能确认；检查条件 \*param\_2 != 2。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80114818](0x80114818.c) | `FUN_80114818` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80114932） IMEM MIPS，入口 addiu sp,-0xa8。核对 MIPS16 回调与延迟槽 |
| [0x80114a6c](0x80114a6c.c) | `FUN_80114a6c` | 功能未能确认；可见对 \*DAT\_80114c70 执行掩码为 0xfffe 的按位与操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x60。核对 MIPS16 回调与延迟槽 |
| [0x80114cc4](0x80114cc4.c) | `FUN_80114cc4` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80114cdc](0x80114cdc.c) | `FUN_80114cdc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80114d1a） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80114d30](0x80114d30.c) | `FUN_80114d30` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80114db0](0x80114db0.c) | `FUN_80114db0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80114e02） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80114e48](0x80114e48.c) | `FUN_80114e48` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80114e78） IMEM MIPS，入口 addiu sp,-0x270。核对 MIPS16 回调与延迟槽 |
| [0x80115094](0x80115094.c) | `FUN_80115094` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801150d8](0x801150d8.c) | `FUN_801150d8` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011511c](0x8011511c.c) | `FUN_8011511c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80115352） IMEM MIPS，入口 addiu sp,-0x68。核对 MIPS16 回调与延迟槽 |
| [0x80115390](0x80115390.c) | `FUN_80115390` | 功能未能确认；可见将 0 写入 \*DAT\_80115448 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80115458](0x80115458.c) | `FUN_80115458` | 功能未能确认；可见对 trap 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x70。核对 MIPS16 回调与延迟槽 |
| [0x801156c0](0x801156c0.c) | `FUN_801156c0` | 功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80115750](0x80115750.c) | `FUN_80115750` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80115770](0x80115770.c) | `FUN_80115770` | 功能未能确认；可见将 0 写入 \*DAT\_8011579c 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x801157a8](0x801157a8.c) | `FUN_801157a8` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80115938](0x80115938.c) | `FUN_80115938` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80115978](0x80115978.c) | `FUN_80115978` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801159b4） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x80115c18](0x80115c18.c) | `FUN_80115c18` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80115c80](0x80115c80.c) | `FUN_80115c80` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80115cc4](0x80115cc4.c) | `FUN_80115cc4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80115ce8） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80115d00](0x80115d00.c) | `FUN_80115d00` | 功能未能确认；可见将 0x80 写入 \*DAT\_80115d70 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80115d90](0x80115d90.c) | `FUN_80115d90` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80115dd8） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80115df4](0x80115df4.c) | `FUN_80115df4` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80115e6c](0x80115e6c.c) | `FUN_80115e6c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80115e9e） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80115eb4](0x80115eb4.c) | `FUN_80115eb4` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80115f20](0x80115f20.c) | `FUN_80115f20` | 功能未能确认；可见将 0x101 写入 param\_1 偏移 0x138 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80115fce](0x80115fce.c) | `FUN_80115fce` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80115ff0](0x80115ff0.c) | `FUN_80115ff0` | 功能未能确认；可见将 0x11f 写入 iVar3 偏移 0xc2a 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80116038](0x80116038.c) | `FUN_80116038` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80116086） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x801160a0](0x801160a0.c) | `FUN_801160a0` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801160c8](0x801160c8.c) | `FUN_801160c8` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80116128](0x80116128.c) | `FUN_80116128` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801162ce） IMEM MIPS，入口 addiu sp,-0x178。核对 MIPS16 回调与延迟槽 |
| [0x8011631c](0x8011631c.c) | `FUN_8011631c` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_8011632c 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80116330](0x80116330.c) | `FUN_80116330` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_80116350 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80116354](0x80116354.c) | `FUN_80116354` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x8011645c](0x8011645c.c) | `FUN_8011645c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x801164c4](0x801164c4.c) | `FUN_801164c4` | 功能未能确认；可见将 0 写入 \*DAT\_801164fc 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011651e](0x8011651e.c) | `FUN_8011651e` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80116540](0x80116540.c) | `FUN_80116540` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80116610） IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x80116680](0x80116680.c) | `FUN_80116680` | 功能未能确认；可见将 1 写入 \*DAT\_8011669c 的操作。 | 待确认 | — |
| [0x801166a4](0x801166a4.c) | `FUN_801166a4` | 功能未能确认；可见将 0 写入 \*DAT\_80116734 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80116754](0x80116754.c) | `FUN_80116754` | 功能未能确认；可见将 0 写入 \*DAT\_80116948 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x801169d4](0x801169d4.c) | `FUN_801169d4` | 功能未能确认；可见将 1 写入 \*DAT\_80116a60 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 lw v1,0x74(pc)。核对非连续块和共享尾段 |
| [0x801169dc](0x801169dc.c) | `FUN_801169dc` | 功能未能确认；可见将 1 写入 \*DAT\_80116a60 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80116a6c](0x80116a6c.c) | `FUN_80116a6c` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 lw v0,0x44(pc)。核对非连续块和共享尾段 |
| [0x80116a74](0x80116a74.c) | `FUN_80116a74` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80116ac0](0x80116ac0.c) | `FUN_80116ac0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80116b1a） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80116b3c](0x80116b3c.c) | `FUN_80116b3c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 lhu v0,0x8(a0)。核对非连续块和共享尾段 |
| [0x80116b42](0x80116b42.c) | `FUN_80116b42` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80116c50](0x80116c50.c) | `FUN_80116c50` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80116c74](0x80116c74.c) | `FUN_80116c74` | 功能未能确认。 | 待确认 | — |
| [0x80116ca8](0x80116ca8.c) | `FUN_80116ca8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80116d98） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80116dac](0x80116dac.c) | `FUN_80116dac` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80116e38](0x80116e38.c) | `FUN_80116e38` | 功能未能确认。 | 待确认 | — |
| [0x80116e54](0x80116e54.c) | `FUN_80116e54` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80116f7c](0x80116f7c.c) | `FUN_80116f7c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x80116fdc](0x80116fdc.c) | `FUN_80116fdc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80117084） IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x801170d8](0x801170d8.c) | `FUN_801170d8` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x17c 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80117124](0x80117124.c) | `FUN_80117124` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011716c） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80117198](0x80117198.c) | `FUN_80117198` | 功能未能确认；可见将 0x4040 写入 \*DAT\_801172b0 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x801172d4](0x801172d4.c) | `FUN_801172d4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80117322） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011735c](0x8011735c.c) | `FUN_8011735c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011754c） IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x80117764](0x80117764.c) | `FUN_80117764` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011779e） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x801178e8](0x801178e8.c) | `FUN_801178e8` | 功能未能确认；可见将 0 写入 \*DAT\_80117910 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 lw v0,0x20(pc)。核对非连续块和共享尾段 |
| [0x801178f0](0x801178f0.c) | `FUN_801178f0` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_8011790c 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80117914](0x80117914.c) | `FUN_80117914` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011792e） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80117944](0x80117944.c) | `FUN_80117944` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80117968](0x80117968.c) | `FUN_80117968` | 功能未能确认；可见将 0xd8 写入 iVar3 偏移 0x102 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x80117a50](0x80117a50.c) | `FUN_80117a50` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80117a7e） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x80117bc4](0x80117bc4.c) | `FUN_80117bc4` | 功能未能确认。 | 待确认 | — |
| [0x80117bdc](0x80117bdc.c) | `FUN_80117bdc` | 功能未能确认。 | 待确认 | — |
| [0x80117c04](0x80117c04.c) | `FUN_80117c04` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80117c86） IMEM MIPS，入口 addiu sp,-0x58。核对 MIPS16 回调与延迟槽 |
| [0x80117d14](0x80117d14.c) | `FUN_80117d14` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80117d42） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80117d7c](0x80117d7c.c) | `FUN_80117d7c` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80117efc](0x80117efc.c) | `FUN_80117efc` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80117f14](0x80117f14.c) | `FUN_80117f14` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80117fd2） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80118008](0x80118008.c) | `FUN_80118008` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80118020](0x80118020.c) | `FUN_80118020` | 通过函数指针 \*DAT\_8011805c 转发调用。 | 已注释 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80118060](0x80118060.c) | `FUN_80118060` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80118108） IMEM MIPS，入口 addiu sp,-0x50。核对 MIPS16 回调与延迟槽 |
| [0x801182c8](0x801182c8.c) | `FUN_801182c8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x80118338](0x80118338.c) | `FUN_80118338` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80118360](0x80118360.c) | `FUN_80118360` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_80118380 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80118384](0x80118384.c) | `FUN_80118384` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_80118394 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80118398](0x80118398.c) | `FUN_80118398` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x70。核对 MIPS16 回调与延迟槽 |
| [0x8011842c](0x8011842c.c) | `FUN_8011842c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80118566） IMEM MIPS，入口 addiu sp,-0x58。核对 MIPS16 回调与延迟槽 |
| [0x8011864c](0x8011864c.c) | `FUN_8011864c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011883a） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x80118918](0x80118918.c) | `FUN_80118918` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80118942） IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x80118a94](0x80118a94.c) | `FUN_80118a94` | 功能未能确认；可见对 \*DAT\_80118b6c 执行掩码为 0xffef 的按位与操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80118b74](0x80118b74.c) | `FUN_80118b74` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80118cd6） IMEM MIPS，入口 addiu sp,-0x58。核对 MIPS16 回调与延迟槽 |
| [0x80118dc4](0x80118dc4.c) | `FUN_80118dc4` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_80118dd4 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80118dd8](0x80118dd8.c) | `FUN_80118dd8` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_80118de8 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80118dec](0x80118dec.c) | `FUN_80118dec` | 功能未能确认；检查条件 param\_2 == 6。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80118e30](0x80118e30.c) | `FUN_80118e30` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80118e60） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x80118f9c](0x80118f9c.c) | `FUN_80118f9c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80118fdc） IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x80119340](0x80119340.c) | `FUN_80119340` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x801193d0](0x801193d0.c) | `FUN_801193d0` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801193f8](0x801193f8.c) | `FUN_801193f8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80119458） IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x80119598](0x80119598.c) | `FUN_80119598` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011962e） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80119654](0x80119654.c) | `FUN_80119654` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80119684](0x80119684.c) | `FUN_80119684` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80119716](0x80119716.c) | `FUN_80119716` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011977c） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x801197ac](0x801197ac.c) | `FUN_801197ac` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x801197dc](0x801197dc.c) | `FUN_801197dc` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x801198a8](0x801198a8.c) | `FUN_801198a8` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80119918](0x80119918.c) | `FUN_80119918` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80119974） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80119994](0x80119994.c) | `FUN_80119994` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_801199a4 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801199a8](0x801199a8.c) | `FUN_801199a8` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80119a04](0x80119a04.c) | `FUN_80119a04` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80119aec](0x80119aec.c) | `FUN_80119aec` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80119b3a） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80119b48](0x80119b48.c) | `FUN_80119b48` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80119b94） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80119ba0](0x80119ba0.c) | `FUN_80119ba0` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x80119bf4](0x80119bf4.c) | `FUN_80119bf4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80119c22） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80119c30](0x80119c30.c) | `FUN_80119c30` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80119c48） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80119c68](0x80119c68.c) | `FUN_80119c68` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80119d60](0x80119d60.c) | `FUN_80119d60` | 功能未能确认；可见将 10 写入 \*DAT\_80119d94 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80119d9c](0x80119d9c.c) | `FUN_80119d9c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80119dd4](0x80119dd4.c) | `FUN_80119dd4` | 功能未能确认；可见将 0xff 写入 \*DAT\_80119df0 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80119df4](0x80119df4.c) | `FUN_80119df4` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80119e50](0x80119e50.c) | `FUN_80119e50` | 功能未能确认。 | 待确认 | — |
| [0x80119e88](0x80119e88.c) | `FUN_80119e88` | 功能未能确认；可见将 0 写入 \*DAT\_80119f6c 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80119fc4](0x80119fc4.c) | `FUN_80119fc4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011a06a） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011a08c](0x8011a08c.c) | `FUN_8011a08c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011a0a4） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011a0b4](0x8011a0b4.c) | `FUN_8011a0b4` | 功能未能确认。 | 待确认 | — |
| [0x8011a0c8](0x8011a0c8.c) | `FUN_8011a0c8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011a0ee） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011a258](0x8011a258.c) | `FUN_8011a258` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011a2ba） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011a2e0](0x8011a2e0.c) | `FUN_8011a2e0` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x8011a3c0](0x8011a3c0.c) | `FUN_8011a3c0` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011a3ec](0x8011a3ec.c) | `FUN_8011a3ec` | 功能未能确认。 | 待确认 | — |
| [0x8011a41c](0x8011a41c.c) | `FUN_8011a41c` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_8011a42c 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011a430](0x8011a430.c) | `FUN_8011a430` | 功能未能确认。 | 待确认 | — |
| [0x8011a460](0x8011a460.c) | `FUN_8011a460` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011a47c](0x8011a47c.c) | `FUN_8011a47c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011a4aa） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x8011a54c](0x8011a54c.c) | `FUN_8011a54c` | 功能未能确认；检查 \*param\_1 与掩码 0x10 按位与的结果是否为零。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011a574](0x8011a574.c) | `FUN_8011a574` | 功能未能确认；检查 \*param\_1 与掩码 0x2000 按位与的结果是否为零。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 lw v0,0x74(pc)。核对非连续块和共享尾段 |
| [0x8011a580](0x8011a580.c) | `FUN_8011a580` | 功能未能确认；检查 \*param\_1 与掩码 0x2000 按位与的结果是否为零。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x8011a60c](0x8011a60c.c) | `FUN_8011a60c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011a64c](0x8011a64c.c) | `FUN_8011a64c` | 功能未能确认。 | 待确认 | — |
| [0x8011a670](0x8011a670.c) | `FUN_8011a670` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8011a728](0x8011a728.c) | `FUN_8011a728` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011a7d8](0x8011a7d8.c) | `FUN_8011a7d8` | 功能未能确认。 | 待确认 | — |
| [0x8011a8cc](0x8011a8cc.c) | `FUN_8011a8cc` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011a8f8](0x8011a8f8.c) | `FUN_8011a8f8` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_8011a908 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011a90c](0x8011a90c.c) | `FUN_8011a90c` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_8011a91c 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011a920](0x8011a920.c) | `FUN_8011a920` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011a97e） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011a994](0x8011a994.c) | `FUN_8011a994` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 1 处的操作。 | 待确认 | — |
| [0x8011a9bc](0x8011a9bc.c) | `FUN_8011a9bc` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011aa04](0x8011aa04.c) | `FUN_8011aa04` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011aa96](0x8011aa96.c) | `FUN_8011aa96` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011aad0](0x8011aad0.c) | `FUN_8011aad0` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x8011ab88](0x8011ab88.c) | `FUN_8011ab88` | 功能未能确认；可见对 SUB41 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x8011acb4](0x8011acb4.c) | `FUN_8011acb4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011ace8） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011ad18](0x8011ad18.c) | `FUN_8011ad18` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011add8](0x8011add8.c) | `FUN_8011add8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011adf0） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011ae00](0x8011ae00.c) | `FUN_8011ae00` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011ae98](0x8011ae98.c) | `FUN_8011ae98` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011aedc](0x8011aedc.c) | `FUN_8011aedc` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011af20](0x8011af20.c) | `FUN_8011af20` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011af4c） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011af70](0x8011af70.c) | `FUN_8011af70` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011afa8](0x8011afa8.c) | `FUN_8011afa8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011b026） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x8011b0d8](0x8011b0d8.c) | `FUN_8011b0d8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011b126） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011b138](0x8011b138.c) | `FUN_8011b138` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011b20e） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x8011b258](0x8011b258.c) | `FUN_8011b258` | 功能未能确认；可见循环处理逻辑。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011b34c](0x8011b34c.c) | `FUN_8011b34c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011b37c](0x8011b37c.c) | `FUN_8011b37c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011b3a8） IMEM MIPS，入口 addiu sp,-0x50。核对 MIPS16 回调与延迟槽 |
| [0x8011b474](0x8011b474.c) | `FUN_8011b474` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011b4c8](0x8011b4c8.c) | `FUN_8011b4c8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011b4f6） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011b510](0x8011b510.c) | `FUN_8011b510` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011b55e） IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x8011b5d8](0x8011b5d8.c) | `FUN_8011b5d8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011b646） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011b6a4](0x8011b6a4.c) | `FUN_8011b6a4` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011b6e4](0x8011b6e4.c) | `FUN_8011b6e4` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011b738](0x8011b738.c) | `FUN_8011b738` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011b75e） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x8011b8f2](0x8011b8f2.c) | `FUN_8011b8f2` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011b926](0x8011b926.c) | `FUN_8011b926` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011b960](0x8011b960.c) | `FUN_8011b960` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011b9d0](0x8011b9d0.c) | `FUN_8011b9d0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011ba24） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011ba60](0x8011ba60.c) | `FUN_8011ba60` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8011ba64](0x8011ba64.c) | `FUN_8011ba64` | 功能未能确认；可见将 0 写入 \*DAT\_8011badc 的操作。 | 待确认 | — |
| [0x8011bae0](0x8011bae0.c) | `FUN_8011bae0` | 功能未能确认；可见将 0 写入 iVar13 偏移 10 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x8011bc74](0x8011bc74.c) | `FUN_8011bc74` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011bcb4](0x8011bcb4.c) | `FUN_8011bcb4` | 功能未能确认；可见将 0 写入 iVar11 偏移 10 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x8011be68](0x8011be68.c) | `FUN_8011be68` | 功能未能确认。 | 待确认 | — |
| [0x8011be98](0x8011be98.c) | `FUN_8011be98` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011bed8](0x8011bed8.c) | `FUN_8011bed8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011bf06） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011c000](0x8011c000.c) | `FUN_8011c000` | 功能未能确认。 | 待确认 | — |
| [0x8011c044](0x8011c044.c) | `FUN_8011c044` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011c0b4） IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x8011c150](0x8011c150.c) | `FUN_8011c150` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011c17c](0x8011c17c.c) | `FUN_8011c17c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011c19c](0x8011c19c.c) | `FUN_8011c19c` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011c1f8](0x8011c1f8.c) | `FUN_8011c1f8` | 功能未能确认；可见将 4 写入 \*DAT\_8011c238 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011c240](0x8011c240.c) | `FUN_8011c240` | 功能未能确认；检查 \*DAT\_8011c264 与掩码 0x20 按位与的结果是否为零。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011c270](0x8011c270.c) | `FUN_8011c270` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011c2da） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011c33c](0x8011c33c.c) | `FUN_8011c33c` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011c398](0x8011c398.c) | `FUN_8011c398` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x8011c51c](0x8011c51c.c) | `FUN_8011c51c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011c578](0x8011c578.c) | `FUN_8011c578` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011c592） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011c5ac](0x8011c5ac.c) | `FUN_8011c5ac` | 功能未能确认；通过 DAT\_8011c640 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011c65c](0x8011c65c.c) | `FUN_8011c65c` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011c6e8](0x8011c6e8.c) | `FUN_8011c6e8` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011c70c](0x8011c70c.c) | `FUN_8011c70c` | 功能未能确认；可见将 0x20a 写入 puVar2 偏移 1 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011c7fc](0x8011c7fc.c) | `FUN_8011c7fc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011c852） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011c8f0](0x8011c8f0.c) | `FUN_8011c8f0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011c962） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011c974](0x8011c974.c) | `FUN_8011c974` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011c98a） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011c9a4](0x8011c9a4.c) | `FUN_8011c9a4` | 功能未能确认；可见将 0x58 写入 iVar2 偏移 0x285 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011caf4](0x8011caf4.c) | `FUN_8011caf4` | 功能未能确认；检查 \*DAT\_8011cbdc 与掩码 8 按位与的结果是否为零。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x8011cbe8](0x8011cbe8.c) | `FUN_8011cbe8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011cc62） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011ccdc](0x8011ccdc.c) | `FUN_8011ccdc` | 通过函数指针 \*DAT\_8011ccf0 转发调用。 | 已注释 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011ccf8](0x8011ccf8.c) | `FUN_8011ccf8` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011cd18](0x8011cd18.c) | `FUN_8011cd18` | 功能未能确认。 | 待确认 | — |
| [0x8011cd4c](0x8011cd4c.c) | `FUN_8011cd4c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x58。核对 MIPS16 回调与延迟槽 |
| [0x8011ce30](0x8011ce30.c) | `FUN_8011ce30` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011ce7c） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011ce90](0x8011ce90.c) | `FUN_8011ce90` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x8011cfe0](0x8011cfe0.c) | `FUN_8011cfe0` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_8011d000 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011d004](0x8011d004.c) | `FUN_8011d004` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011d040](0x8011d040.c) | `FUN_8011d040` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011d0ac](0x8011d0ac.c) | `FUN_8011d0ac` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011d118](0x8011d118.c) | `FUN_8011d118` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011d190](0x8011d190.c) | `FUN_8011d190` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011d1e4） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011d204](0x8011d204.c) | `FUN_8011d204` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8011d208](0x8011d208.c) | `FUN_8011d208` | 功能未能确认。 | 待确认 | — |
| [0x8011d244](0x8011d244.c) | `FUN_8011d244` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011d2aa） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x8011d2c8](0x8011d2c8.c) | `FUN_8011d2c8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8011d304](0x8011d304.c) | `FUN_8011d304` | 功能未能确认；可见将 0 写入 \*DAT\_8011d39c 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011d3bc](0x8011d3bc.c) | `FUN_8011d3bc` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0xa0。核对 MIPS16 回调与延迟槽 |
| [0x8011d454](0x8011d454.c) | `FUN_8011d454` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011d4da） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x8011d55c](0x8011d55c.c) | `FUN_8011d55c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011d5ac） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x8011d638](0x8011d638.c) | `FUN_8011d638` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011d650](0x8011d650.c) | `FUN_8011d650` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011d6e0） IMEM MIPS，入口 addiu sp,-0x58。核对 MIPS16 回调与延迟槽 |
| [0x8011d8c0](0x8011d8c0.c) | `FUN_8011d8c0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011d8d2） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011d8f4](0x8011d8f4.c) | `FUN_8011d8f4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011d9f0） IMEM MIPS，入口 addiu sp,-0x50。核对 MIPS16 回调与延迟槽 |
| [0x8011dad8](0x8011dad8.c) | `FUN_8011dad8` | 功能未能确认。 | 待确认 | — |
| [0x8011db18](0x8011db18.c) | `FUN_8011db18` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011db66） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x8011dbf0](0x8011dbf0.c) | `FUN_8011dbf0` | 功能未能确认；可见将 0 写入 iVar12 偏移 0x2e 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x8011ded4](0x8011ded4.c) | `FUN_8011ded4` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 cmpi a0,0x2。核对非连续块和共享尾段 |
| [0x8011deea](0x8011deea.c) | `FUN_8011deea` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
