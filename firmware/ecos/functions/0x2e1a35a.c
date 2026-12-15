// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1855a，操作全局量 LAB_ram_02e1a39e、LAB_ram_02e1a456，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1a35a
// 地址：0x2e1a35a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1a35a(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int unaff_gp;

  pbVar12 = *(byte **)(unaff_gp + 0x1ff54);
  piVar11 = *(int **)(unaff_gp + 0x1ff7c);
  pbVar13 = *(byte **)(unaff_gp + 0x1ff50);
  for (pbVar5 = pbVar13;
      (((*pbVar5 & 0xdf) != 0x5b || (9 < pbVar5[1] - 0x30)) && (pbVar5 <= pbVar12));
      pbVar5 = pbVar5 + 1) {
  }
  uVar14 = 0;
LAB_ram_02e1a39e:
  do {
    do {
      if ((int)pbVar12 - (int)pbVar5 < 0x801) {
        iVar6 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
        pbVar5 = pbVar13 + iVar6;
      }
      do {
        do {
          pbVar9 = pbVar5;
          pbVar5 = pbVar9 + 1;
        } while ((*pbVar9 & 0xdf) != 0x5b);
      } while (9 < pbVar9[1] - 0x30);
      uVar18 = *(uint *)(unaff_gp + 0x1f880);
      iVar19 = *(int *)(unaff_gp + 0x1f884);
      uVar8 = ((int)pbVar9 - (int)pbVar13) + uVar18;
      iVar6 = ((int)pbVar9 - (int)pbVar13 >> 0x1f) + iVar19 + (uint)(uVar8 < uVar18);
      if (((*(int *)(unaff_gp + 0x1f874) <= iVar6) &&
          ((*(int *)(unaff_gp + 0x1f874) != iVar6 || (*(uint *)(unaff_gp + 0x1f870) <= uVar8)))) ||
         (*(uint *)(unaff_gp + 0x1f888) < uVar14)) {
        return 1;
      }
      uVar8 = *(uint *)(pbVar9 + 1);
      uVar16 = *(uint *)(pbVar9 + 5);
      bVar2 = pbVar9[10];
      bVar3 = pbVar9[0xb];
      pbVar9 = pbVar9 + 0xc;
      do {
        while( true ) {
          pbVar5 = pbVar9;
          bVar1 = *pbVar5;
          pbVar9 = pbVar5 + 1;
          if (bVar1 == 10) {
            pbVar5 = pbVar5 + 1;
            goto LAB_ram_02e1a456;
          }
          if (bVar1 != 0xd) break;
          if (*pbVar9 == 10) goto LAB_ram_02e1a4a2;
        }
      } while ((bVar1 != 0) || (*pbVar9 != 0));
LAB_ram_02e1a4a2:
      pbVar5 = pbVar5 + 2;
LAB_ram_02e1a456:
      bVar1 = *pbVar5;
    } while (bVar1 == 10);
    if (bVar1 != 0xd) goto LAB_ram_02e1a46a;
  } while (pbVar5[1] == 10);
  goto LAB_ram_02e1a466;
LAB_ram_02e1a46a:
  if ((bVar1 != 0) || (pbVar5[1] != 0)) {
LAB_ram_02e1a466:
    pbVar9 = pbVar5;
    do {
      while( true ) {
        pbVar10 = pbVar9;
        bVar1 = *pbVar10;
        pbVar9 = pbVar10 + 1;
        if (bVar1 == 10) {
          pbVar9 = pbVar10 + 1;
          goto LAB_ram_02e1a4ac;
        }
        if (bVar1 != 0xd) break;
        if (*pbVar9 == 10) goto LAB_ram_02e1a5d0;
      }
    } while ((bVar1 != 0) || (*pbVar9 != 0));
LAB_ram_02e1a5d0:
    pbVar9 = pbVar10 + 2;
LAB_ram_02e1a4ac:
    uVar15 = *(uint *)(pbVar9 + 1);
    uVar17 = *(uint *)(pbVar9 + 5);
    bVar1 = pbVar9[10];
    bVar4 = pbVar9[0xb];
    piVar11[5] = (int)pbVar5;
    *piVar11 = ((bVar3 - 0x30) * 10 + (bVar2 - 0x30) * 100) * 0x5a +
               ((((uVar8 >> 8 & 0xff) - 0x30) + ((uVar8 & 0xff) - 0x30) * 10) * 0xe10 +
                (((uVar16 & 0xff) - 0x30) + ((uVar8 >> 0x18) - 0x30) * 10) * 0x3c +
               ((uVar16 >> 0x18) - 0x30) + ((uVar16 >> 0x10 & 0xff) - 0x30) * 10) * 90000;
    piVar7 = *(int **)(unaff_gp + 0x1ff80);
    piVar11[1] = 0;
    piVar11[2] = ((bVar4 - 0x30) * 10 + (bVar1 - 0x30) * 100) * 0x5a +
                 ((((uVar17 & 0xff) - 0x30) + ((uVar15 >> 0x18) - 0x30) * 10) * 0x3c +
                  (((uVar15 >> 8 & 0xff) - 0x30) + ((uVar15 & 0xff) - 0x30) * 10) * 0xe10 +
                 ((uVar17 >> 0x18) - 0x30) + ((uVar17 >> 0x10 & 0xff) - 0x30) * 10) * 90000;
    piVar11[3] = 0;
    piVar11[4] = (int)pbVar10 - (int)pbVar5;
    piVar11 = piVar11 + 6;
    uVar14 = uVar14 + ((int)pbVar10 - (int)pbVar5);
    if (piVar7 <= piVar11) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    iVar6 = (int)(pbVar9 + 0xc) - (int)pbVar13;
    uVar8 = iVar6 + uVar18;
    *(uint *)(unaff_gp + 0x1f878) = uVar8;
    *(uint *)(unaff_gp + 0x1f87c) = (uint)(uVar8 < uVar18) + (iVar6 >> 0x1f) + iVar19;
    pbVar5 = pbVar9 + 0xc;
  }
  goto LAB_ram_02e1a39e;
}
