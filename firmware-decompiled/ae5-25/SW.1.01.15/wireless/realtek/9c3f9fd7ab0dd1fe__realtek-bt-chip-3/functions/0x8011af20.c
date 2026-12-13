// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011af20
// 地址：0x8011af20
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011af20(void)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_8011af64 & 1) == 0) {
    if ((*DAT_8011af64 & 4) == 0) goto LAB_8011af4a;
    uVar3 = 0xfdff;
    uVar2 = *DAT_8011af68;
    pcVar1 = (code *)*DAT_8011af6c;
  }
  else {
    uVar2 = 0xffff;
    uVar3 = *DAT_8011af68 | 0x200;
    pcVar1 = (code *)*DAT_8011af6c;
  }
  (*pcVar1)(0x290,uVar3 & uVar2);
LAB_8011af4a:
                    /* WARNING: Could not recover jumptable at 0x8011af4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
