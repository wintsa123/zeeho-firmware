// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d466a8
// 地址：0x2d466a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d466a8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = param_1 + param_2;
  for (iVar2 = 2; iVar2 <= param_2; iVar2 = iVar2 + 1) {
    piVar1 = piVar4;
    for (iVar3 = param_2; iVar3 != iVar2; iVar3 = iVar3 + -1) {
      piVar1[-2] = piVar1[-2] - *piVar1;
      piVar1 = piVar1 + -1;
    }
    *param_1 = *param_1 + param_1[2] * -2;
    param_1 = param_1 + 1;
  }
  return;
}
