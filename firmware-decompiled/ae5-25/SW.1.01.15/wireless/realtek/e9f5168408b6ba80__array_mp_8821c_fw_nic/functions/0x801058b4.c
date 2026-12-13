// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801058b4
// 地址：0x801058b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_801058b4(void)

{
  code *UNRECOVERED_JUMPTABLE;

  FUN_80039e80();
                    /* WARNING: Could not recover jumptable at 0x801058c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
