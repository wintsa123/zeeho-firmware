// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f595e4、FUN_00f596c0、FUN_00f5992c、FUN_00f59310，操作全局量 DAT_00f5a88c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1ef8c
// 地址：0xf1ef8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1ef8c(int *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ushort local_50 [2];
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34 [5];

  local_48 = 0;
  local_44 = 0x32;
  local_40 = 100;
  local_3c = 200;
  local_38 = 0xff;
  local_34[0] = 0;
  local_34[1] = 0x32;
  local_34[2] = 100;
  local_34[3] = 200;
  local_34[4] = local_38;
  FUN_00f083a8(local_50,&DAT_00f5a88c,8);
  iVar10 = -0x63ff9300;
  uVar3 = param_1[2];
  uVar13 = param_1[3];
  if (*param_1 == 0) {
    iVar10 = -0x63ff9380;
  }
  if (0x17 < uVar3) {
    uVar3 = 0x18;
  }
  if (0x17 < uVar13) {
    uVar13 = 0x18;
  }
  if ((int)uVar3 < 0xd) {
    uVar16 = FUN_00f595e4();
    uVar16 = FUN_00f596c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40490000);
    uVar16 = FUN_00f5992c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40280000);
    FUN_00f59310((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40490000);
  }
  else {
    uVar16 = FUN_00f595e4(uVar3 - 0xc);
    uVar16 = FUN_00f596c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40490000);
    FUN_00f5992c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40280000);
  }
  uVar4 = FUN_00f59c5c();
  if ((int)uVar13 < 0xd) {
    uVar16 = FUN_00f595e4(uVar13);
    uVar16 = FUN_00f596c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x9999999a,0x3fd99999);
    uVar16 = FUN_00f5992c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40280000);
    uVar8 = 0x33333333;
    uVar11 = 0x3fe33333;
  }
  else {
    uVar16 = FUN_00f595e4(uVar13 - 0xc);
    uVar16 = FUN_00f596c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x99999998,0x3fd99999);
    uVar16 = FUN_00f5992c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40280000);
    uVar11 = 0x3ff00000;
    uVar8 = 0;
  }
  uVar16 = FUN_00f59314((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar8,uVar11);
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar8 = (undefined4)uVar16;
  uVar16 = FUN_00f595e4(uVar4);
  uVar17 = FUN_00f596c0(uVar8,uVar11,0,0x405fc000);
  uVar17 = FUN_00f59310(0,0x405fc000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  FUN_00f59314((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
               (int)((ulonglong)uVar17 >> 0x20));
  iVar5 = FUN_00f59c5c();
  uVar3 = local_48;
  uVar16 = FUN_00f595e4();
  uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar4 = (undefined4)uVar16;
  uVar16 = FUN_00f595e4(uVar3);
  uVar16 = FUN_00f596c0(uVar8,uVar11,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  FUN_00f59314((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
  uVar13 = FUN_00f59c5c();
  local_34[0] = uVar13;
  uVar16 = FUN_00f595e4(local_38);
  uVar16 = FUN_00f596c0(uVar8,uVar11,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  FUN_00f59314((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
  iVar6 = FUN_00f59c5c();
  local_34[4] = iVar6;
  if ((int)uVar13 < 1) {
    if (uVar13 == 0) {
      local_44 = 0x32;
      uVar16 = FUN_00f596c0(uVar8,uVar11,0,0x40490000);
      FUN_00f59314((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
      local_34[1] = FUN_00f59c5c();
    }
    else {
      uVar16 = FUN_00f595e4(-iVar5);
      FUN_00f5992c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar8,uVar11);
      local_44 = FUN_00f59c5c();
      local_34[1] = 0;
    }
  }
  else {
    local_44 = uVar3;
    local_34[1] = uVar13;
  }
  if (iVar6 < 0x100) {
    local_3c = 200;
    uVar16 = FUN_00f596c0(uVar8,uVar11,0,0x40690000);
    FUN_00f59314((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
    local_34[3] = FUN_00f59c5c();
  }
  else {
    local_34[3] = 0xff;
    uVar16 = FUN_00f595e4(0xff - iVar5);
    FUN_00f5992c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar8,uVar11);
    local_3c = FUN_00f59c5c();
  }
  uVar1 = local_3c;
  uVar13 = local_44;
  uVar3 = (int)(local_44 + local_3c) / 2;
  local_40 = uVar3;
  uVar16 = FUN_00f595e4(uVar3);
  uVar16 = FUN_00f596c0(uVar8,uVar11,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  FUN_00f59314((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
  local_34[2] = FUN_00f59c5c();
  iVar5 = 0;
  do {
    if (*(int *)((int)local_34 + iVar5) < 0) {
      *(undefined4 *)((int)local_34 + iVar5) = 0;
    }
    else if (0xff < *(int *)((int)local_34 + iVar5)) {
      *(undefined4 *)((int)local_34 + iVar5) = 0xff;
    }
    iVar5 = iVar5 + 4;
  } while (iVar5 != 0x14);
  iVar6 = 0;
  piVar15 = &local_4c;
  iVar5 = 0;
  do {
    iVar9 = piVar15[2];
    iVar14 = iVar5 + 4;
    piVar15 = piVar15 + 1;
    iVar12 = *piVar15;
    if (iVar9 == iVar12) {
      *(undefined2 *)((int)local_50 + iVar6) = 0x100;
    }
    else {
      uVar16 = FUN_00f595e4(*(int *)((int)local_34 + iVar5 + 4) -
                            *(int *)((int)local_34 + iVar6 * 2));
      uVar17 = FUN_00f595e4(iVar9 - iVar12);
      uVar16 = FUN_00f5992c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                            (int)((ulonglong)uVar17 >> 0x20));
      FUN_00f596c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40700000);
      uVar2 = FUN_00f59cb8();
      *(undefined2 *)((int)local_50 + iVar6) = uVar2;
    }
    iVar6 = iVar6 + 2;
    iVar5 = iVar14;
  } while (iVar14 != 0x10);
  *(uint *)(iVar10 + 0x40) = *(uint *)(iVar10 + 0x40) & 0xfffffffd | (param_1[1] & 1U) << 1;
  *(uint *)(iVar10 + 0x44) = (local_34[1] & 0xff) << 8 | uVar13 & 0xff;
  *(uint *)(iVar10 + 0x48) = uVar3 & 0xff | (local_34[2] & 0xff) << 8;
  *(uint *)(iVar10 + 0x4c) = (local_34[3] & 0xff) << 8 | uVar1 & 0xff;
  *(uint *)(iVar10 + 0x50) = local_50[0] & 0x7ff;
  *(uint *)(iVar10 + 0x54) = local_50[1] & 0x7ff;
  *(uint *)(iVar10 + 0x58) = (ushort)local_4c & 0x7ff;
  *(uint *)(iVar10 + 0x5c) = local_4c._2_2_ & 0x7ff;
  return;
}
