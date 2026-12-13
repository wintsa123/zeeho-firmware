// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038358
// 地址：0x80038358
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003852c) overlaps instruction at (ram,0x80038528)
    */

void FUN_80038358(char param_1,undefined4 param_2,undefined4 param_3)

{
  byte in_v0;
  int unaff_s0;
  byte in_stack_00000018;
  undefined4 in_stack_00000024;
  byte in_stack_00000028;
  int in_stack_00000030;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 & -param_1) == 0) {
    in_stack_00000018 = -param_1 | in_stack_00000028;
    param_3 = 1;
    if (in_stack_00000030 == 1) {
      *(byte *)(unaff_s0 + 0x26) = *(byte *)(unaff_s0 + 0x26) & 0xe7;
      param_3 = 0;
    }
  }
  *(byte *)(unaff_s0 + 0x23) = *(byte *)(unaff_s0 + 0x23) & 0xf | 0x10;
  FUN_80107c00(in_stack_00000024,in_stack_00000018,param_3);
                    /* WARNING: Could not recover jumptable at 0x80038534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
