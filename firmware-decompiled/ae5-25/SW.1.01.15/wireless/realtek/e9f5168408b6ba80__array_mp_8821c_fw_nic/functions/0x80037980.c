// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80037980
// 地址：0x80037980
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80037980(void)

{
  code *UNRECOVERED_JUMPTABLE;

                    /* WARNING: Could not recover jumptable at 0x8003798c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
