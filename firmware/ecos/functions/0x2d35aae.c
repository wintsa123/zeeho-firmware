// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d353b8、FUN_ram_02d34e9a，操作全局量 DAT_ram_02e88c4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d35aae
// 地址：0x2d35aae
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d35aae(int param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6,
                    short param_7)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  short *psVar19;
  undefined *puVar20;
  int aiStack_90 [2];
  undefined *local_88;
  int local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_3c [3];

  local_50 = param_3;
  param_2 = param_2 / 2;
  local_48 = param_3 / 2;
  local_54 = (int)param_7;
  local_70 = param_6 / 2;
  param_4 = param_4 / 2;
  psVar18 = (short *)(param_1 + param_2 * 2);
  if ((int)*param_5 / 2 < param_2) {
    *param_5 = (int)*param_5 / 2;
  }
  else {
    *param_5 = param_2 - 1;
  }
  uVar14 = *param_5;
  iVar10 = -(param_2 * 4 + 0xeU & 0xfffffff8);
  local_4c = uVar14 * 2;
  iVar16 = 0;
  iVar3 = 0;
  for (iVar6 = 0; iVar6 < param_4; iVar6 = iVar6 + 1) {
    iVar11 = (int)psVar18[iVar6];
    iVar3 = iVar3 + iVar11 * iVar11;
    iVar16 = iVar16 + iVar11 * psVar18[iVar6 - uVar14];
  }
  *(int *)((int)aiStack_90 + iVar10) = iVar3;
  iVar6 = iVar3;
  psVar19 = psVar18;
  for (iVar11 = 1; psVar19 = psVar19 + -1, iVar11 <= param_2; iVar11 = iVar11 + 1) {
    iVar6 = (iVar6 + (int)*psVar19 * (int)*psVar19) -
            (int)psVar18[param_4 - iVar11] * (int)psVar18[param_4 - iVar11];
    *(uint *)((int)aiStack_90 + iVar11 * 4 + iVar10) = iVar6 * (uint)(-1 < iVar6);
  }
  uVar13 = *(int *)((int)aiStack_90 + uVar14 * 4 + iVar10);
  if (iVar16 == 0) {
    iVar6 = 0;
  }
  else if (iVar3 == 0) {
    iVar6 = iVar3;
  }
  else if (uVar13 == 0) {
    iVar6 = 0;
  }
  else {
    local_5c = param_2;
    local_58 = uVar14;
    local_44 = uVar13;
    iVar6 = FUN_ram_02d353b8(iVar16,iVar3,uVar13);
    uVar13 = local_44;
    uVar14 = local_58;
    param_2 = local_5c;
  }
  local_58 = local_54 >> 1;
  local_44 = uVar14;
  local_60 = local_48 * 3;
  iVar17 = 2;
  local_64 = iVar6 * 0x6ccd >> 0xf;
  local_68 = local_48 << 1;
  puVar20 = &DAT_ram_02e88c4c;
  local_5c = iVar6 * 0x599a >> 0xf;
  iVar11 = 0x3333;
  local_6c = iVar6 * 0x7333 >> 0xf;
  do {
    uVar2 = (uint)(local_4c + iVar17) / (uint)(iVar17 << 1);
    if ((int)uVar2 < local_48) break;
    if (iVar17 == 2) {
      uVar8 = uVar2 + uVar14;
      if (param_2 < (int)(uVar2 + uVar14)) {
        uVar8 = uVar14;
      }
    }
    else {
      uVar8 = (iVar17 + *(int *)(puVar20 + iVar17 * 4) * 2 * uVar14) / (uint)(iVar17 << 1);
    }
    iVar15 = 0;
    iVar4 = 0;
    for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
      iVar4 = iVar4 + (int)psVar18[iVar7] * (int)psVar18[iVar7 - uVar2];
      iVar15 = iVar15 + (int)psVar18[iVar7] * (int)psVar18[iVar7 - uVar8];
    }
    iVar4 = iVar15 + iVar4 >> 1;
    iVar7 = *(int *)((int)aiStack_90 + uVar2 * 4 + iVar10) +
            *(int *)((int)aiStack_90 + uVar8 * 4 + iVar10) >> 1;
    if (iVar4 == 0) {
      iVar15 = 0;
    }
    else if (iVar3 == 0) {
      iVar15 = iVar3;
    }
    else if (iVar7 == 0) {
      iVar15 = 0;
    }
    else {
      aiStack_90[1] = iVar11;
      local_88 = puVar20;
      local_84 = param_2;
      local_80 = uVar14;
      local_7c = uVar13;
      local_78 = iVar4;
      local_74 = iVar7;
      iVar15 = FUN_ram_02d353b8(iVar4,iVar3,iVar7);
      uVar13 = local_7c;
      uVar14 = local_80;
      iVar4 = local_78;
      param_2 = local_84;
      iVar7 = local_74;
      puVar20 = local_88;
      iVar11 = aiStack_90[1];
    }
    if ((uVar2 - local_70) + 1 < 3) {
      uVar8 = local_54;
    }
    else if (((uVar2 - local_70) + 2 < 5) && (iVar17 * iVar17 * 5 < (int)uVar14)) {
      uVar8 = local_58;
    }
    else {
      uVar8 = 0;
    }
    if ((int)uVar2 < local_60) {
      iVar9 = local_64 - uVar8;
      uVar5 = (short)iVar9 * (ushort)(iVar11 <= iVar9) | (short)iVar11 * (ushort)(iVar9 < iVar11);
    }
    else {
      if ((int)uVar2 < local_68) {
        iVar9 = local_6c - uVar8;
        iVar12 = 0x4000;
      }
      else {
        iVar9 = local_5c - uVar8;
        iVar12 = 0x2666;
      }
      uVar5 = (short)iVar9 * (ushort)(iVar12 <= iVar9) | (short)iVar12 * (ushort)(iVar9 < iVar12);
    }
    if ((short)uVar5 < iVar15) {
      local_44 = uVar2;
      uVar13 = iVar7;
      iVar16 = iVar4;
      iVar6 = iVar15;
    }
    iVar17 = iVar17 + 1;
  } while (iVar17 != 0x10);
  iVar16 = iVar16 * (uint)(-1 < iVar16);
  if (iVar16 < (int)uVar13) {
    iVar16 = FUN_ram_02d34e9a(iVar16,uVar13 + 1);
    iVar16 = iVar16 >> 0x10;
  }
  else {
    iVar16 = 0x7fff;
  }
  iVar10 = 0;
  do {
    iVar3 = 0;
    psVar19 = psVar18;
    for (iVar11 = 0; iVar11 < param_4; iVar11 = iVar11 + 1) {
      sVar1 = *psVar19;
      psVar19 = psVar19 + 1;
      iVar3 = iVar3 + (int)sVar1 * (int)psVar19[local_44 * 0x7fffffff - iVar10];
    }
    local_3c[iVar10] = iVar3;
    iVar10 = iVar10 + 1;
  } while (iVar10 != 3);
  if (((int)(((local_3c[1] & 0xffffU) - local_3c[0] & 0xffff) * 0x599a) >> 0xf) +
      (local_3c[1] - local_3c[0] >> 0x10) * 0xb334 < local_3c[2] - local_3c[0]) {
    iVar10 = 1;
  }
  else {
    iVar10 = -(uint)(((int)(((local_3c[1] & 0xffffU) - local_3c[2] & 0xffff) * 0x599a) >> 0xf) +
                     (local_3c[1] - local_3c[2] >> 0x10) * 0xb334 < local_3c[0] - local_3c[2]);
  }
  iVar10 = iVar10 + local_44 * 2;
  *param_5 = iVar10 * (uint)(local_50 <= iVar10) | local_50 * (uint)(iVar10 < local_50);
  return (int)(short)((short)iVar16 * (ushort)(iVar16 < iVar6) |
                     (short)iVar6 * (ushort)(iVar6 <= iVar16));
}
