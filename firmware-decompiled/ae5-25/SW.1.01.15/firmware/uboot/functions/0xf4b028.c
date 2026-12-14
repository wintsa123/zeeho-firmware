// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x148。
// 名称：FUN_00f4b028
// 地址：0xf4b028
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4b028(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) & 0xff) * 0xc;
  piVar2 = *(int **)(param_1 + iVar1 + 0x148);
  while( true ) {
    if (piVar2 == (int *)(param_1 + iVar1 + 0x148)) {
      return 0;
    }
    if (piVar2[9] == param_2) break;
    piVar2 = (int *)*piVar2;
  }
  if ((*(byte *)((int)piVar2 + -0xb) & 2) == 0) {
    return (int)(piVar2 + -3);
  }
  return 0;
}
