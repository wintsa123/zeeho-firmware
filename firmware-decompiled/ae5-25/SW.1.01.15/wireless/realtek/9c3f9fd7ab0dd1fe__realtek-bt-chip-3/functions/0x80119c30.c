// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80119c30
// 地址：0x80119c30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119c30(void)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_80119c60;
  if (*DAT_80119c5c == '\0') {
    iVar3 = (*DAT_80119c64)(2);
    bVar2 = iVar3 != 0;
  }
  else {
    bVar2 = true;
  }
  *(bool *)uVar1 = bVar2;
                    /* WARNING: Could not recover jumptable at 0x80119c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
