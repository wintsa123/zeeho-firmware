// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112dbc
// 地址：0x80112dbc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112dbc(void)

{
  undefined1 *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  puVar1 = DAT_80112dec;
  if (*DAT_80112de8 == '\0') {
    iVar2 = (*DAT_80112df0)(2);
    *puVar1 = 0;
    if (iVar2 == 0) goto LAB_80112dda;
  }
  *puVar1 = 1;
LAB_80112dda:
                    /* WARNING: Could not recover jumptable at 0x80112de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
