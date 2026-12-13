// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039b64
// 地址：0x80039b64
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039b64(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

                    /* WARNING: Could not recover jumptable at 0x80039c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + -0xe64,0x8003e008);
  return;
}
