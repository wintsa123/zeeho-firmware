// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80119bf4
// 地址：0x80119bf4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119bf4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == 1) {
    (*DAT_80119c28)(*(undefined4 *)(param_1 + 0x14),param_3);
  }
  (*DAT_80119c2c)(param_1,param_2,param_3,param_4);
                    /* WARNING: Could not recover jumptable at 0x80119c22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
