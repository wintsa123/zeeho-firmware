// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80039f88
// 地址：0x80039f88
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80039fb8) overlaps instruction at (ram,0x80039fb4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80039f88(uint *param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  uint uVar4;
  undefined8 uVar5;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;

  uVar4 = (uint)param_2;
  if ((_DAT_8003e370 & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f2c4,0x8003e06c);
  }
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    bRam802084c0 = param_2;
    FUN_80109dc8(param_1,0,0x18,_DAT_8003e4d4);
    uStack_18 = 0;
    if ((char)param_1[0x9c] == '\0') {
      uStack_18 = 0x80040000;
      FUN_80109dc8(param_1,0,0xb8,_DAT_8003e4d4);
    }
    if (uVar4 < 0xf) {
      uStack_20 = _DAT_8003e638 & 0x80040000 | uVar4;
      (*DAT_802074d0)(0xc1c,0xf00,0);
      iVar1 = (**(code **)(extraout_v1 + 0x74d0))(0x860,_DAT_8003e63c,0x96a);
      if (iVar1 == 0) {
        uStack_18 = uStack_18 | _DAT_8003e35c;
      }
      if (uVar4 == 0xe) {
        (*DAT_802074d0)(0xa24,0xffffffff,0xb81c);
        (**(code **)(extraout_v1_00 + 0x74d0))(0xa28,0xffff,0);
      }
      else {
        (*DAT_802074d0)(0xa24,0xffffffff,_DAT_8003e640);
        (**(code **)(extraout_v1_01 + 0x74d0))(0xa28,0xffff,0x8810);
      }
LAB_8003a2ec:
      uVar5 = FUN_80109e60(param_1,0,0x18,_DAT_8003e4d4,uStack_20);
      uStack_1c = (uint)((ulonglong)uVar5 >> 0x20) & (uint)uVar5;
      if ((char)param_1[0x9c] == '\0') {
        uVar5 = FUN_80109e60(param_1,0,0xb8,_DAT_8003e4d4,uStack_18);
        uStack_1c = (uint)((ulonglong)uVar5 >> 0x20) & (uint)uVar5 & 0xff;
      }
      if (uStack_1c != 0) {
        if ((_DAT_8003e370 & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_801064d4(0x8003f3e4,0x8003e06c,uVar4);
        }
        goto LAB_8003a380;
      }
    }
    else if (0x23 < uVar4) {
      uStack_20 = _DAT_8003e638 & 0x80040000 | uVar4;
      if (0x1c < (uVar4 - 0x24 & 0xff)) {
        if ((uVar4 - 100 & 0xff) < 0x29) {
          uVar2 = _DAT_8003e354;
        }
        else {
          if (uVar4 < 0x8d) goto LAB_8003a384;
          uVar2 = _DAT_8003e358;
        }
        uStack_20 = uStack_20 | uVar2;
      }
      if ((uVar4 - 0x24 & 0xff) < 0x1d) {
        uVar3 = 1;
      }
      else if ((uVar4 - 100 & 0xff) < 0x2d) {
        uVar3 = 2;
      }
      else {
        if (uVar4 < 0x95) goto LAB_8003a384;
        uVar3 = 3;
      }
      (*DAT_802074d0)(0xc1c,0xf00,uVar3);
      if ((extraout_v1_02 - 0x1cU & 0xff) < 0xd) {
        uVar3 = 0x494;
      }
      else if ((uVar4 - 0x34 & 0xff) < 0xd) {
        uVar3 = 0x453;
      }
      else if ((uVar4 - 100 & 0xff) < 0x11) {
        uVar3 = 0x452;
      }
      else {
        if (0x3b < (uVar4 - 0x76 & 0xff)) goto LAB_8003a384;
        uVar3 = 0x412;
      }
      iVar1 = (*DAT_802074d0)(0x860,_DAT_8003e63c,uVar3);
      if (iVar1 == 0) {
        if ((uVar4 - 0x39 & 0xff) < 0x13) {
          uStack_18 = uStack_18 & _DAT_8003e648;
        }
        else {
          uStack_18 = uStack_18 | _DAT_8003e35c;
        }
      }
      goto LAB_8003a2ec;
    }
LAB_8003a384:
    uVar3 = 0;
  }
  else {
LAB_8003a380:
    uVar3 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}
