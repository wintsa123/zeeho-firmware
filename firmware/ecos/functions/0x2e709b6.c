// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e70942，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e709b6
// 地址：0x2e709b6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e709b6(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  param_2[10] = 1;
  if (((uint)param_2[7] <= (uint)param_1[3]) &&
     ((param_2[7] != param_1[3] || ((uint)param_2[6] <= (uint)param_1[2])))) {
    (*(code *)param_2[3])(param_2,param_2[4],(code *)param_2[3]);
    if ((param_2[8] == 0 && param_2[9] == 0) || (param_2[10] == 0)) {
      param_2[10] = 0;
      return;
    }
    uVar4 = param_2[6];
    uVar3 = param_2[8] + uVar4;
    param_2[6] = uVar3;
    param_2[7] = param_2[9] + param_2[7] + (uint)(uVar3 < uVar4);
    FUN_ram_02e70942(param_2);
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    *param_1 = (int)param_2;
    return;
  }
  iVar1 = *(int *)(iVar2 + 4);
  *param_2 = iVar2;
  param_2[1] = iVar1;
  **(int **)(iVar2 + 4) = (int)param_2;
  *(int **)(iVar2 + 4) = param_2;
  return;
}
