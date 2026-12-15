// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e19b74、FUN_ram_02e1855a，使用字符串 "[FONT]"，并访问全局量 LAB_ram_02e19db2，根据条件分支处理。
// 名称：FUN_ram_02e19d52
// 地址：0x2e19d52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e19d52(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int unaff_gp;

  puVar15 = *(uint **)(unaff_gp + 0x1ff50);
  puVar16 = *(uint **)(unaff_gp + 0x1ff54);
  piVar14 = *(int **)(unaff_gp + 0x1ff7c);
  puVar13 = puVar15;
  while (iVar4 = FUN_ram_02e6c11e(puVar13,"[FONT]",6), iVar4 != 0) {
    iVar4 = FUN_ram_02e19b74(param_1);
    if (iVar4 == 1) {
      return 1;
    }
    if (puVar16 <= puVar13) {
      return 0;
    }
    puVar13 = (uint *)((int)puVar13 + 1);
  }
  do {
    while( true ) {
      puVar5 = puVar13;
      bVar2 = (byte)*puVar5;
      puVar13 = (uint *)((int)puVar5 + 1);
      if (bVar2 == 10) goto LAB_ram_02e19db2;
      if (bVar2 != 0xd) break;
      if (*(byte *)puVar13 == 10) goto LAB_ram_02e19db2;
    }
  } while ((bVar2 != 0) || (*(byte *)puVar13 != 0));
LAB_ram_02e19db2:
  uVar17 = 0;
LAB_ram_02e19e92:
  do {
    do {
      if ((int)puVar16 - (int)puVar5 < 0x801) {
        iVar4 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
        puVar5 = (uint *)(iVar4 + (int)puVar15);
      }
      do {
        puVar13 = puVar5;
        puVar5 = (uint *)((int)puVar13 + 1);
      } while (9 < (byte)*puVar13 - 0x30);
      uVar12 = *(uint *)(unaff_gp + 0x1f880);
      iVar21 = *(int *)(unaff_gp + 0x1f884);
      uVar11 = ((int)puVar13 - (int)puVar15) + uVar12;
      iVar4 = ((int)puVar13 - (int)puVar15 >> 0x1f) + iVar21 + (uint)(uVar11 < uVar12);
      if (((*(int *)(unaff_gp + 0x1f874) <= iVar4) &&
          ((*(int *)(unaff_gp + 0x1f874) != iVar4 || (*(uint *)(unaff_gp + 0x1f870) <= uVar11)))) ||
         (*(uint *)(unaff_gp + 0x1f888) < uVar17)) {
        return 1;
      }
      uVar11 = *puVar13;
      uVar19 = puVar13[1];
      bVar2 = *(byte *)((int)puVar13 + 9);
      bVar3 = *(byte *)((int)puVar13 + 10);
      uVar18 = puVar13[3];
      uVar20 = puVar13[4];
      pbVar7 = (byte *)((int)puVar13 + 0x17);
      do {
        while( true ) {
          pbVar6 = pbVar7;
          bVar1 = *pbVar6;
          pbVar7 = pbVar6 + 1;
          if (bVar1 == 10) {
            puVar5 = (uint *)(pbVar6 + 1);
            goto LAB_ram_02e19e8c;
          }
          if (bVar1 != 0xd) break;
          if (*pbVar7 == 10) goto LAB_ram_02e19e88;
        }
      } while ((bVar1 != 0) || (*pbVar7 != 0));
LAB_ram_02e19e88:
      puVar5 = (uint *)(pbVar6 + 2);
LAB_ram_02e19e8c:
      bVar1 = (byte)*puVar5;
    } while (bVar1 == 10);
    if (bVar1 != 0xd) goto LAB_ram_02e19ed6;
  } while (*(byte *)((int)puVar5 + 1) == 10);
  goto LAB_ram_02e19ed2;
LAB_ram_02e19ed6:
  if ((bVar1 != 0) || (*(byte *)((int)puVar5 + 1) != 0)) {
LAB_ram_02e19ed2:
    puVar9 = puVar5;
    do {
      while( true ) {
        puVar8 = puVar9;
        bVar1 = (byte)*puVar8;
        puVar9 = (uint *)((int)puVar8 + 1);
        if (bVar1 == 10) goto LAB_ram_02e19ef8;
        if (bVar1 == 0xd) break;
        if ((bVar1 == 0) && (*(byte *)puVar9 == 0)) goto LAB_ram_02e19ef8;
      }
    } while (*(byte *)puVar9 != 10);
LAB_ram_02e19ef8:
    piVar14[2] = ((*(byte *)((int)puVar13 + 0x16) - 0x30) * 10 +
                 (*(byte *)((int)puVar13 + 0x15) - 0x30) * 100) * 0x5a +
                 ((((uVar18 >> 8 & 0xff) - 0x30) + ((uVar18 & 0xff) - 0x30) * 10) * 0xe10 +
                  (((uVar20 & 0xff) - 0x30) + ((uVar18 >> 0x18) - 0x30) * 10) * 0x3c +
                 ((uVar20 >> 0x18) - 0x30) + ((uVar20 >> 0x10 & 0xff) - 0x30) * 10) * 90000;
    piVar14[4] = (int)puVar8 - (int)puVar5;
    uVar17 = uVar17 + ((int)puVar8 - (int)puVar5);
    *piVar14 = ((bVar3 - 0x30) * 10 + (bVar2 - 0x30) * 100) * 0x5a +
               (((uVar19 >> 0x18) - 0x30) + ((uVar19 >> 0x10 & 0xff) - 0x30) * 10 +
               (((uVar11 >> 8 & 0xff) - 0x30) + ((uVar11 & 0xff) - 0x30) * 10) * 0xe10 +
               (((uVar19 & 0xff) - 0x30) + ((uVar11 >> 0x18) - 0x30) * 10) * 0x3c) * 90000;
    piVar10 = *(int **)(unaff_gp + 0x1ff80);
    piVar14[1] = 0;
    piVar14[3] = 0;
    piVar14[5] = (int)puVar5;
    piVar14 = piVar14 + 6;
    if (piVar10 <= piVar14) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar11 = ((int)puVar5 - (int)puVar15) + uVar12;
    *(uint *)(unaff_gp + 0x1f878) = uVar11;
    *(uint *)(unaff_gp + 0x1f87c) =
         (uint)(uVar11 < uVar12) + ((int)puVar5 - (int)puVar15 >> 0x1f) + iVar21;
    puVar5 = puVar8;
  }
  goto LAB_ram_02e19e92;
}
