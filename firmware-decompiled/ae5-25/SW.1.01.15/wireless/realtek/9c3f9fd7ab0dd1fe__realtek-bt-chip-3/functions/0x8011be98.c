// 功能：功能未能确认。
// 名称：FUN_8011be98
// 地址：0x8011be98
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011be98(uint param_1)

{
  ushort uVar1;

  uVar1 = *DAT_8011bed0;
  if ((uVar1 >> 8 & 0x3f) == param_1) {
    uVar1 = uVar1 | 0x3f00;
  }
  *DAT_8011bed0 = uVar1;
  (*DAT_8011bed4)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
