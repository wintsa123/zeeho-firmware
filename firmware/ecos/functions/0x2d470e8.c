// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d44ef4、FUN_ram_02d3da20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d470e8
// 地址：0x2d470e8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d470e8(int param_1,int param_2,int param_3,int *param_4,int *param_5,uint *param_6,
                     undefined4 param_7)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  uint uVar11;
  int *piVar12;

  FUN_ram_02d44ef4(param_5,param_6,param_1,param_2 + param_3 + -1);
  iVar7 = *param_5;
  for (iVar5 = 0; uVar11 = *param_6, iVar5 < param_3 + -1; iVar5 = iVar5 + 1) {
    iVar1 = (int)*(short *)(param_1 + iVar5 * 2);
    iVar7 = iVar7 - (iVar1 * iVar1 >> (uVar11 & 0x1f));
  }
  iVar5 = param_3 + 1;
  psVar10 = (short *)(param_1 + param_3 * 2 + -2);
  piVar9 = param_4 + param_3;
  *param_4 = iVar7;
  piVar12 = piVar9;
  psVar2 = psVar10;
  for (iVar1 = 1; psVar2 = psVar2 + -1, iVar1 < param_3; iVar1 = iVar1 + 1) {
    iVar7 = (iVar7 - ((int)psVar2[param_2] * (int)psVar2[param_2] >> (uVar11 & 0x1f))) +
            ((int)*psVar2 * (int)*psVar2 >> (uVar11 & 0x1f));
    piVar12[1] = iVar7;
    piVar12 = piVar12 + iVar5;
  }
  param_1 = param_1 + param_3 * 2 + -4;
  param_4 = param_4 + 1;
  iVar7 = param_2 * 2;
  if ((int)uVar11 < 1) {
    for (iVar1 = 1; iVar1 < param_3; iVar1 = iVar1 + 1) {
      iVar3 = FUN_ram_02d3da20(psVar10,param_1,param_2,param_7);
      iVar4 = 0;
      *piVar9 = iVar3;
      *param_4 = iVar3;
      iVar8 = 0;
      iVar6 = 1;
      while( true ) {
        iVar8 = iVar8 + -2;
        iVar4 = iVar4 + iVar5 * 4;
        if (param_3 - iVar1 <= iVar6) break;
        iVar6 = iVar6 + 1;
        iVar3 = (iVar3 - (int)*(short *)((int)psVar10 + iVar8 + iVar7) *
                         (int)*(short *)(param_1 + iVar7 + iVar8)) +
                (int)*(short *)((int)psVar10 + iVar8) * (int)*(short *)(param_1 + iVar8);
        *(int *)((int)piVar9 + iVar4) = iVar3;
        *(int *)((int)param_4 + iVar4) = iVar3;
      }
      param_1 = param_1 + -2;
      piVar9 = piVar9 + param_3;
      param_4 = param_4 + 1;
    }
    return;
  }
  for (iVar1 = 1; iVar1 < param_3; iVar1 = iVar1 + 1) {
    iVar4 = 0;
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      iVar4 = iVar4 + ((int)*(short *)(param_1 + iVar3 * 2) * (int)psVar10[iVar3] >> (uVar11 & 0x1f)
                      );
    }
    iVar6 = 0;
    *piVar9 = iVar4;
    *param_4 = iVar4;
    iVar3 = 0;
    iVar8 = 1;
    while( true ) {
      iVar3 = iVar3 + -2;
      iVar6 = iVar6 + iVar5 * 4;
      if (param_3 - iVar1 <= iVar8) break;
      iVar8 = iVar8 + 1;
      iVar4 = (iVar4 - ((int)*(short *)(param_1 + iVar7 + iVar3) *
                        (int)*(short *)((int)psVar10 + iVar3 + iVar7) >> (uVar11 & 0x1f))) +
              ((int)*(short *)(param_1 + iVar3) * (int)*(short *)((int)psVar10 + iVar3) >>
              (uVar11 & 0x1f));
      *(int *)((int)piVar9 + iVar6) = iVar4;
      *(int *)((int)param_4 + iVar6) = iVar4;
    }
    param_1 = param_1 + -2;
    piVar9 = piVar9 + param_3;
    param_4 = param_4 + 1;
  }
  return;
}
