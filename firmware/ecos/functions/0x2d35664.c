// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: max_pitch>0"，并访问全局量 LAB_ram_02d35764，根据条件分支处理。
// 名称：FUN_ram_02d35664
// 地址：0x2d35664
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d35664(short *param_1,int param_2,uint *param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_a3;
  int extraout_a4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  uint unaff_s3;
  uint *unaff_s4;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  uint unaff_s8;
  int iVar15;
  int iVar16;
  uint uVar17;
  int extraout_t2;
  short *psVar18;
  short *extraout_t3;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint *extraout_t9;
  uint *puVar23;
  short *psVar24;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  short *local_3c;
  int local_34;

  if (0 < param_5) {
    uVar3 = param_4 >> 2;
    local_34 = uVar3 * 8;
    psVar24 = param_1 + uVar3 * 4;
    iVar4 = uVar3 * 4;
    psVar18 = (short *)(param_2 + 6);
    local_3c = psVar24 + 1;
    local_48 = (uint)(iVar4 < (int)param_4);
    local_40 = param_5 + -3;
    local_4c = (uint)(iVar4 + 1 < (int)param_4);
    local_44 = param_4 - 3;
    local_50 = (uint)(iVar4 + 2 < (int)param_4);
    unaff_s8 = 1;
    iVar4 = 0;
    unaff_s3 = (uint)((int)param_4 < 3);
    puVar23 = param_3;
    goto LAB_ram_02d35764;
  }
  pcVar1 = "assertion failed: max_pitch>0";
  pcVar2 = "celt/pitch.c";
  uVar5 = 0xfb;
  do {
    psVar24 = (short *)0x2d35788;
    param_1 = (short *)FUN_ram_02d31168(pcVar1,pcVar2,uVar5);
    param_4 = extraout_a3;
    param_5 = extraout_a4;
    iVar4 = extraout_t2;
    psVar18 = extraout_t3;
    puVar23 = extraout_t9;
    do {
      iVar16 = (int)psVar18[-3];
      uVar3 = unaff_s3;
      uVar6 = unaff_s3;
      uVar8 = unaff_s3;
      uVar9 = unaff_s3;
      psVar10 = param_1;
      iVar7 = (int)psVar18[-1];
      iVar11 = (int)psVar18[-2];
      psVar14 = psVar18;
      uVar17 = unaff_s3;
      for (uVar20 = unaff_s3; (int)uVar20 < local_44; uVar20 = uVar20 + 4) {
        iVar21 = (int)*psVar10;
        uVar17 = (uint)*psVar14;
        iVar19 = (int)psVar10[1];
        iVar15 = (int)psVar10[2];
        iVar12 = (int)psVar14[2];
        iVar13 = iVar21 * iVar16;
        iVar16 = (int)psVar14[1];
        iVar22 = (int)psVar10[3];
        uVar6 = uVar6 + iVar13 + iVar19 * iVar11 + iVar15 * iVar7 + iVar22 * uVar17;
        uVar8 = uVar8 + iVar21 * iVar11 + iVar19 * iVar7 + iVar15 * uVar17 + iVar22 * iVar16;
        uVar9 = uVar9 + iVar21 * iVar7 + iVar19 * uVar17 + iVar15 * iVar16 + iVar22 * iVar12;
        uVar3 = uVar3 + iVar21 * uVar17 + iVar19 * iVar16 + iVar15 * iVar12 + iVar22 * psVar14[3];
        psVar10 = psVar10 + 4;
        iVar7 = (int)psVar14[3];
        iVar11 = iVar12;
        psVar14 = psVar14 + 4;
      }
      psVar10 = (short *)((int)psVar18 + local_34);
      if (local_48 == 0) {
        psVar14 = psVar24;
      }
      else {
        iVar13 = (int)*psVar24;
        uVar17 = (uint)*psVar10;
        psVar10 = psVar10 + 1;
        uVar6 = uVar6 + iVar13 * iVar16;
        uVar8 = uVar8 + iVar13 * iVar11;
        uVar9 = uVar9 + iVar13 * iVar7;
        uVar3 = uVar3 + iVar13 * uVar17;
        psVar14 = local_3c;
      }
      if (local_4c != 0) {
        iVar13 = (int)*psVar14;
        iVar16 = (int)*psVar10;
        psVar14 = psVar14 + 1;
        uVar6 = uVar6 + iVar13 * iVar11;
        uVar8 = uVar8 + iVar13 * iVar7;
        uVar9 = uVar9 + iVar13 * uVar17;
        uVar3 = uVar3 + iVar13 * iVar16;
        psVar10 = psVar10 + 1;
      }
      if (local_50 != 0) {
        iVar11 = (int)*psVar14;
        uVar9 = uVar9 + iVar11 * iVar16;
        uVar6 = uVar6 + iVar11 * iVar7;
        uVar8 = uVar8 + iVar11 * uVar17;
        uVar3 = uVar3 + iVar11 * *psVar10;
      }
      unaff_s4[2] = uVar9;
      uVar9 = uVar3 * ((int)uVar9 <= (int)uVar3) | uVar9 * ((int)uVar3 < (int)uVar9);
      uVar9 = uVar9 * ((int)unaff_s8 <= (int)uVar9) | unaff_s8 * ((int)uVar9 < (int)unaff_s8);
      unaff_s4[1] = uVar8;
      uVar8 = uVar9 * ((int)uVar8 <= (int)uVar9) | uVar8 * ((int)uVar9 < (int)uVar8);
      *unaff_s4 = uVar6;
      unaff_s4[3] = uVar3;
      unaff_s8 = uVar8 * ((int)uVar6 <= (int)uVar8) | uVar6 * ((int)uVar8 < (int)uVar6);
      iVar4 = iVar4 + 4;
      param_3 = unaff_s4 + 4;
      psVar18 = psVar18 + 4;
LAB_ram_02d35764:
      if (local_40 <= iVar4) {
        param_2 = param_2 + iVar4 * 2;
        for (; iVar4 < param_5; iVar4 = iVar4 + 1) {
          uVar3 = 0;
          for (iVar7 = 0; iVar7 < (int)param_4; iVar7 = iVar7 + 1) {
            uVar3 = uVar3 + (int)param_1[iVar7] * (int)*(short *)(param_2 + iVar7 * 2);
          }
          puVar23[iVar4] = uVar3;
          unaff_s8 = unaff_s8 * ((int)uVar3 <= (int)unaff_s8) | uVar3 * ((int)unaff_s8 < (int)uVar3)
          ;
          param_2 = param_2 + 2;
        }
        return unaff_s8;
      }
      unaff_s4 = param_3;
    } while (unaff_s3 == 0);
    pcVar1 = "assertion failed: len>=3";
    pcVar2 = "celt/pitch.h";
    uVar5 = 0x45;
  } while( true );
}
