// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003924e
// 地址：0x8003924e
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8003924e(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,code *UNRECOVERED_JUMPTABLE)

{
  undefined1 in_v0;

  *(undefined1 *)(param_3 + 0x1d) = in_v0;
  FUN_8010411c(param_5,param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x800392fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
