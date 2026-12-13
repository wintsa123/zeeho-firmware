// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011d8c0
// 地址：0x8011d8c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d8c0(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(param_1 + 0x80);
  while (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar1 + 0x28);
    (*DAT_8011d8f0)(*DAT_8011d8ec);
    iVar1 = *(int *)(param_1 + 0x80);
  }
                    /* WARNING: Could not recover jumptable at 0x8011d8d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
