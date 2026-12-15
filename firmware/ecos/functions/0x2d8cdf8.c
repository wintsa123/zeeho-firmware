// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f68a、FUN_ram_02d10ba6、FUN_ram_02d8cd8c，操作全局量 DAT_ram_02e9c4bc、DAT_ram_02e9c4cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8cdf8
// 地址：0x2d8cdf8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8cdf8(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int unaff_gp;

  iVar9 = *(int *)(param_1 + 0x1d0);
  uVar6 = (uint)*(byte *)(iVar9 + 0x2d28b);
  *(undefined2 *)(iVar9 + 0x2d36a) = 0x783;
  *(undefined1 *)(iVar9 + 0x2d35b) = 3;
  *(undefined4 *)(iVar9 + 0x2d3d4) = *(undefined4 *)(iVar9 + 0x2d2d4);
  *(undefined4 *)(iVar9 + 0x2d418) = *(undefined4 *)(iVar9 + 0x2d580);
  *(undefined1 *)(iVar9 + 0x2d2ce) = 1;
  *(undefined1 *)(iVar9 + 0x2d43b) = 0;
  *(undefined1 *)(iVar9 + 0x2d43c) = 1;
  *(ushort *)(iVar9 + 0x2d586) = *(short *)(iVar9 + 0x2d27c) + 0xfU & 0xfff0;
  *(ushort *)(iVar9 + 0x2d588) = *(short *)(iVar9 + 0x2d27e) + 0xfU & 0xfff0;
  *(undefined1 *)(iVar9 + 0x2d56b) = 1;
  bVar3 = (&DAT_ram_02e9c4bc)[uVar6];
  *(byte *)(unaff_gp + -0x1e366) = bVar3;
  *(short *)(iVar9 + 0x2d424) = (short)*(undefined4 *)(&DAT_ram_02e9c4cc + uVar6 * 4);
  if (((uVar6 == 1) || (uVar6 == 4)) || (uVar6 == 7)) {
    *(uint *)(iVar9 + 0x2d2b0) = (uint)bVar3 * 1000;
    uVar7 = 0x3e9;
  }
  else {
    *(uint *)(iVar9 + 0x2d2b0) = (uint)bVar3;
    uVar7 = 1;
  }
  *(undefined4 *)(iVar9 + 0x2d2b4) = uVar7;
  *(undefined1 *)(iVar9 + 0x2d56a) = 1;
  puVar4 = (undefined4 *)FUN_ram_02d7f68a();
  if (puVar4 != (undefined4 *)0x0) {
    uVar7 = *(undefined4 *)(iVar9 + 0x2d280);
    uVar10 = *(undefined4 *)(iVar9 + 0x2d284);
    uVar11 = *(undefined4 *)(iVar9 + 0x2d288);
    uVar12 = *(undefined4 *)(iVar9 + 0x2d28c);
    uVar13 = *(undefined4 *)(iVar9 + 0x2d290);
    uVar14 = *(undefined4 *)(iVar9 + 0x2d294);
    uVar15 = *(undefined4 *)(iVar9 + 0x2d298);
    uVar16 = *(undefined4 *)(iVar9 + 0x2d29c);
    uVar17 = *(undefined4 *)(iVar9 + 0x2d2a0);
    puVar4[1] = *(undefined4 *)(iVar9 + 0x2d27c);
    puVar4[2] = uVar7;
    puVar4[3] = uVar10;
    puVar4[4] = uVar11;
    puVar4[5] = uVar12;
    puVar4[6] = uVar13;
    puVar4[7] = uVar14;
    puVar4[8] = uVar15;
    puVar4[9] = uVar16;
    puVar4[10] = uVar17;
    uVar7 = *(undefined4 *)(iVar9 + 0x2d2a8);
    uVar10 = *(undefined4 *)(iVar9 + 0x2d2ac);
    uVar11 = *(undefined4 *)(iVar9 + 0x2d2b0);
    uVar12 = *(undefined4 *)(iVar9 + 0x2d2b4);
    uVar13 = *(undefined4 *)(iVar9 + 0x2d2b8);
    uVar14 = *(undefined4 *)(iVar9 + 0x2d2bc);
    uVar15 = *(undefined4 *)(iVar9 + 0x2d2c0);
    puVar4[0xb] = *(undefined4 *)(iVar9 + 0x2d2a4);
    puVar4[0xc] = uVar7;
    puVar4[0xd] = uVar10;
    puVar4[0xe] = uVar11;
    puVar4[0xf] = uVar12;
    puVar4[0x10] = uVar13;
    puVar4[0x11] = uVar14;
    puVar4[0x12] = uVar15;
    *puVar4 = 1;
    FUN_ram_02d10ba6(puVar4 + 0x13,iVar9 + 0x2d445,0x100);
  }
  FUN_ram_02d8cd8c(iVar9);
  uVar1 = *(ushort *)(iVar9 + 0x2d27c);
  iVar8 = iVar9 + *(int *)(iVar9 + 0x58) * 0x54;
  uVar2 = *(ushort *)(iVar9 + 0x2d27e);
  *(ushort *)(iVar8 + 0x5e) = uVar1;
  *(ushort *)(iVar8 + 0x5c) = uVar2;
  *(undefined1 *)(iVar8 + 0x60) = *(undefined1 *)(iVar9 + 0x2d28a);
  *(undefined1 *)(iVar8 + 0x61) = *(undefined1 *)(iVar9 + 0x2d422);
  *(undefined4 *)(iVar8 + 0x70) = *(undefined4 *)(iVar9 + 0x2d2a4);
  *(undefined4 *)(iVar8 + 0x74) = *(undefined4 *)(iVar9 + 0x2d2a8);
  *(undefined4 *)(iVar8 + 0x78) = *(undefined4 *)(iVar9 + 0x2d2ac);
  *(undefined4 *)(iVar8 + 0x7c) = *(undefined4 *)(iVar9 + 0x2d2b0);
  *(undefined4 *)(iVar8 + 0x80) = *(undefined4 *)(iVar9 + 0x2d2b4);
  *(uint *)(iVar8 + 100) = (uint)uVar1;
  *(uint *)(iVar8 + 0x68) = (uint)uVar2;
  *(uint *)(iVar8 + 0x84) = (uint)uVar1;
  *(uint *)(iVar8 + 0x88) = (uint)uVar2;
  *(undefined4 *)(iVar8 + 0x8c) = *(undefined4 *)(iVar9 + 0x2d2c0);
  if (*(char *)(iVar9 + 0x2d2cf) == '\0') {
    uVar5 = 1;
  }
  else {
    uVar5 = 3;
  }
  *(undefined1 *)(iVar8 + 0x91) = uVar5;
  FUN_ram_02d8cd8c(iVar9);
  return;
}
