// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14c64、FUN_ram_02d13f08、FUN_ram_02e6c3c2、FUN_ram_02d12fe8、FUN_ram_02d14ba8，操作全局量 DAT_ram_9c007a80、DAT_ram_9c007a84，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4170e
// 地址：0x2e4170e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e4170e(int *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_gp;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 local_d4;
  undefined1 local_d0;
  undefined1 local_cc;
  undefined1 local_c8;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  int local_a8 [6];
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  int local_80 [6];
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58 [6];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;

  local_a8[0] = 0;
  local_a8[1] = 0x32;
  local_a8[2] = 100;
  local_a8[3] = 200;
  local_a8[4] = 0xff;
  local_a8[5] = 0;
  local_90 = 0x32;
  local_8c = 100;
  local_88 = 200;
  local_84 = 0xff;
  local_80[0] = 0;
  local_80[1] = 0x32;
  local_80[2] = 100;
  local_80[3] = 200;
  local_80[4] = 0xff;
  local_80[5] = 0;
  local_68 = 0x32;
  local_64 = 100;
  local_60 = 200;
  local_5c = 0xff;
  local_58[0] = 0;
  local_58[1] = 0x32;
  local_58[2] = 100;
  local_58[3] = 200;
  local_58[4] = 0xff;
  local_58[5] = 0;
  local_40 = 0x32;
  local_3c = 100;
  local_38 = 200;
  local_34 = 0xff;
  local_c0 = 0x1000100;
  local_bc = 0x1000100;
  local_b8 = 0x1000100;
  local_b4 = 0x1000100;
  local_b0 = 0x1000100;
  local_ac = 0x1000100;
  iVar7 = unaff_gp + 0x20134;
  uVar2 = param_1[5];
  iVar12 = iVar7 + *param_1 * 0x1c;
  uVar10 = param_1[2];
  *(uint *)(iVar12 + 0x304) = uVar2;
  *(uint *)(iVar12 + 0x2f8) = uVar10;
  if (0x3ff < uVar2) {
    uVar2 = 0x3ff;
  }
  if (0x3ff < uVar10) {
    uVar10 = 0x3ff;
  }
  if ((int)uVar2 < 0x201) {
    uVar16 = FUN_ram_02d14c64();
    uVar16 = FUN_ram_02d13f08(uVar16,0,0x40490000);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    FUN_ram_02d12fe8(uVar16,0,0xc0490000);
  }
  else {
    uVar16 = FUN_ram_02d14c64(uVar2 - 0x200);
    uVar16 = FUN_ram_02d13f08(uVar16,0,0x40490000);
    FUN_ram_02e6c3c2(uVar16,0xfffffff7);
  }
  uVar3 = FUN_ram_02d14ba8();
  if ((int)uVar10 < 0x201) {
    uVar16 = FUN_ram_02d14c64(uVar10);
    uVar16 = FUN_ram_02d13f08(uVar16,0x9999999a,0x3fd99999);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    uVar8 = 0x33333333;
    uVar11 = 0x3fe33333;
  }
  else {
    uVar16 = FUN_ram_02d14c64(uVar10 - 0x200);
    uVar16 = FUN_ram_02d13f08(uVar16,0x99999998,0x3fd99999);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    uVar8 = 0;
    uVar11 = 0x3ff00000;
  }
  uVar16 = FUN_ram_02d12fe8(uVar16,uVar8,uVar11);
  uVar17 = FUN_ram_02d14c64(uVar3);
  uVar18 = FUN_ram_02d13f08(uVar16,0,0x405fc000);
  uVar18 = FUN_ram_02d1445c(0,0x405fc000,uVar18);
  FUN_ram_02d12fe8(uVar17,uVar18);
  iVar4 = FUN_ram_02d14ba8();
  iVar12 = local_a8[0];
  uVar17 = FUN_ram_02d14c64();
  uVar18 = FUN_ram_02d14c64(iVar12);
  uVar18 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar18,uVar17);
  iVar5 = FUN_ram_02d14ba8();
  local_a8[5] = iVar5;
  uVar18 = FUN_ram_02d14c64(local_a8[4]);
  uVar18 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar18,uVar17);
  iVar6 = FUN_ram_02d14ba8();
  local_84 = iVar6;
  if (iVar5 < 1) {
    if (iVar5 == 0) {
      local_a8[1] = 0x32;
      uVar18 = FUN_ram_02d13f08(uVar16,0,0x40490000);
      FUN_ram_02d12fe8(uVar18,uVar17);
      local_90 = FUN_ram_02d14ba8();
    }
    else {
      uVar18 = FUN_ram_02d14c64(-iVar4);
      FUN_ram_02d136b8(uVar18,uVar16);
      local_a8[1] = FUN_ram_02d14ba8();
      local_90 = 0;
    }
  }
  else {
    local_a8[1] = iVar12;
    local_90 = iVar5;
  }
  if (iVar6 < 0x100) {
    local_a8[3] = 200;
    uVar18 = FUN_ram_02d13f08(uVar16,0,0x40690000);
    FUN_ram_02d12fe8(uVar18,uVar17);
    local_88 = FUN_ram_02d14ba8();
  }
  else {
    local_88 = 0xff;
    uVar18 = FUN_ram_02d14c64(0xff - iVar4);
    FUN_ram_02d136b8(uVar18,uVar16);
    local_a8[3] = FUN_ram_02d14ba8();
  }
  iVar5 = local_a8[3];
  iVar4 = local_a8[1];
  iVar12 = (local_a8[3] + local_a8[1]) / 2;
  local_a8[2] = iVar12;
  uVar18 = FUN_ram_02d14c64(iVar12);
  uVar16 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar16,uVar17);
  local_8c = FUN_ram_02d14ba8();
  iVar6 = 0;
  do {
    if (local_a8[iVar6 + 5] < 0) {
      local_a8[iVar6 + 5] = 0;
    }
    else if (0xff < local_a8[iVar6 + 5]) {
      local_a8[iVar6 + 5] = 0xff;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 5);
  iVar14 = 0;
  iVar6 = 0;
  do {
    iVar15 = iVar6 + 1;
    iVar9 = local_a8[iVar14];
    iVar13 = local_a8[iVar15];
    if (iVar13 == iVar9) {
      *(undefined2 *)((int)local_a8 + iVar14 * 2 + -0x18) = 0x100;
    }
    else {
      uVar16 = FUN_ram_02d14c64(local_a8[iVar6 + 6] - local_a8[iVar14 + 5]);
      uVar17 = FUN_ram_02d14c64(iVar13 - iVar9);
      uVar16 = FUN_ram_02d136b8(uVar16,uVar17);
      FUN_ram_02e6c3c2(uVar16,8);
      uVar1 = FUN_ram_02d14c08();
      *(undefined2 *)((int)local_a8 + iVar14 * 2 + -0x18) = uVar1;
    }
    iVar14 = iVar14 + 1;
    iVar6 = iVar15;
  } while (iVar15 != 4);
  iVar14 = *param_1;
  iVar6 = iVar14 * 0x800;
  *(uint *)(&DAT_ram_9c007a80 + iVar6) =
       param_1[1] & 1U | *(uint *)(&DAT_ram_9c007a80 + iVar6) & 0xfffffffe;
  local_d0 = (undefined1)iVar4;
  (&DAT_ram_9c007a84)[iVar6] = local_d0;
  (&DAT_ram_9c007a85)[iVar6] = (undefined1)local_90;
  local_cc = (undefined1)iVar12;
  (&DAT_ram_9c007a88)[iVar6] = local_cc;
  (&DAT_ram_9c007a89)[iVar6] = (undefined1)local_8c;
  local_d4 = (undefined1)iVar5;
  (&DAT_ram_9c007a8c)[iVar6] = local_d4;
  (&DAT_ram_9c007a8d)[iVar6] = (undefined1)local_88;
  *(uint *)(&DAT_ram_9c007a90 + iVar6) =
       *(uint *)(&DAT_ram_9c007a90 + iVar6) & 0xfffff800 | local_c0 & 0x7ff;
  *(uint *)(&DAT_ram_9c007a94 + iVar6) =
       *(uint *)(&DAT_ram_9c007a94 + iVar6) & 0xfffff800 | local_c0 >> 0x10 & 0x7ff;
  *(uint *)(&DAT_ram_9c007a98 + iVar6) =
       *(uint *)(&DAT_ram_9c007a98 + iVar6) & 0xfffff800 | local_bc & 0x7ff;
  *(uint *)(&DAT_ram_9c007a9c + iVar6) =
       *(uint *)(&DAT_ram_9c007a9c + iVar6) & 0xfffff800 | local_bc >> 0x10 & 0x7ff;
  uVar2 = param_1[6];
  iVar12 = iVar7 + iVar14 * 0x1c;
  uVar10 = param_1[3];
  *(uint *)(iVar12 + 0x308) = uVar2;
  *(uint *)(iVar12 + 0x2fc) = uVar10;
  if (0x3ff < uVar2) {
    uVar2 = 0x3ff;
  }
  if (0x3ff < uVar10) {
    uVar10 = 0x3ff;
  }
  if ((int)uVar2 < 0x201) {
    uVar16 = FUN_ram_02d14c64();
    uVar16 = FUN_ram_02d13f08(uVar16,0,0x40490000);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    FUN_ram_02d12fe8(uVar16,0,0xc0490000);
  }
  else {
    uVar16 = FUN_ram_02d14c64(uVar2 - 0x200);
    uVar16 = FUN_ram_02d13f08(uVar16,0,0x40490000);
    FUN_ram_02e6c3c2(uVar16,0xfffffff7);
  }
  uVar3 = FUN_ram_02d14ba8();
  if ((int)uVar10 < 0x201) {
    uVar16 = FUN_ram_02d14c64(uVar10);
    uVar16 = FUN_ram_02d13f08(uVar16,0x9999999a,0x3fd99999);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    uVar8 = 0x33333333;
    uVar11 = 0x3fe33333;
  }
  else {
    uVar16 = FUN_ram_02d14c64(uVar10 - 0x200);
    uVar16 = FUN_ram_02d13f08(uVar16,0x99999998,0x3fd99999);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    uVar8 = 0;
    uVar11 = 0x3ff00000;
  }
  uVar16 = FUN_ram_02d12fe8(uVar16,uVar8,uVar11);
  uVar17 = FUN_ram_02d14c64(uVar3);
  uVar18 = FUN_ram_02d13f08(uVar16,0,0x405fc000);
  uVar18 = FUN_ram_02d1445c(0,0x405fc000,uVar18);
  FUN_ram_02d12fe8(uVar17,uVar18);
  iVar4 = FUN_ram_02d14ba8();
  iVar12 = local_80[0];
  uVar17 = FUN_ram_02d14c64();
  uVar18 = FUN_ram_02d14c64(iVar12);
  uVar18 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar18,uVar17);
  iVar5 = FUN_ram_02d14ba8();
  local_80[5] = iVar5;
  uVar18 = FUN_ram_02d14c64(local_80[4]);
  uVar18 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar18,uVar17);
  iVar6 = FUN_ram_02d14ba8();
  local_5c = iVar6;
  if (iVar5 < 1) {
    if (iVar5 == 0) {
      local_80[1] = 0x32;
      uVar18 = FUN_ram_02d13f08(uVar16,0,0x40490000);
      FUN_ram_02d12fe8(uVar18,uVar17);
      local_68 = FUN_ram_02d14ba8();
    }
    else {
      uVar18 = FUN_ram_02d14c64(-iVar4);
      FUN_ram_02d136b8(uVar18,uVar16);
      local_80[1] = FUN_ram_02d14ba8();
      local_68 = 0;
    }
  }
  else {
    local_80[1] = iVar12;
    local_68 = iVar5;
  }
  if (iVar6 < 0x100) {
    local_80[3] = 200;
    uVar18 = FUN_ram_02d13f08(uVar16,0,0x40690000);
    FUN_ram_02d12fe8(uVar18,uVar17);
    local_60 = FUN_ram_02d14ba8();
  }
  else {
    local_60 = 0xff;
    uVar18 = FUN_ram_02d14c64(0xff - iVar4);
    FUN_ram_02d136b8(uVar18,uVar16);
    local_80[3] = FUN_ram_02d14ba8();
  }
  iVar5 = local_80[3];
  iVar4 = local_80[1];
  iVar12 = (local_80[1] + local_80[3]) / 2;
  local_80[2] = iVar12;
  uVar18 = FUN_ram_02d14c64(iVar12);
  uVar16 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar16,uVar17);
  local_64 = FUN_ram_02d14ba8();
  iVar6 = 0;
  do {
    if (local_80[iVar6 + 5] < 0) {
      local_80[iVar6 + 5] = 0;
    }
    else if (0xff < local_80[iVar6 + 5]) {
      local_80[iVar6 + 5] = 0xff;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 5);
  iVar14 = 0;
  iVar6 = 0;
  do {
    iVar15 = iVar6 + 1;
    iVar9 = local_80[iVar14];
    iVar13 = local_80[iVar15];
    if (iVar13 == iVar9) {
      *(undefined2 *)((int)local_a8 + iVar14 * 2 + -0x10) = 0x100;
    }
    else {
      uVar16 = FUN_ram_02d14c64(local_80[iVar6 + 6] - local_80[iVar14 + 5]);
      uVar17 = FUN_ram_02d14c64(iVar13 - iVar9);
      uVar16 = FUN_ram_02d136b8(uVar16,uVar17);
      FUN_ram_02e6c3c2(uVar16,8);
      uVar1 = FUN_ram_02d14c08();
      *(undefined2 *)((int)local_a8 + iVar14 * 2 + -0x10) = uVar1;
    }
    iVar14 = iVar14 + 1;
    iVar6 = iVar15;
  } while (iVar15 != 4);
  iVar14 = *param_1;
  iVar6 = iVar14 * 0x800;
  *(uint *)(&DAT_ram_9c007a80 + iVar6) =
       *(uint *)(&DAT_ram_9c007a80 + iVar6) & 0xfffffffd | (param_1[1] & 1U) << 1;
  (&DAT_ram_9c007aa0)[iVar6] = (char)iVar4;
  (&DAT_ram_9c007aa1)[iVar6] = (undefined1)local_68;
  (&DAT_ram_9c007aa4)[iVar6] = (char)iVar12;
  (&DAT_ram_9c007aa5)[iVar6] = (undefined1)local_64;
  local_cc = (undefined1)iVar5;
  (&DAT_ram_9c007aa8)[iVar6] = local_cc;
  (&DAT_ram_9c007aa9)[iVar6] = (undefined1)local_60;
  *(uint *)(&DAT_ram_9c007aac + iVar6) =
       *(uint *)(&DAT_ram_9c007aac + iVar6) & 0xfffff800 | local_b8 & 0x7ff;
  *(uint *)(&DAT_ram_9c007ab0 + iVar6) =
       *(uint *)(&DAT_ram_9c007ab0 + iVar6) & 0xfffff800 | local_b8 >> 0x10 & 0x7ff;
  *(uint *)(&DAT_ram_9c007ab4 + iVar6) =
       *(uint *)(&DAT_ram_9c007ab4 + iVar6) & 0xfffff800 | local_b4 & 0x7ff;
  *(uint *)(&DAT_ram_9c007ab8 + iVar6) =
       *(uint *)(&DAT_ram_9c007ab8 + iVar6) & 0xfffff800 | local_b4 >> 0x10 & 0x7ff;
  uVar2 = param_1[7];
  iVar7 = iVar7 + iVar14 * 0x1c;
  uVar10 = param_1[4];
  *(uint *)(iVar7 + 0x30c) = uVar2;
  *(uint *)(iVar7 + 0x300) = uVar10;
  if (0x3ff < uVar2) {
    uVar2 = 0x3ff;
  }
  if (0x3ff < uVar10) {
    uVar10 = 0x3ff;
  }
  if ((int)uVar2 < 0x201) {
    uVar16 = FUN_ram_02d14c64();
    uVar16 = FUN_ram_02d13f08(uVar16,0,0x40490000);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    FUN_ram_02d12fe8(uVar16,0,0xc0490000);
  }
  else {
    uVar16 = FUN_ram_02d14c64(uVar2 - 0x200);
    uVar16 = FUN_ram_02d13f08(uVar16,0,0x40490000);
    FUN_ram_02e6c3c2(uVar16,0xfffffff7);
  }
  uVar3 = FUN_ram_02d14ba8();
  if ((int)uVar10 < 0x201) {
    uVar16 = FUN_ram_02d14c64(uVar10);
    uVar16 = FUN_ram_02d13f08(uVar16,0x9999999a,0x3fd99999);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    uVar8 = 0x33333333;
    uVar11 = 0x3fe33333;
  }
  else {
    uVar16 = FUN_ram_02d14c64(uVar10 - 0x200);
    uVar16 = FUN_ram_02d13f08(uVar16,0x99999998,0x3fd99999);
    uVar16 = FUN_ram_02e6c3c2(uVar16,0xfffffff7);
    uVar8 = 0;
    uVar11 = 0x3ff00000;
  }
  uVar16 = FUN_ram_02d12fe8(uVar16,uVar8,uVar11);
  uVar17 = FUN_ram_02d14c64(uVar3);
  uVar18 = FUN_ram_02d13f08(uVar16,0,0x405fc000);
  uVar18 = FUN_ram_02d1445c(0,0x405fc000,uVar18);
  FUN_ram_02d12fe8(uVar17,uVar18);
  iVar12 = FUN_ram_02d14ba8();
  iVar7 = local_58[0];
  uVar17 = FUN_ram_02d14c64();
  uVar18 = FUN_ram_02d14c64(iVar7);
  uVar18 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar18,uVar17);
  iVar4 = FUN_ram_02d14ba8();
  local_58[5] = iVar4;
  uVar18 = FUN_ram_02d14c64(local_58[4]);
  uVar18 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar18,uVar17);
  iVar5 = FUN_ram_02d14ba8();
  local_34 = iVar5;
  if (iVar4 < 1) {
    if (iVar4 == 0) {
      local_58[1] = 0x32;
      uVar18 = FUN_ram_02d13f08(uVar16,0,0x40490000);
      FUN_ram_02d12fe8(uVar18,uVar17);
      local_40 = FUN_ram_02d14ba8();
    }
    else {
      uVar18 = FUN_ram_02d14c64(-iVar12);
      FUN_ram_02d136b8(uVar18,uVar16);
      local_58[1] = FUN_ram_02d14ba8();
      local_40 = 0;
    }
  }
  else {
    local_58[1] = iVar7;
    local_40 = iVar4;
  }
  if (iVar5 < 0x100) {
    local_58[3] = 200;
    uVar18 = FUN_ram_02d13f08(uVar16,0,0x40690000);
    FUN_ram_02d12fe8(uVar18,uVar17);
    local_38 = FUN_ram_02d14ba8();
  }
  else {
    local_38 = 0xff;
    uVar18 = FUN_ram_02d14c64(0xff - iVar12);
    FUN_ram_02d136b8(uVar18,uVar16);
    local_58[3] = FUN_ram_02d14ba8();
  }
  iVar4 = local_58[3];
  iVar12 = local_58[1];
  iVar7 = (local_58[1] + local_58[3]) / 2;
  local_58[2] = iVar7;
  uVar18 = FUN_ram_02d14c64(iVar7);
  uVar16 = FUN_ram_02d13f08(uVar16,uVar18);
  FUN_ram_02d12fe8(uVar16,uVar17);
  local_3c = FUN_ram_02d14ba8();
  iVar5 = 0;
  do {
    if (local_58[iVar5 + 5] < 0) {
      local_58[iVar5 + 5] = 0;
    }
    else if (0xff < local_58[iVar5 + 5]) {
      local_58[iVar5 + 5] = 0xff;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 5);
  iVar6 = 0;
  iVar5 = 0;
  do {
    iVar13 = iVar5 + 1;
    iVar9 = local_58[iVar6];
    iVar14 = local_58[iVar13];
    if (iVar14 == iVar9) {
      *(undefined2 *)((int)local_a8 + iVar6 * 2 + -8) = 0x100;
    }
    else {
      uVar16 = FUN_ram_02d14c64(local_58[iVar5 + 6] - local_58[iVar6 + 5]);
      uVar17 = FUN_ram_02d14c64(iVar14 - iVar9);
      uVar16 = FUN_ram_02d136b8(uVar16,uVar17);
      FUN_ram_02e6c3c2(uVar16,8);
      uVar1 = FUN_ram_02d14c08();
      *(undefined2 *)((int)local_a8 + iVar6 * 2 + -8) = uVar1;
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar13;
  } while (iVar13 != 4);
  iVar5 = *param_1 * 0x800;
  *(uint *)(&DAT_ram_9c007a80 + iVar5) =
       *(uint *)(&DAT_ram_9c007a80 + iVar5) & 0xfffffffb | (param_1[1] & 1U) << 2;
  (&DAT_ram_9c007abc)[iVar5] = (char)iVar12;
  (&DAT_ram_9c007abd)[iVar5] = (undefined1)local_40;
  (&DAT_ram_9c007ac0)[iVar5] = (char)iVar7;
  (&DAT_ram_9c007ac1)[iVar5] = (undefined1)local_3c;
  local_c8 = (undefined1)iVar4;
  (&DAT_ram_9c007ac4)[iVar5] = local_c8;
  (&DAT_ram_9c007ac5)[iVar5] = (undefined1)local_38;
  *(uint *)(&DAT_ram_9c007ac8 + iVar5) =
       *(uint *)(&DAT_ram_9c007ac8 + iVar5) & 0xfffff800 | local_b0 & 0x7ff;
  *(uint *)(&DAT_ram_9c007acc + iVar5) =
       *(uint *)(&DAT_ram_9c007acc + iVar5) & 0xfffff800 | local_b0 >> 0x10 & 0x7ff;
  *(uint *)(&DAT_ram_9c007ad0 + iVar5) =
       *(uint *)(&DAT_ram_9c007ad0 + iVar5) & 0xfffff800 | local_ac & 0x7ff;
  *(uint *)(&DAT_ram_9c007ad4 + iVar5) =
       *(uint *)(&DAT_ram_9c007ad4 + iVar5) & 0xfffff800 | local_ac >> 0x10 & 0x7ff;
  return;
}
