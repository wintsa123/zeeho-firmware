// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003778c
// 地址：0x8003778c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800377ca) overlaps instruction at (ram,0x800377c6)
    */

void FUN_8003778c(void)

{
  int in_v0;
  int in_v1;
  uint uVar1;
  uint unaff_s1;
  uint uVar2;
  uint in_stack_00000010;
  int in_stack_0000001c;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 *in_stack_0000003c;
  undefined2 *in_stack_00000040;

  uVar1 = unaff_s1 + (in_stack_0000001c + -10 >> (in_v1 - in_v0 & 0x1fU)) & 0xffff;
  if (0x27 < uVar1) {
    uVar1 = 0x28;
  }
  uVar2 = 0;
  if (unaff_s1 < 3) {
    uVar2 = in_stack_00000010 >> 2;
  }
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003edd4,uVar2,uVar1);
  }
  *in_stack_00000040 = (short)uVar2;
  *in_stack_0000003c = (short)uVar1;
                    /* WARNING: Could not recover jumptable at 0x800377da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
