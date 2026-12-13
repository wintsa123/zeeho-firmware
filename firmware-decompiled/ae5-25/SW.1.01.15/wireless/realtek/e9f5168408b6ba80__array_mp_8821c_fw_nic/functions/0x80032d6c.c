// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80032d6c
// 地址：0x80032d6c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80032dd8) overlaps instruction at (ram,0x80032dd4)
    */
/* WARNING: Removing unreachable block (ram,0x80032d60) */
/* WARNING: Removing unreachable block (ram,0x80032dc0) */

void FUN_80032d6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int in_v1;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *unaff_s0;
  int unaff_s1;
  int in_lo;
  uint in_stack_00000020;
  code *in_stack_00000034;

  FUN_80109b3c(param_1 + 0x2e28,*(undefined4 *)((in_lo + unaff_s1 + 0x3f6) * 4 + in_v1),param_3,
               *(undefined1 *)(in_lo + in_v1 + unaff_s1 + 0x1038));
  in_stack_00000020 = in_stack_00000020 + 1 & 0xff;
  FUN_80104c68(0);
  FUN_80035700();
  *(undefined1 *)(extraout_v1 + 0x10) = 0x10;
  *(undefined2 *)(extraout_v1 + 0x1e) = 7;
  *(undefined1 *)(extraout_v1 + 0x12) = *unaff_s0;
  param_5._3_1_ = DAT_802042f5 << 1 | (byte)unaff_s0[2] >> 1 & 1 | param_5._3_1_;
  UNRECOVERED_JUMPTABLE = in_stack_00000034;
  (*DAT_802072b8)(&param_5);
                    /* WARNING: Could not recover jumptable at 0x80032e16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
