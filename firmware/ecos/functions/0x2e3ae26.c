// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a23e、FUN_ram_02e6a0cc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e3ae26
// 地址：0x2e3ae26
// 组件：eCos
// 反编译器：Ghidra 12.2

int * FUN_ram_02e3ae26(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = param_2;
  piVar3 = (int *)0x0;
  while (piVar2 = piVar4, piVar2 != (int *)0x0) {
    piVar4 = (int *)piVar2[1];
    if (*piVar2 == param_1) {
      if (piVar3 == (int *)0x0) {
        param_2 = piVar4;
      }
      else {
        piVar3[1] = (int)piVar4;
        piVar4 = (int *)piVar2[1];
      }
      FUN_ram_02e6a23e();
    }
    else {
      piVar3 = piVar2;
    }
  }
  piVar4 = (int *)FUN_ram_02e6a0cc(8);
  if (piVar4 == (int *)0x0) {
    return param_2;
  }
  *piVar4 = param_1;
  bVar1 = 3 < param_1 - 1U;
  if ((param_2 == (int *)0x0) || (*param_2 != 10)) {
    if ((bVar1) || ((param_2 == (int *)0x0 || (*param_2 != 9)))) {
      piVar4[1] = (int)param_2;
      return piVar4;
    }
    piVar3 = (int *)param_2[1];
  }
  else {
    piVar3 = (int *)param_2[1];
    if (bVar1) {
      piVar4[1] = (int)piVar3;
      param_2[1] = (int)piVar4;
      return param_2;
    }
    if ((piVar3 != (int *)0x0) && (*piVar3 == 9)) {
      piVar4[1] = piVar3[1];
      piVar3[1] = (int)piVar4;
      return param_2;
    }
  }
  piVar4[1] = (int)piVar3;
  param_2[1] = (int)piVar4;
  return param_2;
}
