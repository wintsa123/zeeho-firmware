// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039530
// 地址：0x80039530
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039530(undefined4 param_1,undefined4 param_2)

{
  uint in_v0;
  undefined4 in_stack_0000003c;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 & 1) != 0) {
    param_1 = 0x8003f0f0;
    param_2 = in_stack_0000003c;
  }
                    /* WARNING: Could not recover jumptable at 0x80039a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return;
}
