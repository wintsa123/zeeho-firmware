// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011a08c
// 地址：0x8011a08c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a08c(uint param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_8011a0ac;
  if (*DAT_8011a0a8 != param_1) {
    *DAT_8011a0a8 = (byte)param_1;
    (*DAT_8011a0b0)(0x27,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8011a0a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
