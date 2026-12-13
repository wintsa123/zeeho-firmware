// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011add8
// 地址：0x8011add8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011add8(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;

  pcVar1 = DAT_8011adfc;
  if (*DAT_8011adf8 != *(char *)(DAT_8011adf4 + 2)) {
    *DAT_8011adf8 = *(char *)(DAT_8011adf4 + 2);
    (*pcVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x8011adf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
