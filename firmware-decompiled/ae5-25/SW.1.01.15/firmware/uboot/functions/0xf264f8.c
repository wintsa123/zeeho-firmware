// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68、FUN_00f59054、FUN_00f59074，操作全局量 DAT_00f72e6a、DAT_00f72e6b，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f264f8
// 地址：0xf264f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f264f8(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int extraout_r1;
  int extraout_r1_00;
  byte bVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  sbyte sVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_30 = 0xffff0000;
  if (DAT_00f72e6a == '\x01') {
    bVar8 = DAT_00f72e6b;
  }
  else {
    bVar8 = 10;
  }
  if (0xba717e0 < param_1 - 4500000) goto LAB_00f268e8;
  if (param_1 + 0xfb2c09bf < 119000000) {
    sVar13 = 0;
  }
  else if (param_1 + 0xfd8e63bf < 40000000) {
    sVar13 = 1;
  }
  else if (param_1 + 0xfebf90bf < 20000000) {
    sVar13 = 2;
  }
  else {
    sVar13 = 3;
  }
  iVar4 = FUN_00f58e68(param_1,1000000);
  uVar14 = iVar4 << sVar13;
  if (uVar14 < 0x82) {
    if (uVar14 < 0x69) {
      if (uVar14 < 0x50) {
        if (uVar14 < 0x3c) {
          if (uVar14 < 0x30) goto LAB_00f26664;
          uVar10 = 0;
        }
        else {
          uVar10 = 1;
        }
      }
      else {
        uVar10 = 2;
      }
    }
    else {
      uVar10 = 3;
    }
LAB_00f26660:
    local_30 = CONCAT31(0xffff00,uVar10);
  }
  else {
    if (uVar14 < 0xaa) {
      if (uVar14 < 0x96) {
        uVar10 = 4;
      }
      else {
        uVar10 = 5;
      }
      goto LAB_00f26660;
    }
    if (uVar14 < 0xbe) {
      uVar10 = 6;
      goto LAB_00f26660;
    }
    if (uVar14 < 0xd3) {
      uVar10 = 7;
      goto LAB_00f26660;
    }
  }
LAB_00f26664:
  uVar12 = 1;
  iVar4 = 27000000 >> sVar13;
  uVar15 = 0;
  uVar16 = 0;
  uVar14 = 210000000;
  local_48 = 0;
  local_4c = 1;
  bVar3 = false;
  local_44 = param_1;
  do {
    uVar5 = FUN_00f58e68(local_44 << sVar13,27000000);
    uVar17 = uVar5 & 0xff;
    if (1 < uVar17) {
      if (0x1d < uVar17) {
        bVar1 = (byte)uVar16;
        bVar2 = (byte)local_4c;
        uVar10 = (undefined1)local_48;
        goto LAB_00f26880;
      }
      FUN_00f59054(local_44 << sVar13,27000000);
      uVar6 = FUN_00f58e68(extraout_r1 * 0x5b + 13500000,27000000);
      if ((uVar6 & 0xff) == 0) {
        iVar9 = uVar5 * iVar4;
      }
      else {
        iVar9 = FUN_00f59074((0x5b - uVar6) * iVar4,0xffffffa5);
        iVar9 = (uVar5 + 1) * iVar4 + iVar9;
      }
      uVar7 = FUN_00f58e68(iVar9,uVar12);
      FUN_00f59054(iVar9,uVar12);
      uVar5 = FUN_00f58e68(extraout_r1_00 * 1000,uVar12);
      if (param_1 <= uVar7) {
        uVar11 = uVar7 - param_1;
      }
      else {
        uVar5 = 1000 - uVar5;
        uVar11 = (param_1 - 1) - uVar7;
      }
      if (uVar14 <= uVar11) {
        if (!(uVar14 == uVar11 && uVar5 < uVar15)) goto LAB_00f26840;
      }
      uVar16 = uVar12 & 0x1f;
      if ((uVar12 & 0xff) < 3) {
        uVar16 = uVar16 + 0x1f & 0x1f;
      }
      local_48 = uVar6 & 0x7f;
      local_4c = uVar17 - 1 & 0x1f;
      uVar14 = uVar11;
      uVar15 = uVar5;
      bVar3 = param_1 > uVar7;
    }
LAB_00f26840:
    uVar12 = uVar12 + 1;
    local_44 = local_44 + param_1;
  } while (uVar12 != 0x20);
  bVar1 = (byte)uVar16;
  bVar2 = (byte)local_4c;
  uVar10 = (undefined1)local_48;
LAB_00f26880:
  local_24 = CONCAT31(0xffff00,bVar1 | 0x20);
  local_28 = CONCAT22(0xffff,(ushort)(bVar2 | 0x20) << 8);
  local_2c = CONCAT31(0xffff00,uVar10);
  if (bVar2 != 0) {
    local_28 = CONCAT31(local_28._1_3_,bVar8 & 0xf | sVar13 << 6);
    *param_2 = local_30;
    if (500 < uVar15) {
      uVar14 = uVar14 + 1;
    }
    *param_3 = local_2c;
    *param_4 = local_28;
    if (bVar3) {
      uVar14 = -uVar14;
    }
    *param_5 = local_24;
    return uVar14 + param_1;
  }
LAB_00f268e8:
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return 0;
}
