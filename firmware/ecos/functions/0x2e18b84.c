// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e1855a，使用字符串 "[Events]"，并访问全局量 LAB_ram_02e18bca，根据条件分支处理。
// 名称：FUN_ram_02e18b84
// 地址：0x2e18b84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e18b84(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  int *piVar22;
  uint uVar23;
  int unaff_gp;

  uVar23 = *(uint *)(unaff_gp + 0x1ff50);
  uVar19 = *(uint *)(unaff_gp + 0x1ff54);
  piVar22 = *(int **)(unaff_gp + 0x1ff7c);
  uVar20 = uVar23;
  while (iVar9 = FUN_ram_02e6c11e(uVar20,"[Events]",8), iVar9 != 0) {
    if (uVar19 <= uVar20) {
      return 0;
    }
    uVar20 = uVar20 + 1;
  }
  pcVar21 = (char *)(uVar20 + 10);
  do {
    while( true ) {
      pcVar12 = pcVar21;
      cVar7 = *pcVar12;
      pcVar21 = pcVar12 + 1;
      if (cVar7 == '\n') goto LAB_ram_02e18bca;
      if (cVar7 != '\r') break;
      if (*pcVar21 == '\n') goto LAB_ram_02e18bca;
    }
  } while ((cVar7 != '\0') || (*pcVar21 != '\0'));
LAB_ram_02e18bca:
  uVar20 = 0;
  do {
    if ((int)(uVar19 - (int)pcVar12) < 0x801) {
      iVar9 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pcVar12 = (char *)(iVar9 + uVar23);
    }
    do {
      do {
        pcVar21 = pcVar12;
        pcVar12 = pcVar21 + 1;
      } while (((int)*pcVar21 - 9U & 0xff) < 5);
    } while (*pcVar21 == 0x20);
    do {
      pcVar12 = pcVar21;
      pcVar21 = pcVar12 + 1;
    } while (*pcVar12 != ',');
    iVar9 = (int)(pcVar12 + 1) - uVar23;
    uVar17 = *(uint *)(unaff_gp + 0x1f880);
    iVar18 = *(int *)(unaff_gp + 0x1f884);
    uVar10 = iVar9 + uVar17;
    iVar9 = (iVar9 >> 0x1f) + iVar18 + (uint)(uVar10 < uVar17);
    if (((*(int *)(unaff_gp + 0x1f874) <= iVar9) &&
        ((*(int *)(unaff_gp + 0x1f874) != iVar9 || (*(uint *)(unaff_gp + 0x1f870) <= uVar10)))) ||
       (*(uint *)(unaff_gp + 0x1f888) < uVar20)) {
      return 1;
    }
    if (pcVar12[2] == 0x3a) {
      iVar9 = pcVar12[1] + -0x30;
      pcVar21 = pcVar12 + 3;
      cVar7 = pcVar12[3];
    }
    else {
      cVar7 = pcVar12[4];
      iVar9 = pcVar12[2] + -0x30 + (pcVar12[1] + -0x30) * 10;
      pcVar21 = pcVar12 + 4;
    }
    pcVar12 = pcVar21 + 8;
    do {
      pcVar14 = pcVar12;
      uVar10 = (int)*pcVar14 - 0x30;
      pcVar12 = pcVar14 + 1;
    } while (9 < (uVar10 & 0xff));
    if (pcVar14[1] == 0x3a) {
      pcVar14 = pcVar14 + 2;
    }
    else {
      uVar10 = pcVar14[1] + -0x30 + uVar10 * 10;
      pcVar14 = pcVar14 + 3;
    }
    cVar1 = pcVar14[3];
    cVar2 = pcVar14[4];
    pcVar13 = pcVar14 + 8;
    cVar3 = *pcVar14;
    cVar4 = pcVar14[1];
    cVar5 = pcVar14[7];
    cVar6 = pcVar14[6];
    uVar11 = 0;
    do {
      cVar8 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      if (cVar8 == ',') {
        uVar11 = uVar11 + 1;
      }
    } while (uVar11 < 7);
    pcVar14 = pcVar13;
    do {
      while( true ) {
        pcVar12 = pcVar14;
        cVar8 = *pcVar12;
        pcVar14 = pcVar12 + 1;
        if (cVar8 == '\n') goto LAB_ram_02e18d5a;
        if (cVar8 != '\r') break;
        if (*pcVar14 == '\n') goto LAB_ram_02e18d5a;
      }
    } while ((cVar8 != '\0') || (*pcVar14 != '\0'));
LAB_ram_02e18d5a:
    *piVar22 = ((pcVar21[7] + -0x30) * 10 + (pcVar21[6] + -0x30) * 100) * 0x5a +
               (pcVar21[4] + -0x30 + (pcVar21[3] + -0x30) * 10 +
                (pcVar21[1] + -0x30 + (cVar7 + -0x30) * 10) * 0x3c + iVar9 * 0xe10) * 90000;
    piVar22[2] = ((cVar5 + -0x30) * 10 + (cVar6 + -0x30) * 100) * 0x5a +
                 (cVar2 + -0x30 + (cVar1 + -0x30) * 10 + uVar10 * 0xe10 +
                 (cVar4 + -0x30 + (cVar3 + -0x30) * 10) * 0x3c) * 90000;
    piVar22[1] = 0;
    piVar22[3] = 0;
    iVar16 = 0;
    iVar15 = 0;
    iVar9 = 0;
    pcVar21 = pcVar13;
    while ((int)pcVar21 - (int)pcVar13 < (int)(pcVar12 + (-1 - (int)pcVar13))) {
      cVar7 = *pcVar21;
      pcVar21 = pcVar21 + 1;
      if (cVar7 == '{') {
        if (*pcVar21 == '\\') {
          iVar16 = iVar16 + 1;
        }
LAB_ram_02e18e2a:
        if (iVar16 == 0) {
          if (iVar9 == 1) goto LAB_ram_02e18e30;
          goto LAB_ram_02e18e36;
        }
      }
      else {
        if (cVar7 != '}') goto LAB_ram_02e18e2a;
        iVar16 = iVar16 + -1;
        iVar9 = 1;
        if (iVar16 == 0) {
LAB_ram_02e18e30:
          iVar15 = (int)pcVar21 - (int)pcVar13;
          iVar16 = 0;
LAB_ram_02e18e36:
          iVar9 = iVar16;
        }
      }
    }
    pcVar13 = pcVar13 + iVar15;
    piVar22[4] = (int)pcVar12 - (int)pcVar13;
    uVar20 = uVar20 + ((int)pcVar12 - (int)pcVar13);
    piVar22[5] = (int)pcVar13;
    piVar22 = piVar22 + 6;
    if (*(int **)(unaff_gp + 0x1ff80) <= piVar22) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar10 = ((int)pcVar13 - uVar23) + uVar17;
    *(uint *)(unaff_gp + 0x1f878) = uVar10;
    *(uint *)(unaff_gp + 0x1f87c) =
         iVar18 + ((int)((int)pcVar13 - uVar23) >> 0x1f) + (uint)(uVar10 < uVar17);
  } while( true );
}
