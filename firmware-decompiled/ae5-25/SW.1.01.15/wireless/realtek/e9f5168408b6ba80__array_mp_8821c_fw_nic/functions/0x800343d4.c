// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800343d4
// 地址：0x800343d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800343d4(void)

{
  code *in_v0;
  code *UNRECOVERED_JUMPTABLE;

  (*in_v0)();
                    /* WARNING: Could not recover jumptable at 0x800343de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
