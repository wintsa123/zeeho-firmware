// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3492e、FUN_ram_02d34952、FUN_ram_02d40d90，操作全局量 DAT_ram_02e88e64、DAT_ram_02e88e6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3611a
// 地址：0x2d3611a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3611a(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                    int param_13,short param_14,int param_15)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int local_50;
  uint local_3c [3];

  local_3c[1] = 0;
  local_3c[2] = 0;
  if (param_7 + 2 < param_6) {
    FUN_ram_02d3492e(param_10,param_13,3);
  }
  if (param_13 == 0) {
    local_50 = (int)*(short *)(&DAT_ram_02e88e64 + param_12 * 2);
    iVar2 = (int)*(short *)(&DAT_ram_02e88e6c + param_12 * 2);
  }
  else {
    local_50 = 0x1333;
    iVar2 = 0;
  }
  iVar14 = 0;
  iVar11 = (param_2 - param_3) * param_11 * 3;
  for (iVar12 = param_2; iVar12 < param_3; iVar12 = iVar12 + 1) {
    iVar3 = (iVar12 * (uint)(iVar12 < 0x14) | (uint)(0x13 < iVar12) * 0x14) * 2;
    iVar9 = 0;
    do {
      iVar4 = iVar12 + iVar9 * *param_1;
      iVar6 = (int)*(short *)(param_4 + iVar4 * 2);
      iVar4 = (int)*(short *)(param_5 + iVar4 * 2);
      iVar5 = (int)((iVar4 * (uint)(-0x2401 < iVar4) | (uint)(iVar4 < -0x2400) * -0x2400) * iVar2 +
                   0x80) >> 8;
      uVar13 = local_3c[iVar9 + 1];
      iVar8 = (iVar6 * 0x80 - iVar5) - uVar13;
      local_3c[0] = iVar8 + 0x10000 >> 0x11;
      if (iVar4 - param_14 < -0x7000) {
        iVar4 = -0x7000;
      }
      else {
        iVar4 = (int)(short)(iVar4 - param_14);
      }
      if ((((int)local_3c[0] < 0) && (iVar6 < iVar4)) &&
         (local_3c[0] = (iVar4 - iVar6 >> 10) + local_3c[0], 0 < (int)local_3c[0])) {
        local_3c[0] = 0;
      }
      uVar1 = local_3c[0];
      iVar4 = 0;
      for (uVar7 = *(uint *)(param_10 + 0x1c); (uVar7 & 0x80000000) == 0; uVar7 = uVar7 << 1 | 1) {
        iVar4 = iVar4 + 1;
      }
      iVar4 = param_6 - (iVar4 + -0x20 + *(int *)(param_10 + 0x14));
      if (((iVar12 != param_2) && (iVar4 + iVar11 < 0x18)) &&
         (local_3c[0] = local_3c[0] * ((int)local_3c[0] < 1) | (uint)(0 < (int)local_3c[0]),
         iVar4 + iVar11 < 0x10)) {
        local_3c[0] = local_3c[0] * (-2 < (int)local_3c[0]) | -(uint)((int)local_3c[0] < -1);
      }
      if ((param_15 != 0) && (1 < iVar12)) {
        local_3c[0] = local_3c[0] * ((int)local_3c[0] < 0);
      }
      if (iVar4 < 0xf) {
        if (iVar4 < 2) {
          if (iVar4 == 1) {
            local_3c[0] = local_3c[0] * ((int)local_3c[0] < 1);
            FUN_ram_02d3492e(param_10,-local_3c[0]);
          }
          else {
            local_3c[0] = 0xffffffff;
          }
        }
        else {
          uVar7 = (uint)(1 < (int)local_3c[0]) | local_3c[0] * ((int)local_3c[0] < 2);
          local_3c[0] = uVar7 * (-2 < (int)uVar7) | -(uint)((int)uVar7 < -1);
          FUN_ram_02d34952(param_10,(int)local_3c[0] >> 0x1f ^ local_3c[0] << 1,&DAT_ram_02e88d10,2)
          ;
        }
      }
      else {
        FUN_ram_02d40d90(param_10,local_3c,(uint)*(byte *)(param_8 + iVar3) << 7,
                         (uint)*(byte *)(iVar3 + 1 + param_8) << 6);
      }
      iVar6 = iVar12 + iVar9 * *param_1;
      iVar10 = uVar1 - local_3c[0];
      *(short *)(param_9 + iVar6 * 2) = (short)(iVar8 + 0x40 >> 7) + (short)local_3c[0] * -0x400;
      iVar4 = iVar5 + uVar13 + local_3c[0] * 0x20000;
      *(short *)(param_5 + iVar6 * 2) =
           (short)((int)((iVar4 * (uint)(-0x380001 < iVar4) | (uint)(iVar4 < -0x380000) * -0x380000)
                        + 0x40) >> 7);
      iVar14 = iVar14 + (iVar10 * (uint)(-1 < iVar10) | -iVar10 * (uint)(iVar10 < 0));
      local_3c[iVar9 + 1] =
           (uVar13 + local_3c[0] * 0x20000) - local_50 * (short)((local_3c[0] << 10) >> 8);
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_11);
    iVar11 = iVar11 + param_11 * 3;
  }
  if (param_15 == 0) {
    return iVar14;
  }
  return 0;
}
