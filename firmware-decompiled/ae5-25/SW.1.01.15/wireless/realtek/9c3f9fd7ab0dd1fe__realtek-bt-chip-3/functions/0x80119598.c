// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80119598
// 地址：0x80119598
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119598(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = DAT_8011963c;
  if (*(char *)(DAT_8011963c + 0x13) != '\0') {
    (*DAT_80119648)((-(uint)*DAT_80119644 >> 0x1f) << 4 |
                    (*DAT_80119634 >> 5 & 1) << 3 | *(byte *)(DAT_80119638 + 0x1d0) & 1 |
                    (*(byte *)(DAT_8011963c + 0x45) & 1) << 5 |
                    (*(byte *)(DAT_8011963c + 0x41) & 1) << 2 | (*DAT_80119640 & 1) << 6,
                    (DAT_80119644[8] < 2 ^ 1) << 7);
    (*(code *)*DAT_80119650)(0x21a,*DAT_8011964c | 1);
    *(undefined1 *)(iVar1 + 0x13) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8011962e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
