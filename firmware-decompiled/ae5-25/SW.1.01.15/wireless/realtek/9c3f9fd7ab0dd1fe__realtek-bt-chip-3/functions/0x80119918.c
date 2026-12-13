// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80119918
// 地址：0x80119918
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119918(void)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = 0;
  do {
    iVar1 = DAT_8011998c + uVar2 * 700;
    if (((*(char *)(iVar1 + 0xcf) == '\x01') && (*(char *)(iVar1 + 0x206) != '\0')) &&
       (iVar1 = (*DAT_80119990)(*(undefined2 *)(iVar1 + 0x254)), iVar1 == 0)) break;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 10);
                    /* WARNING: Could not recover jumptable at 0x80119974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
