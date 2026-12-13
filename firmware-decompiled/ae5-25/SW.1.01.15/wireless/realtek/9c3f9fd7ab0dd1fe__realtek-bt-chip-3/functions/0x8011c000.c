// 功能：功能未能确认。
// 名称：FUN_8011c000
// 地址：0x8011c000
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c000(void)

{
  uint uVar1;

  uVar1 = *DAT_8011c040;
  *DAT_8011c040 = (uVar1 >> 8 & 0xcf | 0x20) << 8 | uVar1 & 0xffff0000 | uVar1 & 0xcf | 0x20;
  return;
}
