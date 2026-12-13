// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801031cc
// 地址：0x801031cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801031de) overlaps instruction at (ram,0x801031da)
    */

void FUN_801031cc(void)

{
  int in_v0;
  undefined4 in_stack_00000010;
  code *UNRECOVERED_JUMPTABLE;

  if (in_v0 != 0) {
    func_0x8003c0a0();
  }
  FUN_80032ab0(in_stack_00000010);
                    /* WARNING: Could not recover jumptable at 0x801031e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
