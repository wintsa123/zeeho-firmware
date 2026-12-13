// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039fd4
// 地址：0x80039fd4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039fd4(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;

                    /* WARNING: Could not recover jumptable at 0x8003a38e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + -0xe64,param_2 + -0x1f94);
  return;
}
