// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e1855a，使用字符串 "{0 [1"，并访问全局量 DAT_ram_02eaad40，根据条件分支处理。
// 名称：FUN_ram_02e1a828
// 地址：0x2e1a828
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1a828(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  int unaff_gp;

  pbVar20 = *(byte **)(unaff_gp + 0x1ff50);
  pbVar21 = *(byte **)(unaff_gp + 0x1ff54);
  piVar22 = *(int **)(unaff_gp + 0x1ff7c);
  pbVar19 = pbVar20;
  while ((iVar3 = FUN_ram_02e6c11e(pbVar19,&DAT_ram_02eaad40,3), iVar3 != 0 &&
         (iVar3 = FUN_ram_02e6c11e(pbVar19,&DAT_ram_02eaad44,2), iVar3 != 0))) {
    pbVar19 = pbVar19 + 1;
    if (pbVar21 <= pbVar19) {
      return 0;
    }
  }
  uVar23 = 0;
  do {
    if ((int)pbVar21 - (int)pbVar19 < 0x801) {
      iVar3 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pbVar19 = pbVar20 + iVar3;
    }
    do {
      pbVar18 = pbVar19;
      pbVar19 = pbVar18 + 1;
    } while (9 < *pbVar18 - 0x30);
    uVar14 = *(uint *)(unaff_gp + 0x1f880);
    iVar24 = *(int *)(unaff_gp + 0x1f884);
    uVar9 = ((int)pbVar18 - (int)pbVar20) + uVar14;
    iVar3 = ((int)pbVar18 - (int)pbVar20 >> 0x1f) + iVar24 + (uint)(uVar9 < uVar14);
    if (((*(int *)(unaff_gp + 0x1f874) <= iVar3) &&
        ((*(int *)(unaff_gp + 0x1f874) != iVar3 || (*(uint *)(unaff_gp + 0x1f870) <= uVar9)))) ||
       (*(uint *)(unaff_gp + 0x1f888) < uVar23)) {
      return 1;
    }
    do {
      do {
        pbVar19 = pbVar18;
        pbVar18 = pbVar19 + 1;
      } while (((int)(char)*pbVar19 - 9U & 0xff) < 5);
    } while ((char)*pbVar19 == 0x20);
    do {
      pbVar18 = pbVar19;
      if (0xfff < (int)pbVar21 - (int)pbVar18) break;
      pbVar19 = pbVar18 + 1;
    } while (((((9 < *pbVar18 - 0x30) || (9 < *pbVar19 - 0x30)) || (9 < pbVar18[3] - 0x30)) ||
             ((9 < pbVar18[4] - 0x30 || (9 < pbVar18[6] - 0x30)))) ||
            ((9 < pbVar18[7] - 0x30 || ((9 < pbVar18[9] - 0x30 || (9 < pbVar18[10] - 0x30))))));
    uVar9 = *pbVar18 - 0x30 & 0xff;
    if (uVar9 < 10) {
      iVar3 = (*pbVar18 - 0x30) * 10;
    }
    else {
      iVar3 = 0;
    }
    uVar15 = pbVar18[1] - 0x30;
    if (9 < (uVar15 & 0xff)) {
      uVar15 = 0;
    }
    iVar16 = 0;
    if ((pbVar18[3] - 0x30 & 0xff) < 10) {
      iVar16 = (pbVar18[3] - 0x30) * 10;
    }
    uVar7 = pbVar18[4] - 0x30;
    if (9 < (uVar7 & 0xff)) {
      uVar7 = 0;
    }
    if ((pbVar18[6] - 0x30 & 0xff) < 10) {
      iVar13 = (pbVar18[6] - 0x30) * 10;
    }
    else {
      iVar13 = 0;
    }
    iVar10 = 0;
    if (uVar9 < 10) {
      iVar10 = pbVar18[7] - 0x30;
    }
    pbVar19 = pbVar18 + 0xb;
    do {
      pbVar18 = pbVar19;
      bVar1 = *pbVar18;
      pbVar19 = pbVar18 + 1;
    } while (9 < (bVar1 - 0x30 & 0xff));
    uVar9 = pbVar18[1] - 0x30;
    if (9 < (uVar9 & 0xff)) {
      uVar9 = 0;
    }
    if ((pbVar18[3] - 0x30 & 0xff) < 10) {
      iVar17 = (pbVar18[3] - 0x30) * 10;
    }
    else {
      iVar17 = 0;
    }
    uVar8 = pbVar18[4] - 0x30;
    if (9 < (uVar8 & 0xff)) {
      uVar8 = 0;
    }
    if ((pbVar18[6] - 0x30 & 0xff) < 10) {
      iVar11 = (pbVar18[6] - 0x30) * 10;
    }
    else {
      iVar11 = 0;
    }
    uVar4 = pbVar18[7] - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
    pbVar19 = pbVar18 + 0xb;
    do {
      do {
        pbVar18 = pbVar19;
        pbVar19 = pbVar18 + 1;
      } while (((int)(char)*pbVar18 - 9U & 0xff) < 5);
    } while ((char)*pbVar18 == 0x20);
    iVar5 = FUN_ram_02e6c11e(pbVar18,"{0 [1 ",6);
    if (iVar5 == 0) {
      pbVar18 = pbVar18 + 6;
    }
    if ((*pbVar18 == 0x2c) || (*pbVar18 == 0x23)) {
      pbVar18 = pbVar18 + 1;
    }
    pbVar12 = pbVar18;
    do {
      while( true ) {
        pbVar19 = pbVar12;
        bVar2 = *pbVar19;
        pbVar12 = pbVar19 + 1;
        if (bVar2 == 10) goto LAB_ram_02e1aaae;
        if (bVar2 != 0xd) break;
        if (pbVar19[1] == 10) goto LAB_ram_02e1aaae;
      }
    } while ((bVar2 != 0) || (pbVar19[1] != 0));
LAB_ram_02e1aaae:
    piVar22[4] = (int)pbVar19 - (int)pbVar18;
    uVar23 = uVar23 + ((int)pbVar19 - (int)pbVar18);
    piVar22[5] = (int)pbVar18;
    piVar6 = *(int **)(unaff_gp + 0x1ff80);
    *piVar22 = (iVar10 + iVar13 + (iVar3 + uVar15) * 0xe10 + (uVar7 + iVar16) * 0x3c) * 90000;
    piVar22[1] = 0;
    piVar22[2] = ((uVar9 + (bVar1 - 0x30) * 10) * 0xe10 + (uVar8 + iVar17) * 0x3c + uVar4 + iVar11)
                 * 90000;
    piVar22[3] = 0;
    piVar22 = piVar22 + 6;
    if (piVar6 <= piVar22) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar9 = ((int)pbVar18 - (int)pbVar20) + uVar14;
    *(uint *)(unaff_gp + 0x1f878) = uVar9;
    *(uint *)(unaff_gp + 0x1f87c) =
         iVar24 + ((int)pbVar18 - (int)pbVar20 >> 0x1f) + (uint)(uVar9 < uVar14);
  } while( true );
}
