// 功能：功能未能确认。按 v0 是否为零选择路径，通过 0x80113468 的字面量 0x80011ff9 转交处理。
// 名称：FUN_80113440
// 地址：0x80113440
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_80113440(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (*pcRam80113468)(0xf0);
  uVar2 = (*pcRam8011346c)(2);
  return (uVar2 & uVar1) != 0;
}
