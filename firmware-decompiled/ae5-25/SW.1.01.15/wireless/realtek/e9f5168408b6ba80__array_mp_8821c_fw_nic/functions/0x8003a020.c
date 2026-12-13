// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003a020
// 地址：0x8003a020
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003a380) overlaps instruction at (ram,0x8003a37c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003a020(void)

{
  uint in_v0;
  int iVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined4 uVar2;
  uint unaff_s0;
  uint *unaff_s1;
  undefined8 uVar3;
  uint uStack0000001c;
  uint uStack00000020;
  code *UNRECOVERED_JUMPTABLE;

  uStack00000020 = in_v0;
  FUN_80109dc8();
  if (unaff_s0 < 0xf) {
    (*DAT_802074d0)(0xc1c,0xf00,0);
    iVar1 = (**(code **)(extraout_v1 + 0x74d0))(0x860,_DAT_8003e63c,0x96a);
    if (iVar1 == 0) {
      uStack00000020 = uStack00000020 | _DAT_8003e35c;
    }
    if (unaff_s0 == 0xe) {
      (*DAT_802074d0)(0xa24,0xffffffff,0xb81c);
      (**(code **)(extraout_v1_00 + 0x74d0))(0xa28,0xffff,0);
    }
    else {
      (*DAT_802074d0)(0xa24,0xffffffff,_DAT_8003e640);
      (**(code **)(extraout_v1_01 + 0x74d0))(0xa28,0xffff,0x8810);
    }
  }
  else {
    if ((unaff_s0 < 0x24) ||
       (((0x1c < (unaff_s0 - 0x24 & 0xff) && (0x28 < (unaff_s0 - 100 & 0xff))) && (unaff_s0 < 0x8d))
       )) goto code_r0x8003a386;
    if ((unaff_s0 - 0x24 & 0xff) < 0x1d) {
      uVar2 = 1;
    }
    else if ((unaff_s0 - 100 & 0xff) < 0x2d) {
      uVar2 = 2;
    }
    else {
      if (unaff_s0 < 0x95) goto code_r0x8003a386;
      uVar2 = 3;
    }
    (*DAT_802074d0)(0xc1c,0xf00,uVar2);
    if ((extraout_v1_02 - 0x1cU & 0xff) < 0xd) {
      uVar2 = 0x494;
    }
    else if ((unaff_s0 - 0x34 & 0xff) < 0xd) {
      uVar2 = 0x453;
    }
    else if ((unaff_s0 - 100 & 0xff) < 0x11) {
      uVar2 = 0x452;
    }
    else {
      if (0x3b < (unaff_s0 - 0x76 & 0xff)) goto code_r0x8003a386;
      uVar2 = 0x412;
    }
    iVar1 = (*DAT_802074d0)(0x860,_DAT_8003e63c,uVar2);
    if (iVar1 == 0) {
      if ((unaff_s0 - 0x39 & 0xff) < 0x13) {
        uStack00000020 = uStack00000020 & _DAT_8003e648;
      }
      else {
        uStack00000020 = uStack00000020 | _DAT_8003e35c;
      }
    }
  }
  uVar3 = FUN_80109e60();
  uStack0000001c = (uint)((ulonglong)uVar3 >> 0x20) & (uint)uVar3;
  if ((char)unaff_s1[0x9c] == '\0') {
    uVar3 = FUN_80109e60();
    uStack0000001c = (uint)((ulonglong)uVar3 >> 0x20) & (uint)uVar3 & 0xff;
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
