// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80117914
// 地址：0x80117914
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80117914(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if (*DAT_80117934 != -1) {
    (*DAT_80117938)();
  }
  (*DAT_8011793c)();
                    /* WARNING: Could not recover jumptable at 0x8011792e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
