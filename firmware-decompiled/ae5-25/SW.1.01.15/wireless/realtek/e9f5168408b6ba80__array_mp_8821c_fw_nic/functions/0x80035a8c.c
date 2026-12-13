// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80035a8c
// 地址：0x80035a8c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80035a8c(void)

{
  code *in_stack_00000010;
  code *UNRECOVERED_JUMPTABLE;

  (*in_stack_00000010)();
                    /* WARNING: Could not recover jumptable at 0x80035abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
