// 功能：功能未能确认；可见将 1 写入 DAT_8020835f 的操作。
// 名称：FUN_800358b4
// 地址：0x800358b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800358b4(uint param_1)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined4 extraout_v1_03;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uStack_1c;

  param_1 = param_1 & 0xff;
  uVar5 = 0;
  if (((DAT_80208345 != '\t') && (uVar5 = 1, DAT_80208345 != '\x12')) &&
     (uVar5 = 2, DAT_80208345 != '\x1b')) {
    uVar5 = 4 - (DAT_80208345 == '$');
  }
  (*DAT_802074d0)(0x1b00,0xffffffff,param_1 << 1 | _DAT_8003e498);
  (*DAT_802074d0)(0x1bcc,0xffffffff,*(undefined1 *)(extraout_v1 + -0x7cbb));
  if (extraout_v1_00 == 1) {
    uVar7 = _DAT_8003e57c;
  }
  else {
    uVar7 = _DAT_8003e580;
  }
  uVar7 = 1 << (param_1 + 4 & 0x1f) | uVar7;
  FUN_80104208();
  (**(code **)(extraout_v1_01 + 0x74d0))(0x1b00,0xffffffff,uVar7);
  iVar3 = (**(code **)(extraout_v1_02 + 0x74d0))(0x1b00,0xffffffff,uVar7 + 1);
  uVar4 = (**(code **)(iVar3 + 0x74d8))(param_1);
  FUN_8010556c();
  iVar3 = (*DAT_802073e8)(0x38,_DAT_80208364);
  if (iVar3 != 2) {
    return uVar4;
  }
  uVar8 = FUN_80039e34(param_1,0,_DAT_8003e4d4);
  pcVar2 = DAT_802074d0;
  uVar7 = ((uint)((ulonglong)uVar8 >> 0x20) & (uint)uVar8) >> 5 & 0x1f;
  if (uVar7 < 2) {
    if (_DAT_80208348 == 0) {
      uVar6 = uVar5 + 1;
      if (uVar5 != 3) goto LAB_800359f2;
      DAT_8020835e = '\x01';
      uVar5 = 3;
    }
    else {
      _DAT_80208348 = _DAT_80208348 + -1;
    }
  }
  else {
    bVar1 = false;
    if (uVar7 < 10) goto LAB_80035a10;
    if (uVar5 == 0) {
      if (_DAT_80208348 == 4) {
        DAT_8020835e = '\x01';
      }
      else {
        _DAT_80208348 = _DAT_80208348 + 1;
      }
    }
    else {
      uVar6 = uVar5 - 1;
LAB_800359f2:
      uVar5 = uVar6 & 0xff;
    }
  }
  bVar1 = true;
LAB_80035a10:
  DAT_80208345 = *(undefined1 *)(uVar5 + 0x8003de68);
  if (((uVar5 == 3) && (uVar7 == 1)) && (_DAT_80208348 == 0)) {
    DAT_8020835f = 1;
    DAT_8020835e = '\x01';
    DAT_80208345 = 0x1b;
  }
  if ((DAT_8020835e == '\x01') || (!bVar1)) {
    uStack_1c = 0;
  }
  else {
    (*DAT_802074d0)(0x1b00,0xffffffff,param_1 << 1 | _DAT_8003e498);
    iVar3 = _DAT_80208348;
    uVar5 = FUN_80039d08(0x1b24,0xffffffff,_DAT_80208348);
    (*pcVar2)(0x1b24,0xffffffff,iVar3 << 10 | uVar5 & 0xffffc3ff);
    uStack_1c = extraout_v1_03;
  }
                    /* WARNING: Treating indirect jump as return */
  return uStack_1c;
}
