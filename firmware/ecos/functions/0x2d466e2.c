// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d466a8，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d466e2
// 地址：0x2d466e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d466e2(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  *(undefined4 *)(param_2 + param_4 * 4) = 0x10000;
  *(undefined4 *)(param_3 + param_4 * 4) = 0x10000;
  piVar1 = (int *)(param_4 * 4 + -4 + param_1);
  param_1 = param_1 + param_4 * 4;
  for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
    *(int *)(param_2 + iVar2 * 4) = -*(int *)(param_1 + iVar2 * 4) - *piVar1;
    iVar3 = *piVar1;
    piVar1 = piVar1 + -1;
    *(int *)(param_3 + iVar2 * 4) = *(int *)(param_1 + iVar2 * 4) - iVar3;
  }
  iVar2 = param_4;
  for (iVar3 = param_4; iVar2 = iVar2 + -1, 0 < iVar3; iVar3 = iVar3 + -1) {
    *(int *)(param_2 + iVar2 * 4) = *(int *)(param_2 + iVar2 * 4) - *(int *)(param_2 + iVar3 * 4);
    *(int *)(param_3 + iVar2 * 4) = *(int *)(param_3 + iVar3 * 4) + *(int *)(param_3 + iVar2 * 4);
  }
  FUN_ram_02d466a8(param_2,param_4);
  FUN_ram_02d466a8(param_3,param_4);
  return;
}
