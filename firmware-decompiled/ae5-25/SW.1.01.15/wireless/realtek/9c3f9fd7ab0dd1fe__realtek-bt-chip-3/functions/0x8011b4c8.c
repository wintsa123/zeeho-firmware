// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011b4c8
// 地址：0x8011b4c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b4c8(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = (*(code *)*DAT_8011b500)();
  bVar1 = 0;
  if ((iVar2 == 0) || (bVar1 = *DAT_8011b504 + 1, *DAT_8011b504 < 10)) {
    *DAT_8011b504 = bVar1;
  }
  else {
    iVar2 = (*DAT_8011b508)();
    if (iVar2 == 1) {
      (*DAT_8011b50c)(0x200);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011b4f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
