// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3a908、FUN_ram_02d3874a、FUN_ram_02d3aa8c，操作全局量 LAB_ram_02d38b34、LAB_ram_02d38baa，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d38800
// 地址：0x2d38800
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d38800(short *param_1,int param_2,int param_3,undefined4 param_4,char *param_5,
                     uint *param_6,int param_7,short param_8,int param_9,int param_10,int param_11)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined2 uVar16;
  int iVar17;
  uint uVar18;
  short *psVar19;
  undefined2 *puVar20;
  short *psVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  short asStack_58 [2];
  uint local_54;
  uint local_50;
  undefined1 *local_4c;
  int local_48;
  undefined4 local_44;
  short local_40 [2];
  int local_3c;
  int local_38;
  int local_34;

  psVar21 = (short *)(param_2 + -4);
  local_48 = param_2;
  iVar8 = (param_11 + 2) * 2;
  iVar2 = -(iVar8 + 8U & 0xfffffff8);
  local_44 = param_4;
  psVar19 = (short *)(param_3 + -4);
  psVar11 = psVar21;
  for (iVar12 = 0; iVar12 <= param_11 + 1; iVar12 = iVar12 + 1) {
    sVar5 = *psVar19;
    psVar19 = psVar19 + 1;
    iVar10 = (int)*psVar11 + (int)sVar5;
    uVar6 = (int)*psVar11 - (int)sVar5;
    iVar17 = ((int)uVar6 >> 1) + (uVar6 & 1);
    *psVar11 = (short)(iVar10 >> 1) + ((ushort)iVar10 & 1);
    psVar11 = psVar11 + 1;
    if (iVar17 == 0x8000) {
      uVar16 = 0x7fff;
    }
    else {
      uVar16 = (undefined2)iVar17;
    }
    *(undefined2 *)((int)asStack_58 + iVar12 * 2 + iVar2) = uVar16;
  }
  *(undefined4 *)psVar21 = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)asStack_58 + iVar2) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(psVar21 + param_11);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)asStack_58 + param_11 * 2 + iVar2);
  uVar6 = iVar8 + 4U & 0xfffffff8;
  psVar11 = psVar21;
  for (iVar12 = 0; iVar12 < param_11; iVar12 = iVar12 + 1) {
    sVar5 = psVar11[1];
    sVar1 = (short)(((int)*psVar11 + (int)psVar11[2] + sVar5 * 2 >> 1) + 1 >> 1);
    *(short *)((int)asStack_58 + iVar12 * 2 + -uVar6 + iVar2) = sVar1;
    *(short *)((int)asStack_58 + iVar12 * 2 + uVar6 * -2 + iVar2) = sVar5 - sVar1;
    psVar11 = psVar11 + 1;
  }
  uVar13 = iVar8 + 4U & 0xfffffff8;
  psVar11 = (short *)((int)asStack_58 + iVar2);
  for (iVar8 = 0; iVar8 < param_11; iVar8 = iVar8 + 1) {
    sVar5 = psVar11[1];
    sVar1 = (short)(((int)*psVar11 + (int)psVar11[2] + sVar5 * 2 >> 1) + 1 >> 1);
    *(short *)((int)asStack_58 + iVar8 * 2 + -uVar13 + uVar6 * -2 + iVar2) = sVar1;
    *(short *)((int)asStack_58 + iVar8 * 2 + uVar13 * -2 + uVar6 * -2 + iVar2) = sVar5 - sVar1;
    psVar11 = psVar11 + 1;
  }
  local_50 = (uint)(param_11 == param_10 * 10);
  if (local_50 == 0) {
    iVar8 = 0x28f;
  }
  else {
    iVar8 = 0x148;
  }
  uVar18 = (int)param_8 * (int)param_8;
  iVar8 = ((int)((uVar18 & 0xffff) * iVar8) >> 0x10) + ((int)uVar18 >> 0x10) * iVar8;
  local_4c = (undefined1 *)((int)asStack_58 + uVar13 * -2 + uVar6 * -2 + iVar2);
  local_38 = FUN_ram_02d3a908(local_40,(int)asStack_58 + -uVar6 + iVar2,
                              (int)asStack_58 + -uVar13 + uVar6 * -2 + iVar2,param_1 + 6,param_11,
                              iVar8);
  local_34 = FUN_ram_02d3a908(&local_3c,(int)asStack_58 + uVar6 * -2 + iVar2,local_4c,param_1 + 10,
                              param_11,iVar8);
  local_3c = local_3c + local_40[0] * 3;
  uVar6 = local_3c * (uint)(local_3c < 0x10000) | (uint)(0xffff < local_3c) * 0x10000;
  if (local_50 == 0) {
    iVar12 = 600;
  }
  else {
    iVar12 = 0x4b0;
  }
  param_7 = param_7 - iVar12;
  uVar13 = param_7 * (uint)(0 < param_7) | (uint)(param_7 < 1);
  local_4c = (undefined1 *)(uVar6 * 3);
  local_54 = (short)param_10 * 600 + 2000;
  local_50 = uVar6;
  uVar6 = FUN_ram_02d3874a(uVar13,(int)local_4c + 0xd0000,0x13);
  *param_6 = uVar6;
  if ((int)uVar6 < (int)local_54) {
    param_6[1] = uVar13 - local_54;
    uVar6 = (uint)local_4c & 0xffff;
    iVar12 = (int)local_4c + 0x10000;
    *param_6 = local_54;
    local_4c = (undefined1 *)local_54;
    iVar12 = FUN_ram_02d3874a((uVar13 - local_54) * 2 - local_54,
                              ((int)(uVar6 * (int)(short)local_54) >> 0x10) +
                              (iVar12 >> 0x10) * (int)(short)local_54,0x10);
    iVar12 = iVar12 * (uint)(-1 < iVar12);
    uVar6 = iVar12 * (uint)(iVar12 < 0x4000) | (uint)(0x3fff < iVar12) * 0x4000;
    puVar14 = local_4c;
  }
  else {
    param_6[1] = uVar13 - uVar6;
    uVar6 = 0x4000;
    puVar14 = (undefined1 *)local_54;
  }
  uVar6 = uVar6 - (int)param_1[0xe];
  param_1[0xe] = param_1[0xe] + (short)(uVar6 >> 0x10) * (short)iVar8 +
                 (short)((uVar6 & 0xffff) * (int)(short)iVar8 >> 0x10);
  *param_5 = '\0';
  if (param_9 == 0) {
    iVar8 = (int)param_1[0xe];
    if (param_1[0xf] == 0) {
      if (((int)(uVar13 << 3) < (int)puVar14 * 0xd) ||
         (((int)((local_50 & 0xffff) * iVar8) >> 0x10) + ((int)local_50 >> 0x10) * iVar8 < 0x333)) {
        local_38 = (short)local_38 * iVar8 >> 0xe;
        local_34 = iVar8 * (short)local_34 >> 0xe;
        FUN_ram_02d3aa8c(&local_38,local_44);
        iVar8 = 0;
        *param_6 = uVar13;
        param_6[1] = 0;
        local_38 = 0;
        local_34 = 0;
        *param_5 = '\x01';
      }
      else {
LAB_ram_02d38b34:
        if (iVar8 < 0x3cce) {
          local_38 = (short)local_38 * iVar8 >> 0xe;
          local_34 = iVar8 * (short)local_34 >> 0xe;
          FUN_ram_02d3aa8c(&local_38,local_44);
          iVar8 = (int)param_1[0xe];
        }
        else {
          FUN_ram_02d3aa8c(&local_38,local_44);
          iVar8 = 0x4000;
        }
      }
    }
    else {
      if (((int)puVar14 * 0xb <= (int)(uVar13 << 3)) &&
         (0x147 < ((int)((local_50 & 0xffff) * iVar8) >> 0x10) + ((int)local_50 >> 0x10) * iVar8))
      goto LAB_ram_02d38b34;
      local_38 = (short)local_38 * iVar8 >> 0xe;
      local_34 = iVar8 * (short)local_34 >> 0xe;
      FUN_ram_02d3aa8c(&local_38,local_44);
      iVar8 = 0;
      local_38 = 0;
      local_34 = 0;
    }
  }
  else {
    local_38 = 0;
    local_34 = 0;
    FUN_ram_02d3aa8c(&local_38,local_44);
    iVar8 = 0;
  }
  if (*param_5 == '\x01') {
    sVar5 = param_1[0x10] + (short)param_10 * -8 + (short)param_11;
    param_1[0x10] = sVar5;
    if ((int)sVar5 < param_10 * 5) {
      *param_5 = '\0';
      goto LAB_ram_02d38baa;
    }
    sVar5 = 10000;
  }
  else {
    sVar5 = 0;
  }
  param_1[0x10] = sVar5;
LAB_ram_02d38baa:
  if ((*param_5 == '\0') && ((int)param_6[1] < 1)) {
    iVar12 = uVar13 - 1;
    param_6[1] = 1;
    *param_6 = iVar12 * (uint)(0 < iVar12) | (uint)(iVar12 < 1);
  }
  sVar5 = *param_1;
  sVar1 = param_1[1];
  iVar15 = param_10 << 3;
  sVar4 = (short)local_38;
  iVar12 = -(int)sVar5;
  iVar10 = -(int)sVar1;
  sVar3 = (short)local_34;
  iVar17 = (int)(short)(0x10000 / iVar15);
  uVar13 = (int)param_1[0xf] << 10;
  uVar6 = iVar8 - param_1[0xf];
  iVar22 = 0;
  while (iVar22 < iVar15) {
    iVar23 = iVar22 * 2;
    iVar7 = iVar22 + 1;
    iVar12 = iVar12 - (((short)(sVar4 - sVar5) * iVar17 >> 0xf) + 1 >> 1);
    uVar18 = ((int)psVar21[iVar22 + 2] + (int)psVar21[iVar22] + psVar21[iVar7] * 2) * 0x200;
    iVar22 = iVar22 + 1;
    iVar24 = (int)*(short *)((int)asStack_58 + iVar22 * 2 + iVar2);
    uVar13 = uVar13 + (((int)((uVar6 & 0xffff) * iVar17) >> 0x10) + ((int)uVar6 >> 0x10) * iVar17) *
                      0x400;
    uVar9 = (int)psVar21[iVar7] << 0xb;
    iVar10 = iVar10 - (((short)(sVar3 - sVar1) * iVar17 >> 0xf) + 1 >> 1);
    iVar7 = (((int)((uVar9 & 0xffff) * (int)(short)iVar10) >> 0x10) +
             ((int)uVar9 >> 0x10) * (int)(short)iVar10 +
             ((int)((uVar13 & 0xffff) * iVar24) >> 0x10) + ((int)uVar13 >> 0x10) * iVar24 +
             ((int)((uVar18 & 0xffff) * (int)(short)iVar12) >> 0x10) +
             ((int)uVar18 >> 0x10) * (int)(short)iVar12 >> 7) + 1 >> 1;
    if (iVar7 < 0x8000) {
      if (iVar7 < -0x8000) {
        uVar16 = 0x8000;
      }
      else {
        uVar16 = (undefined2)iVar7;
      }
    }
    else {
      uVar16 = 0x7fff;
    }
    *(undefined2 *)(param_3 + iVar23 + -2) = uVar16;
  }
  puVar20 = (undefined2 *)(param_3 + param_10 * 0x10 + -2);
  psVar11 = (short *)(local_48 + param_10 * 0x10);
  while (iVar15 < param_11) {
    uVar6 = ((int)*psVar11 + (int)psVar11[-2] + psVar11[-1] * 2) * 0x200;
    iVar15 = iVar15 + 1;
    iVar12 = (int)*(short *)((int)asStack_58 + iVar15 * 2 + iVar2);
    uVar13 = (int)psVar11[-1] << 0xb;
    iVar12 = (((int)((uVar13 & 0xffff) * (int)-sVar3) >> 0x10) + ((int)uVar13 >> 0x10) * (int)-sVar3
              + ((int)((iVar8 << 10 & 0xffffU) * iVar12) >> 0x10) + ((iVar8 << 10) >> 0x10) * iVar12
                + ((int)((uVar6 & 0xffff) * (int)-sVar4) >> 0x10) +
                  ((int)uVar6 >> 0x10) * (int)-sVar4 >> 7) + 1 >> 1;
    if (iVar12 < 0x8000) {
      if (iVar12 < -0x8000) {
        uVar16 = 0x8000;
      }
      else {
        uVar16 = (undefined2)iVar12;
      }
    }
    else {
      uVar16 = 0x7fff;
    }
    *puVar20 = uVar16;
    puVar20 = puVar20 + 1;
    psVar11 = psVar11 + 1;
  }
  *param_1 = sVar4;
  param_1[1] = sVar3;
  param_1[0xf] = (short)iVar8;
  return;
}
