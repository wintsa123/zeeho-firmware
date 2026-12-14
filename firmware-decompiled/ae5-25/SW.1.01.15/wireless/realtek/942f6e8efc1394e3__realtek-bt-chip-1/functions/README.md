<!-- index_readmes.py -->

# realtek-bt-chip-1 · MIPS:LE:32:16e · 942f6e8efc13 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 68 · 未确认 65 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 62 · 已解释 0 · 剩余疑点 62

建议从 0x80111b60 → 0x80111fbc → 0x80113eb4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x80111b60–0x8011435c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x80111b60](0x80111b60.c) | `FUN_80111b60` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80111cc4](0x80111cc4.c) | `FUN_80111cc4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80111d14） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80111dc4](0x80111dc4.c) | `FUN_80111dc4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80111e14） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80111e28](0x80111e28.c) | `FUN_80111e28` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80111f02） IMEM MIPS，入口 addiu sp,-0x60。核对 MIPS16 回调与延迟槽 |
| [0x80111f18](0x80111f18.c) | `FUN_80111f18` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80111f2e） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80111f38](0x80111f38.c) | `FUN_80111f38` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80111fa0） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80111fbc](0x80111fbc.c) | `FUN_80111fbc` | 通过 DAT\_80111fcc 指向的例程转发调用，间接跳转目标未确认。 | 已注释、重点复核 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80111fd0](0x80111fd0.c) | `FUN_80111fd0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011200c） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80112024](0x80112024.c) | `FUN_80112024` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112060） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80112074](0x80112074.c) | `FUN_80112074` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x801120b8](0x801120b8.c) | `FUN_801120b8` | 功能未能确认；可见将 0 写入 \*DAT\_801120ec 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80112104](0x80112104.c) | `FUN_80112104` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011214c） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011215c](0x8011215c.c) | `FUN_8011215c` | 功能未能确认；可见将 0 写入 \*DAT\_801121f4 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80112214](0x80112214.c) | `FUN_80112214` | 功能未能确认；可见将 0 写入 \*DAT\_8011226c 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011227c](0x8011227c.c) | `FUN_8011227c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112306） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80112328](0x80112328.c) | `FUN_80112328` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801123a4） IMEM MIPS，入口 addiu sp,-0x40。核对 MIPS16 回调与延迟槽 |
| [0x801123e0](0x801123e0.c) | `FUN_801123e0` | 功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x50 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80112458](0x80112458.c) | `FUN_80112458` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801124d4） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x801124f4](0x801124f4.c) | `FUN_801124f4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801125a4） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x801125d0](0x801125d0.c) | `FUN_801125d0` | 功能未能确认；可见将 0xffffffff 写入 iVar3 偏移 0x50 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80112760](0x80112760.c) | `FUN_80112760` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x801127e8](0x801127e8.c) | `FUN_801127e8` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011282c](0x8011282c.c) | `FUN_8011282c` | 功能未能确认。 | 待确认 | — |
| [0x80112a84](0x80112a84.c) | `FUN_80112a84` | 功能未能确认。 | 待确认 | — |
| [0x80112abc](0x80112abc.c) | `FUN_80112abc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112b56） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80112ba8](0x80112ba8.c) | `FUN_80112ba8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x80112c74](0x80112c74.c) | `FUN_80112c74` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80112ca4](0x80112ca4.c) | `FUN_80112ca4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112cd8） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80112ce8](0x80112ce8.c) | `FUN_80112ce8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112d22） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80112d3c](0x80112d3c.c) | `FUN_80112d3c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112d9a） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80112dbc](0x80112dbc.c) | `FUN_80112dbc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112de4） IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80112df4](0x80112df4.c) | `FUN_80112df4` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80112e24](0x80112e24.c) | `FUN_80112e24` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112eb0） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x80112ed4](0x80112ed4.c) | `FUN_80112ed4` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80112f04](0x80112f04.c) | `FUN_80112f04` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80112fb0](0x80112fb0.c) | `FUN_80112fb0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x80112fd8） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80112fe4](0x80112fe4.c) | `FUN_80112fe4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011304e） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x80113068](0x80113068.c) | `FUN_80113068` | 功能未能确认；检查 \*param\_1 与掩码 0x10 按位与的结果是否为零。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113090](0x80113090.c) | `FUN_80113090` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x801130ec](0x801130ec.c) | `FUN_801130ec` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80113120](0x80113120.c) | `FUN_80113120` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011317a） IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80113190](0x80113190.c) | `FUN_80113190` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801131e8） IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x801131f4](0x801131f4.c) | `FUN_801131f4` | 功能未能确认；根据 \*(char \*)(param\_1 + 2) + -0x2a 分派处理分支。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x50。核对 MIPS16 回调与延迟槽 |
| [0x8011342c](0x8011342c.c) | `FUN_8011342c` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_8011343c 的调用。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113440](0x80113440.c) | `FUN_80113440` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113470](0x80113470.c) | `FUN_80113470` | 功能未能确认；可见对 \*DAT\_8011355c 执行掩码为 0x80 的按位或操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80113560](0x80113560.c) | `FUN_80113560` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801135fe） IMEM MIPS，入口 addiu sp,-0x38。核对 MIPS16 回调与延迟槽 |
| [0x80113620](0x80113620.c) | `FUN_80113620` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801136c4](0x801136c4.c) | `FUN_801136c4` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x48。核对 MIPS16 回调与延迟槽 |
| [0x801137b0](0x801137b0.c) | `FUN_801137b0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x801137cc） IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x801137dc](0x801137dc.c) | `FUN_801137dc` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113850](0x80113850.c) | `FUN_80113850` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x8011393c](0x8011393c.c) | `FUN_8011393c` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80113a44](0x80113a44.c) | `FUN_80113a44` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113a70](0x80113a70.c) | `FUN_80113a70` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80113b20](0x80113b20.c) | `FUN_80113b20` | 功能未能确认；可见将 0xffff 写入 iVar2 偏移 0x1a 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x30。核对 MIPS16 回调与延迟槽 |
| [0x80113bdc](0x80113bdc.c) | `FUN_80113bdc` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113c54](0x80113c54.c) | `FUN_80113c54` | 功能未能确认；可见将 10 写入 \*DAT\_80113c88 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113c90](0x80113c90.c) | `FUN_80113c90` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113cc8](0x80113cc8.c) | `FUN_80113cc8` | 功能未能确认；可见将 0xff 写入 iVar2 偏移 8 处的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x18。核对 MIPS16 回调与延迟槽 |
| [0x80113d04](0x80113d04.c) | `FUN_80113d04` | 功能未能确认；可见将 0 写入 \*DAT\_80113dc8 的操作。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x20。核对 MIPS16 回调与延迟槽 |
| [0x80113df0](0x80113df0.c) | `FUN_80113df0` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80113eb4](0x80113eb4.c) | `FUN_80113eb4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x80113eb8](0x80113eb8.c) | `FUN_80113eb8` | 功能未能确认；可见将 0 写入 \*DAT\_80113ff4 的操作。 | 待确认 | — |
| [0x80113ff8](0x80113ff8.c) | `FUN_80113ff8` | 功能未能确认。 | 待确认 | unresolved 间接跳转按返回表示 IMEM MIPS，入口 addiu sp,-0x28。核对 MIPS16 回调与延迟槽 |
| [0x80114038](0x80114038.c) | `FUN_80114038` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8011404c](0x8011404c.c) | `FUN_8011404c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011432e） IMEM MIPS，入口 addiu sp,-0xd0。核对 MIPS16 回调与延迟槽 |
| [0x8011435c](0x8011435c.c) | `FUN_8011435c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x8011490c） IMEM MIPS，入口 addiu sp,-0xf0。核对 MIPS16 回调与延迟槽 |
