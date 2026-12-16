// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3e15e、FUN_ram_02d3e36c、FUN_ram_02d40288、FUN_ram_02d34994、FUN_ram_02d3f0c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d3f366
// 地址：0x2d3f366
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d3f366(int *param_1,short *param_2,short *param_3,int param_4,int param_5,
                     uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                     undefined4 param_10,int param_11)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int local_4c;
  int local_48;
  short local_44;
  short local_40;
  int local_3c;
  uint local_38;
  int local_34;

  iVar16 = param_11;
  iVar11 = *param_1;
  iVar15 = param_1[7];
  local_4c = param_5;
  if (param_4 == 1) {
    uVar5 = FUN_ram_02d3e15e();
    return uVar5;
  }
  FUN_ram_02d3e36c(param_1,&local_48,param_2,param_3,param_4,&local_4c,param_6,param_6,param_8,1,
                   &param_11);
  iVar6 = (int)local_40;
  iVar12 = (int)local_44;
  if (param_4 == 2) {
    iVar10 = 0;
    if ((local_38 & 0xffffbfff) != 0) {
      iVar10 = 8;
    }
    iVar7 = local_4c - iVar10;
    param_1[8] = param_1[8] - (local_34 + iVar10);
    if ((int)local_38 < 0x2001) {
      psVar9 = param_3;
      psVar14 = param_2;
    }
    else {
      psVar9 = param_2;
      psVar14 = param_3;
    }
    if (iVar10 == 0) {
      uVar4 = 0;
    }
    else if (iVar11 == 0) {
      uVar4 = FUN_ram_02d40288(iVar15,1);
    }
    else {
      uVar5 = (int)psVar9[1] * (int)*psVar14 - (int)psVar14[1] * (int)*psVar9;
      uVar4 = (ushort)(uVar5 >> 0x1f);
      FUN_ram_02d34994(iVar15,uVar5 >> 0x1f,1);
    }
    sVar1 = uVar4 * -2 + 1;
    uVar5 = FUN_ram_02d3f0c4(param_1,psVar14,2,iVar7,param_6,param_7,param_8,param_9,0x7fff,param_10
                             ,iVar16);
    *psVar9 = psVar14[1] * -sVar1;
    iVar16 = param_1[1];
    psVar9[1] = sVar1 * *psVar14;
    if (iVar16 != 0) {
      *param_2 = (short)(iVar12 * *param_2 >> 0xf);
      param_2[1] = (short)(iVar12 * param_2[1] >> 0xf);
      sVar3 = (short)(*param_3 * iVar6 >> 0xf);
      *param_3 = sVar3;
      param_3[1] = (short)(param_3[1] * iVar6 >> 0xf);
      sVar1 = *param_2;
      *param_2 = sVar1 - sVar3;
      *param_3 = *param_3 + sVar1;
      sVar1 = param_2[1];
      param_2[1] = sVar1 - param_3[1];
      param_3[1] = param_3[1] + sVar1;
    }
  }
  else {
    iVar16 = (local_4c - local_3c) / 2;
    uVar5 = iVar16 * (uint)(iVar16 < local_4c) | local_4c * (uint)(local_4c <= iVar16);
    iVar16 = uVar5 * (-1 < (int)uVar5);
    iVar11 = local_4c - iVar16;
    iVar15 = param_1[8] - local_34;
    param_1[8] = iVar15;
    if (iVar16 < iVar11) {
      uVar8 = FUN_ram_02d3f0c4(param_1,param_3,param_4,iVar11,param_6,0,param_8,0,iVar6,0,
                               param_11 >> (param_6 & 0x1f));
      iVar11 = iVar11 + (param_1[8] - iVar15);
      if ((0x18 < iVar11) && (local_38 != 0x4000)) {
        iVar16 = iVar16 + iVar11 + -0x18;
      }
      iVar6 = 0x7fff;
      psVar9 = param_2;
      iVar11 = param_11;
    }
    else {
      uVar8 = FUN_ram_02d3f0c4(param_1,param_2,param_4,iVar16,param_6,param_7,param_8,param_9,0x7fff
                               ,param_10,param_11);
      iVar15 = iVar16 + (param_1[8] - iVar15);
      iVar16 = iVar11;
      if ((0x18 < iVar15) && (local_38 != 0)) {
        iVar16 = iVar11 + iVar15 + -0x18;
      }
      param_7 = 0;
      param_9 = 0;
      param_10 = 0;
      psVar9 = param_3;
      iVar11 = param_11 >> (param_6 & 0x1f);
    }
    uVar5 = FUN_ram_02d3f0c4(param_1,psVar9,param_4,iVar16,param_6,param_7,param_8,param_9,iVar6,
                             param_10,iVar11);
    uVar5 = uVar5 | uVar8;
  }
  if (param_1[1] != 0) {
    if (param_4 != 2) {
      iVar11 = 0;
      uVar8 = 0;
      for (iVar16 = 0; iVar16 < param_4; iVar16 = iVar16 + 1) {
        iVar15 = (int)param_3[iVar16];
        iVar11 = iVar11 + iVar15 * iVar15;
        uVar8 = uVar8 + iVar15 * param_2[iVar16];
      }
      iVar16 = ((int)(iVar12 * (uVar8 & 0xffff)) >> 0xf) + iVar12 * ((int)uVar8 >> 0x10) * 2;
      uVar8 = iVar11 + (iVar12 >> 1) * (iVar12 >> 1) + iVar16 * -2;
      uVar13 = uVar8 + iVar16 * 4;
      if (((int)uVar13 < 0x27525) || ((int)uVar8 < 0x27525)) {
        FUN_ram_02d10ba6(param_3,param_2,param_4 << 1);
      }
      else {
        iVar16 = 0;
        for (uVar2 = uVar8; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
          iVar16 = iVar16 + 1;
        }
        iVar11 = 0x1f - iVar16 >> 1;
        iVar16 = 0;
        for (uVar2 = uVar13; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
          iVar16 = iVar16 + 1;
        }
        iVar15 = FUN_ram_02d34cde((int)uVar8 >> ((iVar11 + -7) * 2 & 0x1fU));
        iVar6 = 0x1f - iVar16 >> 1;
        iVar16 = FUN_ram_02d34cde((int)uVar13 >> ((iVar6 + -7) * 2 & 0x1fU));
        uVar8 = iVar11 + 1;
        uVar13 = iVar6 + 1;
        psVar9 = param_3;
        for (iVar11 = 0; iVar11 < param_4; iVar11 = iVar11 + 1) {
          sVar3 = (short)(iVar12 * *param_2 + 0x4000 >> 0xf);
          sVar1 = *psVar9;
          *param_2 = (short)(((1 << (uVar8 & 0x1f)) >> 1) + iVar15 * (short)(sVar3 - sVar1) >>
                            (uVar8 & 0x1f));
          param_2 = param_2 + 1;
          *psVar9 = (short)(((1 << (uVar13 & 0x1f)) >> 1) + iVar16 * (short)(sVar1 + sVar3) >>
                           (uVar13 & 0x1f));
          psVar9 = psVar9 + 1;
        }
      }
    }
    if (local_48 != 0) {
      for (iVar16 = 0; iVar16 < param_4; iVar16 = iVar16 + 1) {
        *param_3 = -*param_3;
        param_3 = param_3 + 1;
      }
    }
  }
  return uVar5;
}
