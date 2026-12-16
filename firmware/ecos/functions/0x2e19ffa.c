// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6c11e、FUN_ram_02e1855a，使用字符串 "LICENSE"，并访问全局量 LAB_ram_02e1a046，根据条件分支处理。
// 名称：FUN_ram_02e19ffa
// 地址：0x2e19ffa
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e1a286) */

undefined4 FUN_ram_02e19ffa(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int unaff_gp;

  pbVar16 = *(byte **)(unaff_gp + 0x1ff50);
  pbVar17 = *(byte **)(unaff_gp + 0x1ff54);
  piVar15 = *(int **)(unaff_gp + 0x1ff7c);
  pbVar14 = pbVar16;
  while (iVar6 = FUN_ram_02e6c11e(pbVar14,"LICENSE",7), iVar6 != 0) {
    if (pbVar17 <= pbVar14) {
      return 0;
    }
    pbVar14 = pbVar14 + 1;
  }
  do {
    while( true ) {
      pbVar9 = pbVar14;
      bVar1 = *pbVar9;
      pbVar14 = pbVar9 + 1;
      if (bVar1 == 10) goto LAB_ram_02e1a046;
      if (bVar1 != 0xd) break;
      if (*pbVar14 == 10) goto LAB_ram_02e1a046;
    }
  } while ((bVar1 != 0) || (*pbVar14 != 0));
LAB_ram_02e1a046:
  uVar18 = 0;
  do {
    if ((int)pbVar17 - (int)pbVar9 < 0x801) {
      iVar6 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pbVar9 = pbVar16 + iVar6;
    }
    for (; ((*pbVar9 != 0x7b || (pbVar9[1] != 0x54)) && (pbVar9 <= pbVar17)); pbVar9 = pbVar9 + 1) {
    }
    puVar5 = (uint *)(pbVar9 + 2);
    do {
      puVar7 = puVar5;
      puVar5 = (uint *)((int)puVar7 + 1);
    } while (9 < (byte)*puVar7 - 0x30);
    uVar10 = *(uint *)(unaff_gp + 0x1f880);
    iVar11 = *(int *)(unaff_gp + 0x1f884);
    uVar12 = ((int)puVar7 - (int)pbVar16) + uVar10;
    iVar6 = ((int)puVar7 - (int)pbVar16 >> 0x1f) + iVar11 + (uint)(uVar12 < uVar10);
    if (((*(int *)(unaff_gp + 0x1f874) <= iVar6) &&
        ((*(int *)(unaff_gp + 0x1f874) != iVar6 || (*(uint *)(unaff_gp + 0x1f870) <= uVar12)))) ||
       (*(uint *)(unaff_gp + 0x1f888) < uVar18)) {
      return 1;
    }
    uVar12 = *puVar7;
    uVar20 = puVar7[1];
    bVar1 = *(byte *)((int)puVar7 + 9);
    bVar2 = *(byte *)((int)puVar7 + 10);
    pbVar14 = (byte *)((int)puVar7 + 0xb);
    do {
      while( true ) {
        pbVar9 = pbVar14;
        bVar3 = *pbVar9;
        pbVar14 = pbVar9 + 1;
        if (bVar3 == 10) goto LAB_ram_02e1a12a;
        if (bVar3 != 0xd) break;
        if (*pbVar14 == 10) {
          pbVar9 = pbVar9 + 2;
          goto LAB_ram_02e1a12a;
        }
      }
    } while ((bVar3 != 0) || (*pbVar14 != 0));
LAB_ram_02e1a12a:
    do {
      pbVar14 = pbVar9;
      pbVar9 = pbVar14 + 1;
    } while (*pbVar14 == 10);
    pbVar9 = pbVar14;
LAB_ram_02e1a136:
    do {
      pbVar8 = pbVar9;
      iVar6 = (int)pbVar8 - (int)pbVar14;
      if (pbVar17 <= pbVar8) goto LAB_ram_02e1a15a;
      bVar3 = *pbVar8;
      pbVar9 = pbVar8 + 1;
      if (bVar3 == 10) {
        iVar13 = 1;
      }
      else {
        if (bVar3 == 0xd) {
          if (*pbVar9 != 10) goto LAB_ram_02e1a136;
        }
        else if ((bVar3 != 0) || (*pbVar9 != 0)) goto LAB_ram_02e1a136;
        iVar13 = 2;
      }
    } while (pbVar8[iVar13] != 0x7d);
    pbVar8 = pbVar8 + iVar13 * 2;
LAB_ram_02e1a15a:
    puVar5 = (uint *)(pbVar8 + 3);
    do {
      puVar7 = puVar5;
      puVar5 = (uint *)((int)puVar7 + 1);
    } while (9 < (byte)*puVar7 - 0x30);
    uVar19 = *puVar7;
    uVar21 = puVar7[1];
    bVar3 = *(byte *)((int)puVar7 + 9);
    bVar4 = *(byte *)((int)puVar7 + 10);
    pbVar9 = (byte *)((int)puVar7 + 0xb);
    piVar15[5] = (int)pbVar14;
    *piVar15 = ((bVar2 - 0x30) + (bVar1 - 0x30) * 10) * 0x5a +
               (((uVar20 >> 0x18) - 0x30) + ((uVar20 >> 0x10 & 0xff) - 0x30) * 10 +
               (((uVar20 & 0xff) - 0x30) + ((uVar12 >> 0x18) - 0x30) * 10) * 0x3c +
               (((uVar12 >> 8 & 0xff) - 0x30) + ((uVar12 & 0xff) - 0x30) * 10) * 0xe10) * 90000;
    piVar15[4] = iVar6;
    uVar18 = uVar18 + iVar6;
    piVar15[1] = 0;
    piVar15[3] = 0;
    piVar15[2] = ((bVar4 - 0x30) + (bVar3 - 0x30) * 10) * 0x5a +
                 (((uVar21 >> 0x18) - 0x30) + ((uVar21 >> 0x10 & 0xff) - 0x30) * 10 +
                 (((uVar21 & 0xff) - 0x30) + ((uVar19 >> 0x18) - 0x30) * 10) * 0x3c +
                 (((uVar19 >> 8 & 0xff) - 0x30) + ((uVar19 & 0xff) - 0x30) * 10) * 0xe10) * 90000;
    if (*(int **)(unaff_gp + 0x1ff80) <= piVar15 + 6) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar12 = ((int)pbVar9 - (int)pbVar16) + uVar10;
    *(uint *)(unaff_gp + 0x1f878) = uVar12;
    *(uint *)(unaff_gp + 0x1f87c) =
         iVar11 + ((int)pbVar9 - (int)pbVar16 >> 0x1f) + (uint)(uVar12 < uVar10);
    piVar15 = piVar15 + 6;
  } while( true );
}
