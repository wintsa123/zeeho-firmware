// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80039c8c
// 地址：0x80039c8c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80039cd6) overlaps instruction at (ram,0x80039cd2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80039c8c(void)

{
  int extraout_v1;
  int unaff_s0;
  undefined4 in_stack_00000018;
  code *UNRECOVERED_JUMPTABLE;
  uint *in_stack_00000030;

  FUN_80039d08(0xd30);
  (**(code **)(unaff_s0 + 0x74d0))(in_stack_00000030,*(undefined4 *)(extraout_v1 + -0x1cb0),0);
  if ((_DAT_8003e370 & *in_stack_00000030) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f210,0x8003dfe8,0,in_stack_00000018);
  }
                    /* WARNING: Could not recover jumptable at 0x80039ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
