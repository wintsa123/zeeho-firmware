// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d35664、FUN_ram_02d352bc，使用字符串 "assertion failed: len>0"，并访问全局量 LAB_ram_02d358aa，根据条件分支处理。
// 名称：FUN_ram_02d3585c
// 地址：0x2d3585c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3585c(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  short *psVar4;
  int extraout_a1;
  uint uVar5;
  undefined4 uVar6;
  int extraout_a2;
  int iVar7;
  int iVar8;
  int extraout_a3;
  short *psVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint auStack_48 [2];
  uint uStack_40;
  int *local_3c;
  int local_38;
  int local_34;

  iVar11 = 0;
  local_3c = param_5;
  local_38 = 0;
  local_34 = 0;
  if (param_3 < 1) {
    pcVar3 = "assertion failed: len>0";
    uVar6 = 0x12e;
  }
  else {
    iVar7 = param_3;
    if (0 < param_4) goto LAB_ram_02d358aa;
    pcVar3 = "assertion failed: max_pitch>0";
    uVar6 = 0x12f;
  }
  FUN_ram_02d31168(pcVar3,"celt/pitch.c",uVar6);
  param_2 = extraout_a1;
  iVar7 = extraout_a2;
  param_4 = extraout_a3;
LAB_ram_02d358aa:
  iVar14 = iVar7 >> 2;
  iVar8 = iVar7 + param_4 >> 2;
  iVar7 = -(iVar14 * 2 + 8U & 0xfffffff8);
  psVar4 = (short *)((int)auStack_48 + iVar7 + 8);
  iVar1 = -(iVar8 * 2 + 8U & 0xfffffff8);
  psVar15 = (short *)((int)auStack_48 + iVar1 + iVar7 + 8);
  iVar2 = -((param_4 >> 1) * 4 + 10U & 0xfffffff8);
  puVar13 = (uint *)((int)auStack_48 + iVar2 + iVar1 + iVar7 + 8);
  for (; iVar11 != iVar14; iVar11 = iVar11 + 1) {
    psVar4[iVar11] = *(short *)(param_1 + iVar11 * 4);
  }
  for (iVar11 = 0; iVar11 < iVar8; iVar11 = iVar11 + 1) {
    psVar15[iVar11] = *(short *)(param_2 + iVar11 * 4);
  }
  uVar5 = 0;
  uVar12 = 0;
  for (psVar9 = psVar4; psVar9 != psVar4 + iVar14; psVar9 = psVar9 + 1) {
    iVar11 = (int)*psVar9;
    uVar12 = iVar11 * (uint)((int)uVar12 <= iVar11) | uVar12 * (iVar11 < (int)uVar12);
    uVar5 = iVar11 * (uint)(iVar11 < (int)uVar5) | uVar5 * ((int)uVar5 <= iVar11);
  }
  iVar11 = -uVar5;
  uVar5 = 0;
  uVar18 = 0;
  for (iVar17 = 0; iVar17 < iVar8; iVar17 = iVar17 + 1) {
    iVar16 = (int)psVar15[iVar17];
    uVar18 = iVar16 * (uint)((int)uVar18 <= iVar16) | uVar18 * (iVar16 < (int)uVar18);
    uVar5 = iVar16 * (uint)(iVar16 < (int)uVar5) | uVar5 * ((int)uVar5 <= iVar16);
  }
  uVar12 = uVar12 * (0 < (int)uVar12) | (uint)((int)uVar12 < 1);
  uVar12 = uVar12 * (iVar11 <= (int)uVar12) | iVar11 * (uint)((int)uVar12 < iVar11);
  uVar12 = uVar12 * ((int)uVar18 <= (int)uVar12) | uVar18 * ((int)uVar12 < (int)uVar18);
  iVar17 = -uVar5;
  iVar11 = 0;
  for (uVar5 = uVar12 * (iVar17 <= (int)uVar12) | iVar17 * (uint)((int)uVar12 < iVar17);
      (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
    iVar11 = iVar11 + 1;
  }
  uVar5 = (0x1fU - iVar11 & 0xffff) - 0xb;
  psVar9 = psVar4;
  if ((int)uVar5 < 1) {
    uVar5 = 0;
  }
  else {
    for (; psVar9 != psVar4 + iVar14; psVar9 = psVar9 + 1) {
      *psVar9 = (short)((int)*psVar9 >> (uVar5 & 0x1f));
    }
    psVar9 = psVar15;
    for (iVar11 = 0; iVar11 < iVar8; iVar11 = iVar11 + 1) {
      *psVar9 = (short)((int)*psVar9 >> (uVar5 & 0x1f));
      psVar9 = psVar9 + 1;
    }
    uVar5 = uVar5 * 2;
  }
  uVar6 = FUN_ram_02d35664(psVar4,psVar15,puVar13,iVar14,param_4 >> 2);
  *(undefined4 *)((int)auStack_48 + iVar2 + iVar1 + iVar7) = uVar6;
  FUN_ram_02d352bc(puVar13,psVar15,iVar14,param_4 >> 2,&local_38,0);
  iVar14 = local_38 * -2;
  iVar8 = local_34 * -2;
  uVar12 = 1;
  puVar10 = puVar13;
  for (iVar11 = 0; iVar11 != param_4 >> 1; iVar11 = iVar11 + 1) {
    iVar17 = iVar11 + iVar14;
    *puVar10 = 0;
    if (((int)(iVar17 * (uint)(-1 < iVar17) | -iVar17 * (uint)(iVar17 < 0)) < 3) ||
       (iVar17 = iVar11 + iVar8,
       (int)(iVar17 * (uint)(-1 < iVar17) | -iVar17 * (uint)(iVar17 < 0)) < 3)) {
      iVar17 = 0;
      for (iVar16 = 0; iVar16 != param_3 >> 1; iVar16 = iVar16 + 1) {
        iVar17 = iVar17 + ((int)*(short *)(param_1 + iVar16 * 2) *
                           (int)*(short *)(param_2 + iVar11 * 2 + iVar16 * 2) >> (uVar5 & 0x1f));
      }
      *puVar10 = iVar17 * (uint)(-2 < iVar17) | -(uint)(iVar17 < -1);
      uVar12 = uVar12 * (iVar17 <= (int)uVar12) | iVar17 * (uint)((int)uVar12 < iVar17);
    }
    puVar10 = puVar10 + 1;
  }
  *(uint *)((int)auStack_48 + iVar2 + iVar1 + iVar7) = uVar12;
  FUN_ram_02d352bc(puVar13,param_2,param_3 >> 1,iVar11,&local_38,uVar5 + 1);
  if ((local_38 < 1) || (iVar11 + -1 <= local_38)) {
    iVar11 = 0;
  }
  else {
    puVar13 = puVar13 + local_38;
    uVar5 = puVar13[-1];
    uVar12 = *puVar13;
    uVar18 = puVar13[1];
    if (((int)(((uVar12 & 0xffff) - uVar5 & 0xffff) * 0x599a) >> 0xf) +
        ((int)(uVar12 - uVar5) >> 0x10) * 0xb334 < (int)(uVar18 - uVar5)) {
      iVar11 = 1;
    }
    else {
      iVar11 = -(uint)(((int)(((uVar12 & 0xffff) - uVar18 & 0xffff) * 0x599a) >> 0xf) +
                       ((int)(uVar12 - uVar18) >> 0x10) * 0xb334 < (int)(uVar5 - uVar18));
    }
  }
  *local_3c = local_38 * 2 - iVar11;
  return;
}
