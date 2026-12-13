// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112ce8
// 地址：0x80112ce8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112ce8(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = (*(code *)*DAT_80112d28)();
  bVar1 = 0;
  if ((iVar2 == 0) || (bVar1 = *DAT_80112d2c + 1, *DAT_80112d2c < 10)) {
    *DAT_80112d2c = bVar1;
  }
  else {
    iVar2 = (*DAT_80112d30)();
    if ((iVar2 == 1) && (iVar2 = (*DAT_80112d34)(0x200), iVar2 != 0)) {
      (*DAT_80112d38)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80112d22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
