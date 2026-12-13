// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003a8e4
// 地址：0x8003a8e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8003a8e4(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 != 0) && (iVar1 = FUN_8010a390(), iVar1 != 0)) {
    func_0x80109f88(param_1,param_2);
    FUN_8010a588(param_1,param_3,param_4);
  }
                    /* WARNING: Could not recover jumptable at 0x8003a926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
