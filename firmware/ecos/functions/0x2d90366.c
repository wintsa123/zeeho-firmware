// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fe34、FUN_ram_02d8faf0、FUN_ram_02d7f38e，操作全局量 LAB_ram_02d914a0、LAB_ram_02d9057c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d90366
// 地址：0x2d90366
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d90366(int *param_1)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  int local_34;

  iVar9 = param_1[4];
  bVar7 = *(byte *)(iVar9 + 0x2d5e4);
  uVar8 = (uint)bVar7;
  if (uVar8 == 0x80) {
    *(undefined1 **)(iVar9 + 8) = &LAB_ram_02d914a0;
    return 1;
  }
  uVar11 = param_1[1];
  uVar10 = param_1[2];
  FUN_ram_02d8fe34(iVar9);
  if (uVar8 < 200) {
    if (0x7f < uVar8) goto LAB_ram_02d9057c;
    if (0x3f < uVar8) goto LAB_ram_02d90488;
LAB_ram_02d90480:
    iVar6 = 0;
LAB_ram_02d9048c:
    puVar13 = (undefined1 *)(iVar9 + iVar6 + 0x2d5f0);
    pbVar12 = (byte *)(iVar9 + 0x2d351);
    uVar8 = uVar8 - iVar6;
    while (uVar8 < 0x40) {
      if (*pbVar12 <= *(byte *)(iVar9 + 0x2d5c4)) {
        FUN_ram_02d8fe34(iVar9);
        iVar5 = *(int *)(iVar9 + 0x2d5a8);
        if (iVar5 < 1) goto LAB_ram_02d9051c;
        if (uVar10 <= uVar11) {
          *(char *)(iVar9 + 0x2d5e4) = (char)uVar8 + (char)iVar6;
          return 0;
        }
        *(int *)(iVar9 + 0x2d5a8) = iVar5 + -1;
        bVar7 = *pbVar12;
        *pbVar12 = bVar7 + 1;
        puVar1 = (undefined1 *)(*param_1 + uVar11);
        uVar11 = uVar11 + 1;
        *(undefined1 *)((uint)bVar7 + iVar9 + 0x2d352) = *puVar1;
      }
      FUN_ram_02d8faf0(iVar9,8,&local_34);
      puVar13[(byte)(&DAT_ram_02e9c504)[uVar8]] = (char)local_34;
      uVar4 = uVar8 + 1;
      if (local_34 == 0) {
        if (uVar4 == 1) {
          *puVar13 = 8;
          uVar8 = uVar4;
        }
        uVar4 = uVar8;
        uVar3 = puVar13[(byte)(&DAT_ram_02e9c503)[uVar4]];
        do {
          pbVar2 = &DAT_ram_02e9c504 + uVar4;
          uVar4 = uVar4 + 1;
          puVar13[*pbVar2] = uVar3;
        } while (uVar4 != 0x40);
      }
      uVar8 = uVar4;
    }
    if (iVar6 != 0) {
LAB_ram_02d90572:
      bVar7 = 0x80;
      goto LAB_ram_02d9057c;
    }
  }
  else {
    if ((*(int *)(iVar9 + 0x2d4d4) == 0) &&
       (pbVar12 = (byte *)(iVar9 + 0x2d351), *pbVar12 <= *(byte *)(iVar9 + 0x2d5c4))) {
      FUN_ram_02d8fe34(iVar9);
      iVar6 = *(int *)(iVar9 + 0x2d5a8);
      if (iVar6 < 1) {
LAB_ram_02d9051c:
        FUN_ram_02d7f38e(param_1[7],3,0x5001);
        return 0;
      }
      if (uVar10 <= uVar11) {
        *(byte *)(iVar9 + 0x2d5e4) = bVar7;
        return 0;
      }
      *(int *)(iVar9 + 0x2d5a8) = iVar6 + -1;
      bVar7 = *pbVar12;
      *pbVar12 = bVar7 + 1;
      puVar13 = (undefined1 *)(*param_1 + uVar11);
      uVar11 = uVar11 + 1;
      *(undefined1 *)((uint)bVar7 + iVar9 + 0x2d352) = *puVar13;
    }
    FUN_ram_02d8faf0(iVar9,1,&local_34);
    if (uVar8 != 200) {
      *(char *)(iVar9 + 0x2d55d) = (char)local_34;
      if (local_34 != 0) {
        uVar8 = 0x40;
LAB_ram_02d90488:
        iVar6 = 0x40;
        goto LAB_ram_02d9048c;
      }
      *(undefined4 *)(iVar9 + 0x2d630) = 0x13121110;
      *(undefined4 *)(iVar9 + 0x2d634) = 0x17161514;
      *(undefined4 *)(iVar9 + 0x2d638) = 0x14131211;
      *(undefined4 *)(iVar9 + 0x2d63c) = 0x18171615;
      *(undefined4 *)(iVar9 + 0x2d640) = 0x15141312;
      *(undefined4 *)(iVar9 + 0x2d644) = 0x19181716;
      *(undefined4 *)(iVar9 + 0x2d648) = 0x16151413;
      *(undefined4 *)(iVar9 + 0x2d64c) = 0x1b1a1817;
      *(undefined4 *)(iVar9 + 0x2d650) = 0x17161514;
      *(undefined4 *)(iVar9 + 0x2d654) = 0x1c1b1a19;
      *(undefined4 *)(iVar9 + 0x2d658) = 0x18171615;
      *(undefined4 *)(iVar9 + 0x2d65c) = 0x1e1c1b1a;
      *(undefined4 *)(iVar9 + 0x2d660) = 0x1a181716;
      *(undefined4 *)(iVar9 + 0x2d664) = 0x1f1e1c1b;
      *(undefined4 *)(iVar9 + 0x2d668) = 0x1b191817;
      *(undefined4 *)(iVar9 + 0x2d66c) = 0x211f1e1c;
      goto LAB_ram_02d90572;
    }
    uVar8 = 0;
    *(char *)(iVar9 + 0x2d55c) = (char)local_34;
    if (local_34 != 0) goto LAB_ram_02d90480;
    *(undefined4 *)(iVar9 + 0x2d5f0) = 0x13121108;
    *(undefined4 *)(iVar9 + 0x2d5f4) = 0x1b191715;
    *(undefined4 *)(iVar9 + 0x2d5f8) = 0x15131211;
    *(undefined4 *)(iVar9 + 0x2d5fc) = 0x1c1b1917;
    *(undefined4 *)(iVar9 + 0x2d600) = 0x17161514;
    *(undefined4 *)(iVar9 + 0x2d604) = 0x1e1c1a18;
    *(undefined4 *)(iVar9 + 0x2d608) = 0x18171615;
    *(undefined4 *)(iVar9 + 0x2d60c) = 0x201e1c1a;
    *(undefined4 *)(iVar9 + 0x2d610) = 0x1a181716;
    *(undefined4 *)(iVar9 + 0x2d614) = 0x23201e1c;
    *(undefined4 *)(iVar9 + 0x2d618) = 0x1c1a1817;
    *(undefined4 *)(iVar9 + 0x2d61c) = 0x2623201e;
    *(undefined4 *)(iVar9 + 0x2d620) = 0x1e1c1a19;
    *(undefined4 *)(iVar9 + 0x2d624) = 0x29262320;
    *(undefined4 *)(iVar9 + 0x2d628) = 0x201e1c1b;
    *(undefined4 *)(iVar9 + 0x2d62c) = 0x2d292623;
  }
  bVar7 = 0xc9;
LAB_ram_02d9057c:
  param_1[1] = uVar11;
  *(byte *)(iVar9 + 0x2d5e4) = bVar7;
  return 1;
}
