// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039988
// 地址：0x80039988
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039988(void)

{
  undefined2 in_v0;
  undefined2 in_v1;
  int unaff_s0;
  int unaff_s1;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000028;
  byte in_stack_00000034;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined2 *)(&DAT_802001c8 + (unaff_s0 + 0x19b4) * 2) = in_stack_00000028;
  *(undefined2 *)(&DAT_802001c8 + (unaff_s0 + 0x1b34) * 2) = in_v1;
  *(undefined2 *)(&DAT_802001c8 + (unaff_s0 + 0x1ab4) * 2) = in_v0;
  *(undefined2 *)(&DAT_802001c8 + (unaff_s0 + 0x1a34) * 2) = in_stack_00000020;
  *(byte *)(unaff_s1 + 0x41) = *(byte *)(unaff_s1 + 0x41) & 0xc0 | in_stack_00000034 & 0x3f;
                    /* WARNING: Could not recover jumptable at 0x80039a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
