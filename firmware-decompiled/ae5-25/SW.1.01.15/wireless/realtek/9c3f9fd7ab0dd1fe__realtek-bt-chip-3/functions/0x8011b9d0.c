// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011b9d0
// 地址：0x8011b9d0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b9d0(int param_1)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  for (uVar1 = 0; uVar1 < *(byte *)(DAT_8011ba48 + 2); uVar1 = uVar1 + 1 & 0xff) {
    if (*(short *)(DAT_8011ba5c + (uVar1 + 4) * 2) ==
        *(short *)(DAT_8011ba4c + param_1 * 700 + 0x254)) goto LAB_8011ba20;
  }
  iVar2 = DAT_8011ba4c + param_1 * 700;
  uVar1 = (*DAT_8011ba50)(*(undefined1 *)(iVar2 + 0xd7),*(undefined1 *)(iVar2 + 0xcc));
  (*(code *)*DAT_8011ba58)(400,~(4 << (uVar1 & 0x1f)) & (uint)*DAT_8011ba54);
LAB_8011ba20:
                    /* WARNING: Could not recover jumptable at 0x8011ba24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
