// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80111f18
// 地址：0x80111f18
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80111f18(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*(byte *)(param_1 + 3) & 9) != 0) {
    (*DAT_80111f34)();
  }
                    /* WARNING: Could not recover jumptable at 0x80111f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
