// 功能：功能未能确认；可见将 param_2 写入 DAT_802088fc 的操作。
// 名称：FUN_80032194
// 地址：0x80032194
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80032194(int param_1,byte param_2)

{
  code *pcVar1;
  uint uVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  code *local_20;

  uVar4 = (uint)param_2;
  if (*(char *)(param_1 + 0xb) != '\0') {
    return 1;
  }
  DAT_802088fc = param_2;
  FUN_801020cc(param_1,0,0x18,_DAT_8003731c);
  local_20 = (code *)0x0;
  if (*(char *)(param_1 + 0x270) == '\0') {
    local_20 = FUN_80030000;
    FUN_801020cc(param_1,0,0xb8,_DAT_8003731c);
  }
  if (uVar4 < 0xf) {
    uVar5 = _DAT_80037324 & 0x80030000;
    (*DAT_802074d0)(0xc1c,0xf00,0);
    (**(code **)(extraout_v1 + 0x74d0))(0x860,_DAT_80037328,0x96a);
    uVar5 = uVar5 | uVar4;
    if (*(char *)(extraout_v1_00 + 0x270) == '\0') {
      local_20 = (code *)((uint)local_20 | _DAT_8003732c);
    }
    if (uVar4 == 0xe) {
      pcVar1 = (code *)(*DAT_802074d0)(0xa24,0xffffffff,0xb81c);
      (*pcVar1)(0xa28,1,0);
    }
    else {
      pcVar1 = (code *)(*DAT_802074d0)(0xa24,0xffffffff,_DAT_80037330);
      (*pcVar1)(0xa28,0xffff,0x8810);
    }
  }
  else {
    if (uVar4 < 0x24) {
      return 0;
    }
    uVar5 = _DAT_80037324 & 0x80030000 | uVar4;
    if (0x1c < (uVar4 - 0x24 & 0xff)) {
      if ((uVar4 - 100 & 0xff) < 0x29) {
        uVar2 = _DAT_800372b8;
      }
      else {
        if (uVar4 < 0x8d) {
          return 0;
        }
        uVar2 = _DAT_800372f4;
      }
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar4 - 0x24 & 0xff) < 0x1d) {
      uVar3 = 1;
    }
    else if ((uVar4 - 100 & 0xff) < 0x2d) {
      uVar3 = 2;
    }
    else {
      if (uVar4 < 0x95) {
        return 0;
      }
      uVar3 = 3;
    }
    (*DAT_802074d0)(0xc1c,0xf00,uVar3);
    if ((extraout_v1_01 - 0x1cU & 0xff) < 0xd) {
      uVar3 = 0x494;
    }
    else if ((uVar4 - 0x34 & 0xff) < 0xd) {
      uVar3 = 0x453;
    }
    else if ((uVar4 - 100 & 0xff) < 0x11) {
      uVar3 = 0x452;
    }
    else {
      if (0x3b < (uVar4 - 0x76 & 0xff)) {
        return 0;
      }
      uVar3 = 0x412;
    }
    (*DAT_802074d0)(0x860,_DAT_80037328,uVar3);
    if (*(char *)(extraout_v1_02 + 0x270) == '\0') {
      if ((uVar4 - 0x39 & 0xff) < 0x13) {
        local_20 = (code *)((uint)local_20 & _DAT_80037338);
      }
      else {
        local_20 = (code *)((uint)local_20 | _DAT_8003732c);
      }
    }
  }
  uVar4 = FUN_801020f8(param_1,0,0x18,_DAT_8003731c,uVar5);
  uVar4 = uVar4 & 1;
  if (*(char *)(param_1 + 0x270) == '\0') {
    uVar4 = uVar4 & (uint)local_20;
    FUN_801020f8(param_1,0,0xb8,_DAT_8003731c,local_20);
  }
                    /* WARNING: Treating indirect jump as return */
  return -uVar4 >> 0x1f;
}
