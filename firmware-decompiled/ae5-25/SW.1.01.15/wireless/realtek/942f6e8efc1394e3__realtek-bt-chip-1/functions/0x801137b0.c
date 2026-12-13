// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801137b0
// 地址：0x801137b0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_801137b0(char param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_801137d4;
  if (*DAT_801137d0 != param_1) {
    *DAT_801137d0 = param_1;
    (*DAT_801137d8)(0x27,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x801137cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
