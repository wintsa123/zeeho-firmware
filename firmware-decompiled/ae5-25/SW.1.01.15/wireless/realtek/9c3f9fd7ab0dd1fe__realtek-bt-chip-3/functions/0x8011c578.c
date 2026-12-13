// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011c578
// 地址：0x8011c578
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c578(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_8011c5a0 & 0x10) == 0) {
    uVar1 = (*DAT_8011c5a8)(0);
  }
  else {
    uVar1 = (uint)DAT_8011c5a0[0x16];
  }
  (*DAT_8011c5a4)(uVar1);
                    /* WARNING: Could not recover jumptable at 0x8011c592. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
