// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a278，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f108b4
// 地址：0xf108b4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f108b4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar1 = (int *)*param_1;
  piVar4 = *(int **)*param_1;
  while (piVar1 != param_1) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_00f1a278();
    piVar1 = piVar4;
    piVar4 = (int *)*piVar4;
  }
  return;
}
