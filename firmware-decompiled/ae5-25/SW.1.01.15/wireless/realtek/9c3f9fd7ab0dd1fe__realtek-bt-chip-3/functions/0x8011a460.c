// 功能：功能未能确认。
// 名称：FUN_8011a460
// 地址：0x8011a460
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

uint FUN_8011a460(void)

{
  int iVar1;

  iVar1 = (*DAT_8011a478)();
                    /* WARNING: Treating indirect jump as return */
  return (uint)-iVar1 >> 0x1f;
}
