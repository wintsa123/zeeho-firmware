// 功能：功能未能确认。
// 名称：FUN_8011d208
// 地址：0x8011d208
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

uint FUN_8011d208(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & DAT_8011d238);
  uVar1 = (param_1 & DAT_8011d23c) + (param_1 >> 2 & DAT_8011d23c);
  return (DAT_8011d240 & (uVar1 >> 4) + uVar1) * 0x1010101 >> 0x18;
}
