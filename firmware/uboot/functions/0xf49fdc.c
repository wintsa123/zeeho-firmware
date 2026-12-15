// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd90。
// 名称：FUN_00f49fdc
// 地址：0xf49fdc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int * FUN_00f49fdc(int param_1)

{
  int *piVar1;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x20)) {
    piVar1 = *(int **)(param_1 + 0xd90);
    iVar2 = 0;
    do {
      if (*piVar1 == 0) {
        return piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 7;
    } while (iVar2 != *(int *)(param_1 + 0x20));
  }
  return (int *)0x0;
}
