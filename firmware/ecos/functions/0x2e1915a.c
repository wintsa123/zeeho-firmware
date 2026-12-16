// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1855a，操作全局量 LAB_ram_02e19278，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1915a
// 地址：0x2e1915a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1915a(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  int iVar22;
  char *pcVar23;
  int unaff_gp;

  uVar20 = 0;
  pcVar19 = *(char **)(unaff_gp + 0x1ff50);
  pcVar21 = *(char **)(unaff_gp + 0x1ff54);
  piVar18 = *(int **)(unaff_gp + 0x1ff7c);
  pcVar13 = pcVar19;
  do {
    if ((int)pcVar21 - (int)pcVar13 < 0x801) {
      iVar12 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pcVar13 = pcVar19 + iVar12;
    }
    do {
      pcVar14 = pcVar13;
      if (*pcVar14 == '{') break;
      if (pcVar21 <= pcVar14) {
        return 0;
      }
      pcVar13 = pcVar14 + 1;
    } while ((*pcVar13 != '\0') || (pcVar23 = pcVar14 + 2, pcVar14 = pcVar13, *pcVar23 != '\0'));
    uVar17 = *(uint *)(unaff_gp + 0x1f880);
    iVar22 = *(int *)(unaff_gp + 0x1f884);
    uVar15 = ((int)pcVar14 - (int)pcVar19) + uVar17;
    iVar12 = ((int)pcVar14 - (int)pcVar19 >> 0x1f) + iVar22 + (uint)(uVar15 < uVar17);
    if (((*(int *)(unaff_gp + 0x1f874) <= iVar12) &&
        ((*(int *)(unaff_gp + 0x1f874) != iVar12 || (*(uint *)(unaff_gp + 0x1f870) <= uVar15)))) ||
       (*(uint *)(unaff_gp + 0x1f888) < uVar20)) {
      return 1;
    }
    cVar2 = pcVar14[6];
    cVar3 = pcVar14[7];
    cVar4 = pcVar14[1];
    cVar5 = pcVar14[3];
    cVar6 = pcVar14[4];
    pcVar13 = pcVar14 + 8;
    do {
      pcVar14 = pcVar13;
      cVar11 = *pcVar14;
      pcVar13 = pcVar14 + 1;
    } while (9 < ((int)cVar11 - 0x30U & 0xff));
    cVar7 = pcVar14[5];
    cVar8 = pcVar14[6];
    cVar9 = pcVar14[2];
    cVar10 = pcVar14[3];
    pcVar14 = pcVar14 + 8;
    pcVar23 = pcVar14;
    do {
      while( true ) {
        pcVar13 = pcVar23;
        cVar1 = *pcVar13;
        pcVar23 = pcVar13 + 1;
        if (cVar1 == '\n') goto LAB_ram_02e19278;
        if (cVar1 != '\r') break;
        if (pcVar13[1] == '\n') goto LAB_ram_02e19278;
      }
    } while ((cVar1 != '\0') || (pcVar13[1] != '\0'));
LAB_ram_02e19278:
    piVar18[4] = (int)pcVar13 - (int)pcVar14;
    uVar20 = uVar20 + ((int)pcVar13 - (int)pcVar14);
    piVar18[5] = (int)pcVar14;
    piVar16 = *(int **)(unaff_gp + 0x1ff80);
    *piVar18 = (cVar3 + -0x30 + (cVar2 + -0x30) * 10 + (cVar4 + -0x30) * 0xe10 +
               (cVar6 + -0x30 + (cVar5 + -0x30) * 10) * 0x3c) * 90000;
    piVar18[1] = 0;
    piVar18[2] = (cVar8 + -0x30 + (cVar7 + -0x30) * 10 + ((int)cVar11 - 0x30U) * 0xe10 +
                 (cVar10 + -0x30 + (cVar9 + -0x30) * 10) * 0x3c) * 90000;
    piVar18[3] = 0;
    piVar18 = piVar18 + 6;
    if (piVar16 <= piVar18) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar15 = ((int)pcVar14 - (int)pcVar19) + uVar17;
    *(uint *)(unaff_gp + 0x1f878) = uVar15;
    *(uint *)(unaff_gp + 0x1f87c) =
         iVar22 + ((int)pcVar14 - (int)pcVar19 >> 0x1f) + (uint)(uVar15 < uVar17);
  } while( true );
}
