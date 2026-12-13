// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003837c
// 地址：0x8003837c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8003837c(void)

{
  int unaff_s0;
  undefined1 in_stack_00000018;
  undefined4 in_stack_00000024;
  int in_stack_00000030;
  code *UNRECOVERED_JUMPTABLE;

  if (in_stack_00000030 == 1) {
    *(byte *)(unaff_s0 + 0x26) = *(byte *)(unaff_s0 + 0x26) & 0xe7;
  }
  *(byte *)(unaff_s0 + 0x23) = *(byte *)(unaff_s0 + 0x23) & 0xf | 0x10;
  FUN_80107c00(in_stack_00000024,in_stack_00000018,in_stack_00000030 != 1);
                    /* WARNING: Could not recover jumptable at 0x80038534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
