// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003a224
// 地址：0x8003a224
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003a380) overlaps instruction at (ram,0x8003a37c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003a224(void)

{
  uint in_v0;
  uint in_v1;
  undefined4 uVar1;
  int unaff_s0;
  uint *unaff_s1;
  undefined8 uVar2;
  uint uStack0000001c;
  code *UNRECOVERED_JUMPTABLE;

  if (in_v1 < 0xd) {
    uVar1 = 0x453;
  }
  else if ((unaff_s0 - 100U & in_v0) < 0x11) {
    uVar1 = 0x452;
  }
  else {
    if (0x3b < (unaff_s0 - 0x76U & in_v0)) goto code_r0x8003a386;
    uVar1 = 0x412;
  }
  (*DAT_802074d0)(0x860,_DAT_8003e63c,uVar1);
  uVar2 = FUN_80109e60();
  uStack0000001c = (uint)((ulonglong)uVar2 >> 0x20) & (uint)uVar2;
  if ((char)unaff_s1[0x9c] == '\0') {
    uVar2 = FUN_80109e60();
    uStack0000001c = (uint)((ulonglong)uVar2 >> 0x20) & (uint)uVar2 & 0xff;
  }
  if ((uStack0000001c != 0) && ((_DAT_8003e370 & *unaff_s1) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f3e4,0x8003e06c);
  }
code_r0x8003a386:
                    /* WARNING: Could not recover jumptable at 0x8003a38e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
