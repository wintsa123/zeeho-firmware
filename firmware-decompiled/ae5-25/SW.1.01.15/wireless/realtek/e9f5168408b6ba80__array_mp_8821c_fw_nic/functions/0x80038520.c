// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80038520
// 地址：0x80038520
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80038520(void)

{
  undefined1 in_stack_00000018;
  undefined4 in_stack_00000024;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80107c00(in_stack_00000024,in_stack_00000018);
                    /* WARNING: Could not recover jumptable at 0x80038534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
