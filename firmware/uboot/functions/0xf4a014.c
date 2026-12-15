// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd90、0xe5c。
// 名称：FUN_00f4a014
// 地址：0xf4a014
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int * FUN_00f4a014(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 8);
  if (0 < *(int *)(iVar1 + 0x20)) {
    piVar2 = *(int **)(iVar1 + 0xd90);
    iVar3 = 0;
    do {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        *(int *)(iVar1 + 0xe5c) = *(int *)(iVar1 + 0xe5c) + 1;
        return piVar2;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 7;
    } while (iVar3 != *(int *)(iVar1 + 0x20));
  }
  return (int *)0x0;
}
