// 功能：功能未能确认。比较 v0 与 1，通过 0x8011b374 的字面量 0x80011cfd 转交处理。
// 名称：FUN_8011b34c
// 地址：0x8011b34c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_8011b34c(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (*pcRam8011b374)(0xf0);
  uVar2 = (*pcRam8011b378)(2);
  return (uVar2 & uVar1) != 0;
}
