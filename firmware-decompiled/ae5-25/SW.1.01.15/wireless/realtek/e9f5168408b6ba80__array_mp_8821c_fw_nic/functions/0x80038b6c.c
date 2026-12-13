// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80038b6c
// 地址：0x80038b6c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80038b6c(void)

{
  undefined1 in_v0;
  int unaff_s0;
  undefined4 in_stack_00000024;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined1 *)(unaff_s0 + 0x21) = in_v0;
  *(byte *)(unaff_s0 + 0x20) = *(byte *)(unaff_s0 + 0x20) & 199;
  FUN_801093bc(in_stack_00000024);
                    /* WARNING: Could not recover jumptable at 0x80038bd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
