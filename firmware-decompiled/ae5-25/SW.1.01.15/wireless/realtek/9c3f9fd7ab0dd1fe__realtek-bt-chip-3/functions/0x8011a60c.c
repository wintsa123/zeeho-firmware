// 功能：功能未能确认。
// 名称：FUN_8011a60c
// 地址：0x8011a60c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a60c(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1 >> 0xc & 1;
  *DAT_8011a640 = (char)uVar1;
  (*DAT_8011a648)(4,0xfe,0x12ea,0x4684,1,PTR_DAT_8011a644,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
