// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003a23c
// 地址：0x8003a23c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003a380) overlaps instruction at (ram,0x8003a37c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003a23c(undefined4 param_1,undefined4 param_2)

{
  code *in_v0;
  uint *unaff_s1;
  undefined8 uVar1;
  uint uStack0000001c;
  code *UNRECOVERED_JUMPTABLE;

  (*in_v0)(param_1,param_2,0x453);
  uVar1 = FUN_80109e60();
  uStack0000001c = (uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1;
  if ((char)unaff_s1[0x9c] == '\0') {
    uVar1 = FUN_80109e60();
    uStack0000001c = (uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1 & 0xff;
  }
  if ((uStack0000001c != 0) && ((_DAT_8003e370 & *unaff_s1) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f3e4,0x8003e06c);
  }
                    /* WARNING: Could not recover jumptable at 0x8003a38e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
