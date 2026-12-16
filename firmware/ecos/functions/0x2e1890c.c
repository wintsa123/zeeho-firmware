// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e1855a，使用字符串 "[Events]"，并访问全局量 LAB_ram_02e18958，根据条件分支处理。
// 名称：FUN_ram_02e1890c
// 地址：0x2e1890c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1890c(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  int *piVar20;
  byte *pbVar21;
  byte *pbVar22;
  int unaff_gp;

  pbVar21 = *(byte **)(unaff_gp + 0x1ff50);
  pbVar17 = *(byte **)(unaff_gp + 0x1ff54);
  piVar20 = *(int **)(unaff_gp + 0x1ff7c);
  pbVar18 = pbVar21;
  while (iVar9 = FUN_ram_02e6c11e(pbVar18,"[Events]",8), iVar9 != 0) {
    if (pbVar17 <= pbVar18) {
      return 0;
    }
    pbVar18 = pbVar18 + 1;
  }
  do {
    while( true ) {
      pbVar10 = pbVar18;
      bVar5 = *pbVar10;
      pbVar18 = pbVar10 + 1;
      if (bVar5 == 10) goto LAB_ram_02e18958;
      if (bVar5 != 0xd) break;
      if (*pbVar18 == 10) goto LAB_ram_02e18958;
    }
  } while ((bVar5 != 0) || (*pbVar18 != 0));
LAB_ram_02e18958:
  uVar19 = 0;
  do {
    if ((int)pbVar17 - (int)pbVar10 < 0x801) {
      iVar9 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pbVar10 = pbVar21 + iVar9;
    }
    do {
      pbVar18 = pbVar10;
      pbVar10 = pbVar18 + 1;
    } while (9 < *pbVar18 - 0x30);
    do {
      do {
        pbVar10 = pbVar18;
        pbVar18 = pbVar10 + 1;
      } while (((int)(char)*pbVar10 - 9U & 0xff) < 5);
    } while ((char)*pbVar10 == 0x20);
    do {
      pbVar18 = pbVar10;
      pbVar10 = pbVar18 + 1;
    } while (*pbVar18 != 0x2c);
    iVar9 = (int)(pbVar18 + 1) - (int)pbVar21;
    uVar15 = *(uint *)(unaff_gp + 0x1f880);
    iVar16 = *(int *)(unaff_gp + 0x1f884);
    uVar11 = iVar9 + uVar15;
    iVar9 = (iVar9 >> 0x1f) + iVar16 + (uint)(uVar11 < uVar15);
    if (((*(int *)(unaff_gp + 0x1f874) <= iVar9) &&
        ((*(int *)(unaff_gp + 0x1f874) != iVar9 || (*(uint *)(unaff_gp + 0x1f870) <= uVar11)))) ||
       (*(uint *)(unaff_gp + 0x1f888) < uVar19)) {
      return 1;
    }
    pbVar10 = pbVar18 + 0xb;
    do {
      pbVar22 = pbVar10;
      bVar5 = *pbVar22;
      pbVar10 = pbVar22 + 1;
    } while (9 < (bVar5 - 0x30 & 0xff));
    bVar7 = pbVar22[5];
    bVar8 = pbVar22[6];
    pbVar12 = pbVar22 + 10;
    bVar1 = pbVar22[2];
    bVar2 = pbVar22[3];
    bVar3 = pbVar22[9];
    bVar4 = pbVar22[8];
    uVar11 = 0;
    do {
      bVar6 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      if (bVar6 == 0x2c) {
        uVar11 = uVar11 + 1;
      }
    } while (uVar11 < 7);
    pbVar22 = pbVar12;
    do {
      while( true ) {
        pbVar10 = pbVar22;
        bVar6 = *pbVar10;
        pbVar22 = pbVar10 + 1;
        if (bVar6 == 10) goto LAB_ram_02e18ab4;
        if (bVar6 != 0xd) break;
        if (*pbVar22 == 10) goto LAB_ram_02e18ab4;
      }
    } while ((bVar6 != 0) || (*pbVar22 != 0));
LAB_ram_02e18ab4:
    *piVar20 = ((pbVar18[10] - 0x30) * 10 + (pbVar18[9] - 0x30) * 100) * 0x5a +
               ((pbVar18[7] - 0x30) + (pbVar18[6] - 0x30) * 10 + (pbVar18[1] - 0x30) * 0xe10 +
               ((pbVar18[4] - 0x30) + (pbVar18[3] - 0x30) * 10) * 0x3c) * 90000;
    piVar20[2] = ((bVar3 - 0x30) * 10 + (bVar4 - 0x30) * 100) * 0x5a +
                 ((bVar8 - 0x30) + (bVar7 - 0x30) * 10 + (bVar5 - 0x30) * 0xe10 +
                 ((bVar2 - 0x30) + (bVar1 - 0x30) * 10) * 0x3c) * 90000;
    piVar20[1] = 0;
    piVar20[3] = 0;
    iVar14 = 0;
    iVar13 = 0;
    iVar9 = 0;
    pbVar18 = pbVar12;
    while ((int)pbVar18 - (int)pbVar12 < (int)(pbVar10 + (-1 - (int)pbVar12))) {
      bVar5 = *pbVar18;
      pbVar18 = pbVar18 + 1;
      if (bVar5 == 0x7b) {
        if (*pbVar18 == 0x5c) {
          iVar14 = iVar14 + 1;
        }
LAB_ram_02e18b70:
        if (iVar14 == 0) {
          if (iVar9 == 1) goto LAB_ram_02e18b76;
          goto LAB_ram_02e18b7c;
        }
      }
      else {
        if (bVar5 != 0x7d) goto LAB_ram_02e18b70;
        iVar14 = iVar14 + -1;
        iVar9 = 1;
        if (iVar14 == 0) {
LAB_ram_02e18b76:
          iVar13 = (int)pbVar18 - (int)pbVar12;
          iVar14 = 0;
LAB_ram_02e18b7c:
          iVar9 = iVar14;
        }
      }
    }
    pbVar12 = pbVar12 + iVar13;
    piVar20[4] = (int)pbVar10 - (int)pbVar12;
    uVar19 = uVar19 + ((int)pbVar10 - (int)pbVar12);
    piVar20[5] = (int)pbVar12;
    piVar20 = piVar20 + 6;
    if (*(int **)(unaff_gp + 0x1ff80) <= piVar20) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar11 = ((int)pbVar12 - (int)pbVar21) + uVar15;
    *(uint *)(unaff_gp + 0x1f878) = uVar11;
    *(uint *)(unaff_gp + 0x1f87c) =
         iVar16 + ((int)pbVar12 - (int)pbVar21 >> 0x1f) + (uint)(uVar11 < uVar15);
  } while( true );
}
