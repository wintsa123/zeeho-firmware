// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003a856
// 地址：0x8003a856
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003a8d2) overlaps instruction at (ram,0x8003a8ce)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003a856(void)

{
  int iVar1;
  uint *unaff_s0;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = FUN_80109e60();
  if ((((uint)uVar2 & 0xff & (uint)((int)((ulonglong)uVar2 >> 0x20) != -1)) != 0) &&
     (iVar1 = FUN_80109a4c(), (*(uint *)(iVar1 + -0x1c90) & *unaff_s0) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f55c,0x8003e048);
  }
                    /* WARNING: Could not recover jumptable at 0x8003a8e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
