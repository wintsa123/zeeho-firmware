// 功能：功能未能确认。
// 名称：FUN_8011b34c
// 地址：0x8011b34c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

bool FUN_8011b34c(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (*DAT_8011b374)(0xf0);
  uVar2 = (*DAT_8011b378)(2);
                    /* WARNING: Treating indirect jump as return */
  return (uVar2 & uVar1) != 0;
}
