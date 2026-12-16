// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: m==4"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02d4035c
// 地址：0x2d4035c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4035c(int param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  short *psVar14;
  int extraout_a3;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  uint *puVar29;
  uint *puVar30;
  int iVar31;
  uint uVar32;
  short *psVar33;
  int iVar34;
  uint uVar35;
  short *psVar36;
  int iVar37;
  int iVar38;
  int extraout_t6;
  int iVar39;
  int local_84;
  int local_7c;
  short *local_74;
  short *local_70;
  int *local_6c;
  int local_64;
  int local_50 [8];

  uVar3 = *(int *)(param_1 + 0xc) * (uint)(0 < *(int *)(param_1 + 0xc));
  local_50[0] = 1;
  psVar14 = (short *)(param_1 + 0x10);
  piVar5 = local_50;
  iVar19 = 0;
  do {
    iVar39 = iVar19;
    iVar19 = *piVar5;
    piVar5 = piVar5 + 1;
    sVar1 = psVar14[1];
    sVar2 = *psVar14;
    psVar14 = psVar14 + 2;
    *piVar5 = sVar2 * iVar19;
    iVar19 = iVar39 + 1;
  } while (sVar1 != 1);
  local_64 = param_1 + iVar39 * 4;
  iVar19 = (int)*(short *)(param_1 + (iVar39 + 1) * 4 + 0xe);
  while( true ) {
    iVar4 = 1;
    if (iVar39 != 0) {
      iVar4 = (int)*(short *)(local_64 + 0xe);
    }
    switch(*(undefined2 *)(local_64 + 0x10)) {
    case 2:
      iVar6 = local_50[iVar39];
      if (iVar19 == 4) {
        iVar19 = 0;
        piVar5 = param_2;
      }
      else {
        piVar5 = (int *)FUN_ram_02d31168("assertion failed: m==4","celt/kiss_fft.c",0x4c);
        iVar19 = extraout_a3;
        iVar39 = extraout_t6;
      }
      for (; iVar19 < iVar6; iVar19 = iVar19 + 1) {
        iVar8 = piVar5[8];
        piVar5[8] = *piVar5 - iVar8;
        iVar7 = piVar5[1];
        *piVar5 = *piVar5 + iVar8;
        piVar5[1] = iVar7 + piVar5[9];
        uVar15 = piVar5[10];
        uVar9 = piVar5[0xb];
        piVar5[9] = iVar7 - piVar5[9];
        iVar8 = ((int)(((uVar9 & 0xffff) + (uVar15 & 0xffff) & 0xffff) * 0x5a82) >> 0xf) +
                ((int)(uVar9 + uVar15) >> 0x10) * 0xb504;
        piVar5[10] = piVar5[2] - iVar8;
        iVar7 = ((int)(((uVar9 & 0xffff) - (uVar15 & 0xffff) & 0xffff) * 0x5a82) >> 0xf) +
                ((int)(uVar9 - uVar15) >> 0x10) * 0xb504;
        piVar5[2] = iVar8 + piVar5[2];
        piVar5[0xb] = piVar5[3] - iVar7;
        piVar5[3] = iVar7 + piVar5[3];
        iVar7 = piVar5[0xc];
        piVar5[0xc] = piVar5[4] - piVar5[0xd];
        iVar8 = piVar5[5];
        uVar15 = piVar5[0xe];
        piVar5[5] = iVar8 - iVar7;
        uVar9 = piVar5[0xf];
        piVar5[4] = piVar5[4] + piVar5[0xd];
        piVar5[0xd] = iVar8 + iVar7;
        iVar8 = ((int)(((uVar9 & 0xffff) - (uVar15 & 0xffff) & 0xffff) * 0x5a82) >> 0xf) +
                ((int)(uVar9 - uVar15) >> 0x10) * 0xb504;
        piVar5[0xe] = piVar5[6] - iVar8;
        iVar7 = ((int)((-((uVar9 & 0xffff) + (uVar15 & 0xffff)) & 0xffff) * 0x5a82) >> 0xf) +
                ((int)-(uVar9 + uVar15) >> 0x10) * 0xb504;
        piVar5[0xf] = piVar5[7] - iVar7;
        piVar5[6] = iVar8 + piVar5[6];
        piVar5[7] = piVar5[7] + iVar7;
        piVar5 = piVar5 + 0x10;
      }
      break;
    case 3:
      iVar8 = local_50[iVar39];
      iVar6 = iVar8 << (uVar3 & 0x1f);
      piVar5 = param_2 + iVar19 * 4;
      for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
        iVar11 = 0;
        psVar36 = *(short **)(param_1 + 0x34);
        puVar10 = (uint *)(piVar5 + iVar19 * -2 + 1);
        psVar14 = psVar36;
        do {
          iVar21 = (int)*psVar36;
          iVar17 = (int)psVar36[1];
          iVar22 = (int)puVar10[-1] >> 0x10;
          uVar15 = puVar10[-1] & 0xffff;
          iVar20 = (int)*puVar10 >> 0x10;
          uVar9 = *puVar10 & 0xffff;
          iVar24 = (((int)(iVar21 * uVar15) >> 0xf) + iVar21 * iVar22 * 2) -
                   (((int)(iVar17 * uVar9) >> 0xf) + iVar17 * iVar20 * 2);
          iVar22 = ((int)(iVar21 * uVar9) >> 0xf) + iVar21 * iVar20 * 2 +
                   ((int)(uVar15 * iVar17) >> 0xf) + iVar22 * iVar17 * 2;
          iVar27 = (int)*psVar14;
          iVar17 = piVar5[iVar11 * 2] >> 0x10;
          uVar13 = piVar5[iVar11 * 2] & 0xffff;
          iVar23 = (int)psVar14[1];
          iVar26 = (int)puVar10[iVar19 * 2] >> 0x10;
          uVar9 = puVar10[iVar19 * 2] & 0xffff;
          iVar20 = ((int)(iVar23 * uVar13) >> 0xf) + iVar23 * iVar17 * 2 +
                   ((int)(iVar27 * uVar9) >> 0xf) + iVar27 * iVar26 * 2;
          iVar21 = iVar20 + iVar22;
          uVar15 = iVar22 - iVar20;
          iVar20 = (((int)(iVar27 * uVar13) >> 0xf) + iVar27 * iVar17 * 2) -
                   (((int)(iVar23 * uVar9) >> 0xf) + iVar23 * iVar26 * 2);
          iVar17 = iVar20 + iVar24;
          psVar36 = psVar36 + iVar6 * 2;
          uVar9 = iVar24 - iVar20;
          puVar10[-1] = piVar5[iVar19 * -4 + iVar11 * 2] - (iVar17 >> 1);
          *puVar10 = puVar10[iVar19 * -2] - (iVar21 >> 1);
          psVar14 = psVar14 + iVar6 * 4;
          piVar5[iVar19 * -4 + iVar11 * 2] = iVar17 + piVar5[iVar19 * -4 + iVar11 * 2];
          puVar10[iVar19 * -2] = iVar21 + puVar10[iVar19 * -2];
          iVar20 = ((int)((uVar15 & 0xffff) * -0x6eda) >> 0xf) + ((int)uVar15 >> 0x10) * -0xddb4;
          piVar5[iVar11 * 2] = puVar10[-1] + iVar20;
          iVar17 = ((int)((uVar9 & 0xffff) * -0x6eda) >> 0xf) + ((int)uVar9 >> 0x10) * -0xddb4;
          iVar11 = iVar11 + 1;
          puVar10[iVar19 * 2] = *puVar10 - iVar17;
          puVar10[-1] = puVar10[-1] - iVar20;
          *puVar10 = iVar17 + *puVar10;
          puVar10 = puVar10 + 2;
        } while (iVar11 != iVar19);
        piVar5 = piVar5 + iVar4 * 2;
      }
      break;
    case 4:
      iVar6 = local_50[iVar39];
      if (iVar19 == 1) {
        piVar5 = param_2;
        for (iVar19 = 0; iVar19 < iVar6; iVar19 = iVar19 + 1) {
          iVar20 = piVar5[1] - piVar5[5];
          iVar7 = piVar5[1] + piVar5[5];
          iVar22 = *piVar5 - piVar5[4];
          iVar8 = *piVar5 + piVar5[4];
          iVar23 = piVar5[6] + piVar5[2];
          iVar21 = piVar5[7] + piVar5[3];
          piVar5[4] = iVar8 - iVar23;
          iVar17 = piVar5[3] - piVar5[7];
          piVar5[1] = iVar7 + iVar21;
          iVar11 = piVar5[2] - piVar5[6];
          piVar5[2] = iVar17 + iVar22;
          piVar5[5] = iVar7 - iVar21;
          *piVar5 = iVar8 + iVar23;
          piVar5[3] = iVar20 - iVar11;
          piVar5[6] = iVar22 - iVar17;
          piVar5[7] = iVar11 + iVar20;
          piVar5 = piVar5 + 8;
        }
      }
      else {
        iVar7 = iVar6 << (uVar3 & 0x1f);
        piVar5 = param_2;
        for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
          puVar10 = (uint *)(piVar5 + iVar19 * 2);
          puVar28 = puVar10 + iVar19 * 2;
          psVar33 = *(short **)(param_1 + 0x34);
          puVar29 = puVar28 + iVar19 * 2;
          piVar12 = piVar5;
          psVar14 = psVar33;
          psVar36 = psVar33;
          for (iVar11 = 0; iVar11 < iVar19; iVar11 = iVar11 + 1) {
            iVar27 = (int)*psVar36;
            iVar21 = (int)psVar36[1];
            iVar20 = (int)*puVar10 >> 0x10;
            uVar15 = *puVar10 & 0xffff;
            iVar17 = (int)puVar10[1] >> 0x10;
            uVar9 = puVar10[1] & 0xffff;
            iVar26 = (int)*psVar14;
            iVar24 = (int)*puVar28 >> 0x10;
            uVar13 = *puVar28 & 0xffff;
            iVar23 = ((int)(iVar27 * uVar9) >> 0xf) + iVar27 * iVar17 * 2 +
                     ((int)(uVar15 * iVar21) >> 0xf) + iVar20 * iVar21 * 2;
            iVar22 = (int)psVar14[1];
            iVar21 = (((int)(iVar27 * uVar15) >> 0xf) + iVar27 * iVar20 * 2) -
                     (((int)(iVar21 * uVar9) >> 0xf) + iVar21 * iVar17 * 2);
            iVar20 = (int)puVar28[1] >> 0x10;
            uVar9 = puVar28[1] & 0xffff;
            iVar37 = (int)*psVar33;
            iVar17 = (int)*puVar29 >> 0x10;
            uVar15 = *puVar29 & 0xffff;
            iVar31 = (int)psVar33[1];
            iVar27 = (((int)(iVar26 * uVar13) >> 0xf) + iVar26 * iVar24 * 2) -
                     (((int)(iVar22 * uVar9) >> 0xf) + iVar22 * iVar20 * 2);
            iVar24 = ((int)(iVar22 * uVar13) >> 0xf) + iVar24 * iVar22 * 2 +
                     ((int)(iVar26 * uVar9) >> 0xf) + iVar26 * iVar20 * 2;
            iVar34 = (int)puVar29[1] >> 0x10;
            uVar9 = puVar29[1] & 0xffff;
            iVar20 = ((int)(iVar31 * uVar15) >> 0xf) + iVar31 * iVar17 * 2 +
                     ((int)(iVar37 * uVar9) >> 0xf) + iVar37 * iVar34 * 2;
            iVar26 = piVar12[1] - iVar24;
            iVar24 = iVar24 + piVar12[1];
            iVar22 = iVar20 + iVar23;
            iVar23 = iVar23 - iVar20;
            iVar31 = (((int)(iVar37 * uVar15) >> 0xf) + iVar37 * iVar17 * 2) -
                     (((int)(iVar31 * uVar9) >> 0xf) + iVar31 * iVar34 * 2);
            psVar36 = psVar36 + iVar7 * 2;
            iVar20 = *piVar12 - iVar27;
            iVar27 = iVar27 + *piVar12;
            iVar17 = iVar31 + iVar21;
            *piVar12 = iVar27;
            piVar12[1] = iVar24;
            psVar14 = psVar14 + iVar7 * 4;
            *puVar28 = iVar27 - iVar17;
            puVar28[1] = iVar24 - iVar22;
            psVar33 = psVar33 + iVar7 * 6;
            iVar21 = iVar21 - iVar31;
            *piVar12 = *piVar12 + iVar17;
            piVar12[1] = iVar22 + piVar12[1];
            *puVar10 = iVar23 + iVar20;
            puVar10[1] = iVar26 - iVar21;
            piVar12 = piVar12 + 2;
            *puVar29 = iVar20 - iVar23;
            puVar29[1] = iVar21 + iVar26;
            puVar10 = puVar10 + 2;
            puVar28 = puVar28 + 2;
            puVar29 = puVar29 + 2;
          }
          piVar5 = piVar5 + iVar4 * 2;
        }
      }
      break;
    case 5:
      iVar6 = local_50[iVar39];
      iVar7 = iVar6 << (uVar3 & 0x1f);
      psVar14 = *(short **)(param_1 + 0x34);
      local_6c = param_2;
      for (local_7c = 0; local_7c < iVar6; local_7c = local_7c + 1) {
        puVar10 = (uint *)(local_6c + iVar19 * 2);
        puVar28 = puVar10 + iVar19 * 2;
        puVar29 = puVar28 + iVar19 * 2;
        puVar30 = puVar29 + iVar19 * 2;
        local_84 = 0;
        psVar36 = psVar14;
        piVar5 = local_6c;
        psVar33 = psVar14;
        local_74 = psVar14;
        local_70 = psVar14;
        while (local_84 < iVar19) {
          iVar8 = piVar5[1];
          iVar22 = (int)*psVar33;
          iVar17 = (int)*puVar10 >> 0x10;
          uVar15 = *puVar10 & 0xffff;
          iVar20 = (int)psVar33[1];
          iVar11 = (int)puVar10[1] >> 0x10;
          uVar9 = puVar10[1] & 0xffff;
          iVar38 = (((int)(iVar22 * uVar15) >> 0xf) + iVar22 * iVar17 * 2) -
                   (((int)(iVar20 * uVar9) >> 0xf) + iVar20 * iVar11 * 2);
          iVar26 = ((int)(uVar9 * iVar22) >> 0xf) + iVar11 * iVar22 * 2 +
                   ((int)(uVar15 * iVar20) >> 0xf) + iVar17 * iVar20 * 2;
          iVar23 = (int)psVar36[1];
          iVar22 = (int)*psVar36;
          iVar17 = (int)*puVar28 >> 0x10;
          iVar11 = (int)puVar28[1] >> 0x10;
          uVar15 = *puVar28 & 0xffff;
          uVar9 = puVar28[1] & 0xffff;
          iVar21 = ((int)(iVar22 * uVar9) >> 0xf) + iVar11 * iVar22 * 2 +
                   ((int)(uVar15 * iVar23) >> 0xf) + iVar17 * iVar23 * 2;
          iVar31 = (int)*local_74;
          iVar20 = (int)*puVar29 >> 0x10;
          uVar13 = *puVar29 & 0xffff;
          iVar24 = (int)local_74[1];
          iVar37 = (((int)(iVar22 * uVar15) >> 0xf) + iVar22 * iVar17 * 2) -
                   (((int)(iVar23 * uVar9) >> 0xf) + iVar23 * iVar11 * 2);
          iVar11 = (int)puVar29[1] >> 0x10;
          uVar9 = puVar29[1] & 0xffff;
          iVar27 = (int)*local_70;
          iVar17 = ((int)(iVar31 * uVar9) >> 0xf) + iVar31 * iVar11 * 2 +
                   ((int)(uVar13 * iVar24) >> 0xf) + iVar20 * iVar24 * 2;
          iVar23 = (int)*puVar30 >> 0x10;
          uVar15 = *puVar30 & 0xffff;
          iVar34 = (int)local_70[1];
          iVar20 = (((int)(iVar31 * uVar13) >> 0xf) + iVar31 * iVar20 * 2) -
                   (((int)(iVar24 * uVar9) >> 0xf) + iVar24 * iVar11 * 2);
          iVar11 = (int)puVar30[1] >> 0x10;
          uVar13 = puVar30[1] & 0xffff;
          uVar32 = iVar17 + iVar21;
          uVar9 = iVar21 - iVar17;
          iVar22 = *piVar5;
          iVar17 = (((int)(iVar27 * uVar15) >> 0xf) + iVar27 * iVar23 * 2) -
                   (((int)(iVar34 * uVar13) >> 0xf) + iVar34 * iVar11 * 2);
          iVar11 = ((int)(iVar34 * uVar15) >> 0xf) + iVar34 * iVar23 * 2 +
                   ((int)(iVar27 * uVar13) >> 0xf) + iVar27 * iVar11 * 2;
          uVar35 = iVar17 + iVar38;
          uVar18 = iVar20 + iVar37;
          uVar25 = iVar11 + iVar26;
          uVar15 = iVar26 - iVar11;
          *piVar5 = uVar35 + uVar18 + iVar22;
          piVar5[1] = uVar25 + uVar32 + iVar8;
          uVar16 = iVar37 - iVar20;
          iVar23 = ((int)((uVar18 & 0xffff) * -0x678e) >> 0xf) + ((int)uVar18 >> 0x10) * -0xcf1c +
                   ((int)((uVar35 & 0xffff) * 0x278e) >> 0xf) + ((int)uVar35 >> 0x10) * 0x4f1c +
                   iVar22;
          uVar13 = iVar38 - iVar17;
          iVar20 = (int)uVar9 >> 0x10;
          uVar9 = uVar9 & 0xffff;
          iVar24 = ((int)((uVar32 & 0xffff) * -0x678e) >> 0xf) + ((int)uVar32 >> 0x10) * -0xcf1c +
                   ((int)((uVar25 & 0xffff) * 0x278e) >> 0xf) + ((int)uVar25 >> 0x10) * 0x4f1c +
                   iVar8;
          iVar17 = (int)uVar15 >> 0x10;
          uVar15 = uVar15 & 0xffff;
          iVar11 = (int)uVar13 >> 0x10;
          iVar26 = (int)uVar16 >> 0x10;
          uVar16 = uVar16 & 0xffff;
          iVar21 = ((int)(uVar15 * -0x79bc) >> 0xf) + iVar17 * -0xf378 +
                   ((int)(uVar9 * -0x4b3d) >> 0xf) + iVar20 * -0x967a;
          uVar13 = uVar13 & 0xffff;
          piVar5 = piVar5 + 2;
          iVar27 = ((int)(uVar16 * -0x4b3d) >> 0xf) + iVar26 * -0x967a +
                   ((int)(uVar13 * -0x79bc) >> 0xf) + iVar11 * -0xf378;
          iVar22 = ((int)((uVar18 & 0xffff) * 0x278e) >> 0xf) + ((int)uVar18 >> 0x10) * 0x4f1c +
                   ((int)((uVar35 & 0xffff) * -0x678e) >> 0xf) + ((int)uVar35 >> 0x10) * -0xcf1c +
                   iVar22;
          *puVar10 = iVar23 - iVar21;
          iVar8 = ((int)((uVar25 & 0xffff) * -0x678e) >> 0xf) + ((int)uVar25 >> 0x10) * -0xcf1c +
                  ((int)((uVar32 & 0xffff) * 0x278e) >> 0xf) + ((int)uVar32 >> 0x10) * 0x4f1c +
                  iVar8;
          iVar17 = (((int)(uVar9 * -0x79bc) >> 0xf) + iVar20 * -0xf378) -
                   (((int)(uVar15 * -0x4b3d) >> 0xf) + iVar17 * -0x967a);
          local_84 = local_84 + 1;
          iVar11 = (((int)(uVar13 * -0x4b3d) >> 0xf) + iVar11 * -0x967a) -
                   (((int)(uVar16 * -0x79bc) >> 0xf) + iVar26 * -0xf378);
          psVar33 = psVar33 + iVar7 * 2;
          puVar10[1] = iVar24 + iVar27;
          *puVar30 = iVar21 + iVar23;
          puVar30[1] = iVar24 - iVar27;
          *puVar28 = iVar22 + iVar17;
          puVar28[1] = iVar8 + iVar11;
          psVar36 = psVar36 + iVar7 * 4;
          local_74 = local_74 + iVar7 * 6;
          *puVar29 = iVar22 - iVar17;
          local_70 = local_70 + iVar7 * 8;
          puVar29[1] = iVar8 - iVar11;
          puVar10 = puVar10 + 2;
          puVar28 = puVar28 + 2;
          puVar29 = puVar29 + 2;
          puVar30 = puVar30 + 2;
        }
        local_6c = local_6c + iVar4 * 2;
      }
    }
    iVar39 = iVar39 + -1;
    local_64 = local_64 + -4;
    if (iVar39 == -1) break;
    iVar19 = iVar4;
  }
  return;
}
