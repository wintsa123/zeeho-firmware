// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f595e4、FUN_00f596c0、FUN_00f59310、FUN_00f59c5c，操作全局量 DAT_00f5a88c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1f8a8
// 地址：0xf1f8a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1f8a8(uint *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ushort local_b0 [4];
  ushort local_a8 [4];
  ushort local_a0 [2];
  undefined4 local_9c;
  uint local_98 [5];
  uint local_84 [5];
  uint local_70 [5];
  uint local_5c [5];
  uint local_48 [5];
  uint local_34 [5];

  local_98[0] = 0;
  local_98[1] = 0x32;
  local_98[2] = 100;
  local_98[3] = 200;
  local_98[4] = 0xff;
  local_84[0] = 0;
  local_84[1] = 0x32;
  local_84[2] = 100;
  local_84[3] = 200;
  local_70[0] = 0;
  local_70[1] = 0x32;
  local_70[2] = 100;
  local_70[3] = 200;
  local_5c[0] = 0;
  local_5c[1] = 0x32;
  local_5c[2] = 100;
  local_5c[3] = 200;
  local_48[0] = 0;
  local_48[1] = 0x32;
  local_48[2] = 100;
  local_48[3] = 200;
  local_34[0] = 0;
  local_34[1] = 0x32;
  local_34[2] = 100;
  local_34[3] = 200;
  local_84[4] = local_98[4];
  local_70[4] = local_98[4];
  local_5c[4] = local_98[4];
  local_48[4] = local_98[4];
  local_34[4] = local_98[4];
  FUN_00f083a8(local_b0,&DAT_00f5a88c,8);
  FUN_00f083a8(local_a8,&DAT_00f5a88c,8);
  FUN_00f083a8(local_a0,&DAT_00f5a88c,8);
  uVar2 = param_1[3];
  uVar11 = *param_1;
  if (0x3fe < uVar2) {
    uVar2 = 0x3ff;
  }
  if (0x3fe < uVar11) {
    uVar11 = 0x3ff;
  }
  if ((int)uVar2 < 0x201) {
    uVar15 = FUN_00f595e4();
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    FUN_00f59310((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
  }
  else {
    uVar15 = FUN_00f595e4(uVar2 - 0x200);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
    FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
  }
  uVar3 = FUN_00f59c5c();
  if ((int)uVar11 < 0x201) {
    uVar15 = FUN_00f595e4(uVar11);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9999999a,0x3fd99999);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    uVar7 = 0x33333333;
    uVar9 = 0x3fe33333;
  }
  else {
    uVar15 = FUN_00f595e4(uVar11 - 0x200);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x99999998,0x3fd99999);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    uVar9 = 0x3ff00000;
    uVar7 = 0;
  }
  uVar15 = FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
  uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar7 = (undefined4)uVar15;
  uVar15 = FUN_00f595e4(uVar3);
  uVar16 = FUN_00f596c0(uVar7,uVar9,0,0x405fc000);
  uVar16 = FUN_00f59310(0,0x405fc000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
               (int)((ulonglong)uVar16 >> 0x20));
  iVar4 = FUN_00f59c5c();
  uVar2 = local_98[0];
  uVar15 = FUN_00f595e4();
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar3 = (undefined4)uVar15;
  uVar15 = FUN_00f595e4(uVar2);
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  uVar11 = FUN_00f59c5c();
  local_84[0] = uVar11;
  uVar15 = FUN_00f595e4(local_98[4]);
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  iVar5 = FUN_00f59c5c();
  local_84[4] = iVar5;
  if ((int)uVar11 < 1) {
    if (uVar11 == 0) {
      local_98[1] = 0x32;
      uVar15 = FUN_00f596c0(uVar7,uVar9,0,0x40490000);
      FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
      local_84[1] = FUN_00f59c5c();
    }
    else {
      uVar15 = FUN_00f595e4(-iVar4);
      FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
      local_98[1] = FUN_00f59c5c();
      local_84[1] = 0;
    }
  }
  else {
    local_98[1] = uVar2;
    local_84[1] = uVar11;
  }
  if (iVar5 < 0x100) {
    local_98[3] = 200;
    uVar15 = FUN_00f596c0(uVar7,uVar9,0,0x40690000);
    FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
    local_84[3] = FUN_00f59c5c();
  }
  else {
    local_84[3] = 0xff;
    uVar15 = FUN_00f595e4(0xff - iVar4);
    FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
    local_98[3] = FUN_00f59c5c();
  }
  local_98[2] = (int)(local_98[1] + local_98[3]) / 2;
  uVar15 = FUN_00f595e4();
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  local_84[2] = FUN_00f59c5c();
  iVar4 = 0;
  do {
    if (*(int *)((int)local_84 + iVar4) < 0) {
      *(undefined4 *)((int)local_84 + iVar4) = 0;
    }
    else if (0xff < *(int *)((int)local_84 + iVar4)) {
      *(undefined4 *)((int)local_84 + iVar4) = 0xff;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x14);
  iVar5 = 0;
  piVar14 = &local_9c;
  iVar4 = 0;
  do {
    iVar8 = piVar14[2];
    iVar12 = iVar4 + 4;
    piVar14 = piVar14 + 1;
    iVar10 = *piVar14;
    if (iVar8 == iVar10) {
      *(undefined2 *)((int)local_b0 + iVar5) = 0x100;
    }
    else {
      uVar15 = FUN_00f595e4(*(int *)((int)local_84 + iVar4 + 4) -
                            *(int *)((int)local_84 + iVar5 * 2));
      uVar16 = FUN_00f595e4(iVar8 - iVar10);
      uVar15 = FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40700000);
      uVar1 = FUN_00f59cb8();
      *(undefined2 *)((int)local_b0 + iVar5) = uVar1;
    }
    iVar5 = iVar5 + 2;
    iVar4 = iVar12;
  } while (iVar12 != 0x10);
  _DAT_9c007a80 = _DAT_9c007a80 | 1;
  _DAT_9c007a84 = (local_84[1] & 0xff) << 8 | local_98[1] & 0xff;
  _DAT_9c007a88 = (local_84[2] & 0xff) << 8 | local_98[2] & 0xff;
  _DAT_9c007a8c = (local_84[3] & 0xff) << 8 | local_98[3] & 0xff;
  _DAT_9c007a90 = local_b0[0] & 0x7ff;
  _DAT_9c007a94 = local_b0[1] & 0x7ff;
  _DAT_9c007a98 = local_b0[2] & 0x7ff;
  _DAT_9c007a9c = local_b0[3] & 0x7ff;
  uVar2 = param_1[4];
  uVar11 = param_1[1];
  if (0x3fe < uVar2) {
    uVar2 = 0x3ff;
  }
  if (0x3fe < uVar11) {
    uVar11 = 0x3ff;
  }
  if ((int)uVar2 < 0x201) {
    uVar15 = FUN_00f595e4();
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    FUN_00f59310((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
  }
  else {
    uVar15 = FUN_00f595e4(uVar2 - 0x200);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
    FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
  }
  uVar3 = FUN_00f59c5c();
  if ((int)uVar11 < 0x201) {
    uVar15 = FUN_00f595e4(uVar11);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9999999a,0x3fd99999);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    uVar7 = 0x33333333;
    uVar9 = 0x3fe33333;
  }
  else {
    uVar15 = FUN_00f595e4(uVar11 - 0x200);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x99999998,0x3fd99999);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    uVar9 = 0x3ff00000;
    uVar7 = 0;
  }
  uVar15 = FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
  uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar7 = (undefined4)uVar15;
  uVar15 = FUN_00f595e4(uVar3);
  uVar16 = FUN_00f596c0(uVar7,uVar9,0,0x405fc000);
  uVar16 = FUN_00f59310(0,0x405fc000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
               (int)((ulonglong)uVar16 >> 0x20));
  iVar4 = FUN_00f59c5c();
  uVar2 = local_70[0];
  uVar15 = FUN_00f595e4();
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar3 = (undefined4)uVar15;
  uVar15 = FUN_00f595e4(uVar2);
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  uVar11 = FUN_00f59c5c();
  local_5c[0] = uVar11;
  uVar15 = FUN_00f595e4(local_70[4]);
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  iVar5 = FUN_00f59c5c();
  local_5c[4] = iVar5;
  if ((int)uVar11 < 1) {
    if (uVar11 == 0) {
      local_70[1] = 0x32;
      uVar15 = FUN_00f596c0(uVar7,uVar9,0,0x40490000);
      FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
      local_5c[1] = FUN_00f59c5c();
    }
    else {
      uVar15 = FUN_00f595e4(-iVar4);
      FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
      local_70[1] = FUN_00f59c5c();
      local_5c[1] = 0;
    }
  }
  else {
    local_70[1] = uVar2;
    local_5c[1] = uVar11;
  }
  if (iVar5 < 0x100) {
    local_70[3] = 200;
    uVar15 = FUN_00f596c0(uVar7,uVar9,0,0x40690000);
    FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
    local_5c[3] = FUN_00f59c5c();
  }
  else {
    local_5c[3] = 0xff;
    uVar15 = FUN_00f595e4(0xff - iVar4);
    FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
    local_70[3] = FUN_00f59c5c();
  }
  local_70[2] = (int)(local_70[1] + local_70[3]) / 2;
  uVar15 = FUN_00f595e4();
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  local_5c[2] = FUN_00f59c5c();
  iVar4 = 0;
  do {
    if (*(int *)((int)local_5c + iVar4) < 0) {
      *(undefined4 *)((int)local_5c + iVar4) = 0;
    }
    else if (0xff < *(int *)((int)local_5c + iVar4)) {
      *(undefined4 *)((int)local_5c + iVar4) = 0xff;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x14);
  iVar5 = 0;
  puVar13 = local_84 + 4;
  iVar4 = 0;
  do {
    uVar2 = puVar13[2];
    puVar13 = puVar13 + 1;
    uVar11 = *puVar13;
    iVar8 = iVar4 + 4;
    if (uVar2 == uVar11) {
      *(undefined2 *)((int)local_a8 + iVar5) = 0x100;
    }
    else {
      uVar15 = FUN_00f595e4(*(int *)((int)local_5c + iVar4 + 4) -
                            *(int *)((int)local_5c + iVar5 * 2));
      uVar16 = FUN_00f595e4(uVar2 - uVar11);
      uVar15 = FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40700000);
      uVar1 = FUN_00f59cb8();
      *(undefined2 *)((int)local_a8 + iVar5) = uVar1;
    }
    iVar5 = iVar5 + 2;
    iVar4 = iVar8;
  } while (iVar8 != 0x10);
  _DAT_9c007a80 = _DAT_9c007a80 | 2;
  _DAT_9c007aa0 = (local_5c[1] & 0xff) << 8 | local_70[1] & 0xff;
  _DAT_9c007aa4 = (local_5c[2] & 0xff) << 8 | local_70[2] & 0xff;
  _DAT_9c007aa8 = (local_5c[3] & 0xff) << 8 | local_70[3] & 0xff;
  _DAT_9c007aac = local_a8[0] & 0x7ff;
  _DAT_9c007ab0 = local_a8[1] & 0x7ff;
  _DAT_9c007ab4 = local_a8[2] & 0x7ff;
  _DAT_9c007ab8 = local_a8[3] & 0x7ff;
  uVar2 = param_1[5];
  uVar11 = param_1[2];
  if (0x3fe < uVar2) {
    uVar2 = 0x3ff;
  }
  if (0x3fe < uVar11) {
    uVar11 = 0x3ff;
  }
  if ((int)uVar2 < 0x201) {
    uVar15 = FUN_00f595e4();
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    FUN_00f59310((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
  }
  else {
    uVar15 = FUN_00f595e4(uVar2 - 0x200);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40490000);
    FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
  }
  uVar3 = FUN_00f59c5c();
  if ((int)uVar11 < 0x201) {
    uVar15 = FUN_00f595e4(uVar11);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9999999a,0x3fd99999);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    uVar7 = 0x33333333;
    uVar9 = 0x3fe33333;
  }
  else {
    uVar15 = FUN_00f595e4(uVar11 - 0x200);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x99999998,0x3fd99999);
    uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3f600000);
    uVar9 = 0x3ff00000;
    uVar7 = 0;
  }
  uVar15 = FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
  uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar7 = (undefined4)uVar15;
  uVar15 = FUN_00f595e4(uVar3);
  uVar16 = FUN_00f596c0(uVar7,uVar9,0,0x405fc000);
  uVar16 = FUN_00f59310(0,0x405fc000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
               (int)((ulonglong)uVar16 >> 0x20));
  iVar4 = FUN_00f59c5c();
  uVar2 = local_48[0];
  uVar15 = FUN_00f595e4();
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar3 = (undefined4)uVar15;
  uVar15 = FUN_00f595e4(uVar2);
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  uVar11 = FUN_00f59c5c();
  local_34[0] = uVar11;
  uVar15 = FUN_00f595e4(local_48[4]);
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  iVar5 = FUN_00f59c5c();
  local_34[4] = iVar5;
  if ((int)uVar11 < 1) {
    if (uVar11 == 0) {
      local_48[1] = 0x32;
      uVar15 = FUN_00f596c0(uVar7,uVar9,0,0x40490000);
      FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
      local_34[1] = FUN_00f59c5c();
    }
    else {
      uVar15 = FUN_00f595e4(-iVar4);
      FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
      local_48[1] = FUN_00f59c5c();
      local_34[1] = 0;
    }
  }
  else {
    local_48[1] = uVar2;
    local_34[1] = uVar11;
  }
  if (iVar5 < 0x100) {
    local_48[3] = 200;
    uVar15 = FUN_00f596c0(uVar7,uVar9,0,0x40690000);
    FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
    local_34[3] = FUN_00f59c5c();
  }
  else {
    local_34[3] = 0xff;
    uVar15 = FUN_00f595e4(0xff - iVar4);
    FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar9);
    local_48[3] = FUN_00f59c5c();
  }
  local_48[2] = (int)(local_48[1] + local_48[3]) / 2;
  uVar15 = FUN_00f595e4();
  uVar15 = FUN_00f596c0(uVar7,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar6);
  local_34[2] = FUN_00f59c5c();
  iVar4 = 0;
  do {
    if (*(int *)((int)local_34 + iVar4) < 0) {
      *(undefined4 *)((int)local_34 + iVar4) = 0;
    }
    else if (0xff < *(int *)((int)local_34 + iVar4)) {
      *(undefined4 *)((int)local_34 + iVar4) = 0xff;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x14);
  iVar5 = 0;
  puVar13 = local_5c + 4;
  iVar4 = 0;
  do {
    uVar2 = puVar13[2];
    puVar13 = puVar13 + 1;
    uVar11 = *puVar13;
    iVar8 = iVar4 + 4;
    if (uVar2 == uVar11) {
      *(undefined2 *)((int)local_a0 + iVar5) = 0x100;
    }
    else {
      uVar15 = FUN_00f595e4(*(int *)((int)local_34 + iVar4 + 4) -
                            *(int *)((int)local_34 + iVar5 * 2));
      uVar16 = FUN_00f595e4(uVar2 - uVar11);
      uVar15 = FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40700000);
      uVar1 = FUN_00f59cb8();
      *(undefined2 *)((int)local_a0 + iVar5) = uVar1;
    }
    iVar5 = iVar5 + 2;
    iVar4 = iVar8;
  } while (iVar8 != 0x10);
  _DAT_9c007a80 = _DAT_9c007a80 | 4;
  _DAT_9c007abc = (local_34[1] & 0xff) << 8 | local_48[1] & 0xff;
  _DAT_9c007ac0 = (local_34[2] & 0xff) << 8 | local_48[2] & 0xff;
  _DAT_9c007ac4 = (local_34[3] & 0xff) << 8 | local_48[3] & 0xff;
  _DAT_9c007ac8 = local_a0[0] & 0x7ff;
  _DAT_9c007acc = local_a0[1] & 0x7ff;
  _DAT_9c007ad0 = (ushort)local_9c & 0x7ff;
  _DAT_9c007ad4 = local_9c._2_2_ & 0x7ff;
  return;
}
