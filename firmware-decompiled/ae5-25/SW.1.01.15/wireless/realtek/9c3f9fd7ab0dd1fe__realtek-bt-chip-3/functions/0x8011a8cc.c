// 功能：功能未能确认。
// 名称：FUN_8011a8cc
// 地址：0x8011a8cc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a8cc(undefined1 *param_1)

{
  int iVar1;

  (*DAT_8011a8f0)();
  iVar1 = DAT_8011a8f4;
  *(undefined1 *)(DAT_8011a8f4 + 0x3e) = *param_1;
  *(undefined1 *)(iVar1 + 0x44) = param_1[9];
                    /* WARNING: Treating indirect jump as return */
  return;
}
