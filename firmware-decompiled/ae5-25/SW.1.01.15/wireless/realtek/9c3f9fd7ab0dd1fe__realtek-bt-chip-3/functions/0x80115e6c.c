// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80115e6c
// 地址：0x80115e6c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115e6c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((*DAT_80115ea4 & 1) != 0) && (*(int *)(DAT_80115ea4 + 8) != 0)) {
    (*DAT_80115ea8)();
  }
  iVar1 = DAT_80115eac;
  if (*(char *)(DAT_80115eac + 3) != '\0') {
    (*DAT_80115eb0)(*(undefined1 *)(DAT_80115eac + 2));
    *(bool *)(iVar1 + 2) = *(char *)(iVar1 + 2) == '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x80115e9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
