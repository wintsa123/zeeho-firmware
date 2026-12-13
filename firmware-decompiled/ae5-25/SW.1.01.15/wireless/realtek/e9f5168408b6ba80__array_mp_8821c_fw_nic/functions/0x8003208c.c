// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003208c
// 地址：0x8003208c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8003208c(void)

{
  code *UNRECOVERED_JUMPTABLE;

  FUN_800315d0(DAT_80207edd);
                    /* WARNING: Could not recover jumptable at 0x800320fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
