// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011c974
// 地址：0x8011c974
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c974(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_8011c998 & 8) == 0) {
    (*DAT_8011c9a0)();
  }
  else {
    (*DAT_8011c99c)(DAT_8011c998[0x15]);
  }
                    /* WARNING: Could not recover jumptable at 0x8011c98a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
