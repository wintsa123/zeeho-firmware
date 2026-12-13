// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011db18
// 地址：0x8011db18
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011db18(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;

  piVar4 = *(int **)(param_1 + 0x40c);
  if (*DAT_8011dbd0 == '\0') {
    bVar1 = *(byte *)(param_1 + 1) >> 4;
    if ((bVar1 & 3) != 0) {
      if ((bVar1 & 3) != 2) goto LAB_8011db50;
      goto LAB_8011db3e;
    }
    uVar2 = 2;
  }
  else {
    *piVar4 = -1;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xcf | 0x20;
LAB_8011db3e:
    uVar2 = 0;
  }
  *(undefined1 *)(param_2 + 0x247) = uVar2;
LAB_8011db50:
  iVar6 = *piVar4;
  if (iVar6 == -1) {
    *(undefined1 *)(param_2 + 0x247) = 1;
  }
  else if (((*(char *)(param_2 + 0x247) != '\x01') && (*(char *)(param_2 + 0x247) != '\x02')) &&
          (param_3 != 0)) {
    (*DAT_8011dbd4)();
    uVar3 = (*DAT_8011dbd8)();
    uVar5 = CONCAT22(*DAT_8011dbdc,*DAT_8011dbe0) & DAT_8011dbe4;
    if ((int)uVar5 < iVar6) {
      uVar5 = uVar5 | DAT_8011dbe8;
    }
    if (param_3 < (int)(uVar5 - iVar6)) {
      *(undefined1 *)(param_2 + 0x247) = 1;
    }
    (*DAT_8011dbec)(uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x8011db66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
