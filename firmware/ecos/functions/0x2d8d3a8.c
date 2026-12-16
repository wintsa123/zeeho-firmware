// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02d1aff2、FUN_ram_02da3130、FUN_ram_02d7e1f8、FUN_ram_02d8c8b2，操作全局量 LAB_ram_02d8d418、LAB_ram_02d8d420，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8d3a8
// 地址：0x2d8d3a8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d8d3a8(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  short *psVar25;
  undefined1 *puVar26;
  int iVar27;
  undefined1 *puVar28;
  int unaff_gp;
  undefined1 local_34;

  iVar22 = *(int *)(param_1 + 0x10);
  iVar14 = *(int *)(param_1 + 4);
  iVar16 = *(int *)(param_1 + 8);
  if (*(char *)(iVar22 + 0x2d56b) == '\0') {
    uVar23 = 0;
  }
  else {
    *(undefined1 *)(iVar22 + 0x2d56b) = 0;
    uVar23 = 0x80;
  }
  uVar9 = *(uint *)(iVar22 + 0x2d36c);
  *(undefined4 *)(iVar22 + 0x2d36c) = 0;
  cVar4 = *(char *)(iVar22 + 0x2d35b);
  if (cVar4 == '\x03') {
    *(undefined1 *)(iVar22 + 0x2d35c) = *(undefined1 *)(iVar22 + 0x2d2ce);
  }
  else {
    if (cVar4 == '\x01') {
      if (*(char *)(iVar22 + 0x2d574) != '\0') goto LAB_ram_02d8d418;
LAB_ram_02d8d420:
      uVar7 = 1;
    }
    else {
      if ((cVar4 != '\x02') || (*(char *)(iVar22 + 0x2d574) != '\0')) goto LAB_ram_02d8d420;
LAB_ram_02d8d418:
      uVar7 = 0;
    }
    *(undefined1 *)(iVar22 + 0x2d35c) = uVar7;
  }
  *(undefined2 *)(iVar22 + 0x2d364) = *(undefined2 *)(iVar22 + 0x3c);
  *(undefined2 *)(iVar22 + 0x2d362) = *(undefined2 *)(iVar22 + 0x3e);
  *(undefined2 *)(iVar22 + 0x2d366) = *(undefined2 *)(iVar22 + 0x3e);
  *(undefined2 *)(iVar22 + 0x2d368) = *(undefined2 *)(iVar22 + 0x3c);
  if (*(char *)(iVar22 + 0x2d2cf) == '\0') {
    uVar7 = 1;
  }
  else {
    uVar7 = 3;
  }
  *(undefined1 *)(iVar22 + *(int *)(iVar22 + 0x58) * 0x54 + 0x91) = uVar7;
  if (*(char *)(iVar22 + 0x2d358) == '\x02') {
    iVar17 = iVar22 + *(int *)(iVar22 + 0x58) * 0x54;
    if (0x2d0 < *(ushort *)(iVar17 + 0x5e)) {
      uVar24 = (uint)*(byte *)(iVar17 + 0x61);
      goto LAB_ram_02d8d4b8;
    }
    if ((*(ushort *)(iVar22 + 0x2d36a) >> 2 & 1) != 0) {
      uVar24 = 0;
      goto LAB_ram_02d8d4b8;
    }
    if (*(char *)(iVar17 + 0x61) == '\0') {
      uVar24 = (uint)(*(int *)(iVar17 + 0x78) == 0x18);
      goto LAB_ram_02d8d4b8;
    }
  }
  uVar24 = 1;
LAB_ram_02d8d4b8:
  *(uint *)(iVar22 + 0x2d384) = uVar24;
  iVar10 = iVar22 + *(int *)(iVar22 + 0x58) * 0x54;
  uVar2 = *(ushort *)(iVar10 + 0x5e);
  uVar3 = *(ushort *)(iVar10 + 0x5c);
  bVar1 = *(byte *)(iVar22 + 0x2d426);
  psVar18 = (short *)(iVar22 + 0x2d428);
  psVar25 = (short *)(iVar22 + 0x2d42e);
  iVar17 = iVar22;
  for (iVar27 = 0; iVar27 < (int)(uint)bVar1; iVar27 = iVar27 + 1) {
    sVar8 = *psVar18;
    psVar18 = psVar18 + 1;
    iVar12 = *(int *)(iVar10 + 0x88);
    *(uint *)(iVar17 + 0x2d394) =
         ((uint)(uVar2 >> 1) - *(int *)(iVar10 + 0x84) / 2) - (int)sVar8 / 0x10;
    sVar8 = *psVar25;
    psVar25 = psVar25 + 1;
    *(uint *)(iVar17 + 0x2d398) = ((uint)(uVar3 >> 1) - iVar12 / 2) - (int)sVar8 / 0x10;
    *(undefined4 *)(iVar17 + 0x2d39c) = *(undefined4 *)(iVar10 + 0x84);
    *(undefined4 *)(iVar17 + 0x2d3a0) = *(undefined4 *)(iVar10 + 0x88);
    iVar17 = iVar17 + 0x10;
  }
  uVar11 = *(undefined4 *)(unaff_gp + -0x1dfe8);
  *(uint *)(iVar22 + 0x2d390) = (uint)bVar1;
  *(undefined4 *)(iVar22 + 0x2d40c) = uVar11;
  iVar17 = *(int *)(unaff_gp + -0x1e000);
  *(int *)(iVar22 + 0x2d410) = iVar17 + -2;
  bVar1 = *(byte *)(unaff_gp + -0x1e34e);
  *(byte *)(iVar22 + 0x2d414) = bVar1 + 2;
  iVar17 = iVar17 + (uint)bVar1;
  if (0x4b0 - iVar17 < 0x81) {
    iVar17 = 0;
  }
  *(int *)(unaff_gp + -0x1e000) = iVar17;
  *(undefined4 *)(unaff_gp + -0x1dfe8) = 0;
  cVar4 = *(char *)(unaff_gp + -0x1e326);
  if (((cVar4 != '\0') && (cVar4 != '\x01')) && (cVar4 == '\x02')) {
    *(char *)(unaff_gp + -0x1e32d) = (char)*(undefined4 *)(iVar22 + 0x48);
  }
  cVar4 = *(char *)(iVar22 + 0x2d32d);
  *(char *)(iVar22 + 0x2d3dc) = cVar4;
  if ((*(char *)(iVar22 + 0x2d332) == '\0') || (*(char *)(iVar22 + 0x2d359) != '\x01')) {
    *(undefined1 *)(iVar22 + 0x2d3e7) = 0;
  }
  else {
    *(undefined1 *)(iVar22 + 0x2d3e7) = 1;
    *(undefined1 *)(iVar22 + 0x2d332) = 0;
  }
  if (cVar4 == '\x10') {
    iVar17 = (int)*(char *)(iVar22 + 0x2d32e);
    if (iVar17 < 0) {
      iVar17 = 0;
    }
    else if (2 < iVar17) {
      iVar17 = 3;
    }
    pbVar19 = (byte *)(iVar22 + 0x2d32f);
    puVar6 = (undefined1 *)(iVar22 + 0x2d3dd);
    while (puVar6 != (undefined1 *)(iVar22 + iVar17 + 0x2d3dd)) {
      bVar1 = *pbVar19;
      puVar28 = (undefined1 *)(unaff_gp + 0x1c9c0 + (uint)bVar1 * 3);
      *puVar6 = *puVar28;
      bVar1 = bVar1 + 1;
      puVar6[4] = puVar28[1];
      puVar6[7] = puVar28[2];
      if ((char)bVar1 < '\0') {
        *pbVar19 = 0;
      }
      else {
        *pbVar19 = bVar1;
      }
      *(char *)(iVar22 + 0x2d32e) = *(char *)(iVar22 + 0x2d32e) + -1;
      puVar6 = puVar6 + 1;
    }
    *(char *)(iVar22 + 0x2d3e0) = (char)iVar17;
  }
  else if (cVar4 == '\x01') {
    cVar4 = *(char *)(iVar22 + 0x2d32e);
    iVar10 = (int)cVar4;
    iVar17 = 0;
    if ((-1 < iVar10) && (iVar17 = 3, iVar10 < 3)) {
      iVar17 = iVar10;
    }
    puVar6 = (undefined1 *)(iVar22 + 0x2d321);
    puVar26 = (undefined1 *)(iVar22 + 0x2d3dd);
    puVar20 = (undefined1 *)(iVar22 + 0x2d327);
    puVar15 = (undefined1 *)(iVar22 + 0x2d3e1);
    puVar13 = (undefined1 *)(iVar22 + 0x2d32a);
    puVar28 = (undefined1 *)(iVar22 + 0x2d3e4);
    for (iVar10 = 0; iVar10 != iVar17; iVar10 = iVar10 + 1) {
      uVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      *puVar26 = uVar7;
      puVar26 = puVar26 + 1;
      uVar7 = *puVar20;
      puVar20 = puVar20 + 1;
      *puVar15 = uVar7;
      puVar15 = puVar15 + 1;
      uVar7 = *puVar13;
      puVar13 = puVar13 + 1;
      *puVar28 = uVar7;
      puVar28 = puVar28 + 1;
    }
    *(char *)(iVar22 + 0x2d3e0) = cVar4;
    *(undefined4 *)(iVar22 + 0x2d3e8) = *(undefined4 *)(iVar22 + 0x2d338);
    *(undefined4 *)(iVar22 + 0x2d3ec) = *(undefined4 *)(iVar22 + 0x2d33c);
    *(undefined1 *)(iVar22 + 0x2d32d) = 0;
  }
  uVar24 = (uint)(*(byte *)(iVar22 + 0x2d442) | *(byte *)(iVar22 + 0x2d545));
  if (uVar24 != 0) {
    uVar21 = 0;
    do {
      if (((int)uVar24 >> (uVar21 & 0x1f) & 1U) != 0) {
        iVar17 = 0;
        iVar10 = 0;
        do {
          *(byte *)(iVar22 + iVar17 + 0x2d547) =
               (byte)((uVar21 << 0xe) >> 8) | (&DAT_ram_02e9c504)[iVar10];
          *(undefined1 *)(iVar22 + iVar17 + 0x2d548) =
               *(undefined1 *)(uVar21 * 0x40 + iVar22 + 0x2d445 + iVar10);
          if (iVar17 == 0x1e) {
            while (uVar5 = FUN_ram_02d84f4e(*(undefined4 *)(param_1 + 0x10)),
                  uVar5 < (uint)(((iVar16 - iVar14) + 0x800) / 0x400)) {
              FUN_ram_02d1aff2(2);
              FUN_ram_02da3130(1,0,param_1);
              if ((*(int *)(iVar22 + 0x4c) == *(int *)(iVar22 + 0x50)) &&
                 ((_DAT_ram_9c00dc84 & 1) == 1 && _DAT_ram_9c00eca0 == 0)) {
                FUN_ram_02d1aff2(1);
                return 1;
              }
              iVar17 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0x10));
              if (iVar17 != 0) {
                return 2;
              }
            }
            FUN_ram_02d8c8b2(*(undefined4 *)(param_1 + 0x10),iVar22 + 0x2d547);
            iVar17 = 0;
          }
          else {
            iVar17 = iVar17 + 2;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0x40);
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 != 4);
  }
  *(undefined1 *)(iVar22 + 0x2d442) = 0;
  *(undefined4 *)(iVar22 + 0x2d380) = *(undefined4 *)(unaff_gp + -0x1e1a4);
  *(undefined4 *)(iVar22 + 0x2d3f0) = 0;
  *(uint *)(iVar22 + 0x2d36c) = uVar9 | (*(uint *)(iVar22 + 0x58) & 0x7f) << 8 | uVar23;
  if (*(char *)(iVar22 + 0x2d359) != '\x05') {
    *(undefined4 *)(iVar22 + 0x54) = *(undefined4 *)(iVar22 + 0x4c);
  }
  if (param_2 != 0) {
    puVar6 = (undefined1 *)
             ((int)*(short *)(iVar22 + 0x3c) +
              (*(int *)(iVar22 + 0x30) + (int)*(short *)(iVar22 + 0x3e)) * 0x400 | 0x40000000);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 1;
    local_34 = (undefined1)param_2;
    puVar6[3] = local_34;
    sVar8 = *(short *)(iVar22 + 0x3c) + 4;
    if (sVar8 < 0x400) {
      *(short *)(iVar22 + 0x3c) = sVar8;
    }
    else {
      *(short *)(iVar22 + 0x3c) = *(short *)(iVar22 + 0x3c) + -0x3fc;
      sVar8 = *(short *)(iVar22 + 0x3e) + 1;
      *(short *)(iVar22 + 0x3e) = sVar8;
      if ((int)sVar8 == *(int *)(iVar22 + 0x34)) {
        *(undefined2 *)(iVar22 + 0x3e) = 0;
      }
    }
  }
  FUN_ram_02d10ba6(*(undefined4 *)(iVar22 + 0x2d350),iVar22 + 0x2d358,200);
  return 1;
}
