// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4a760
// 地址：0xf4a760
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4a760(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (iVar1 == param_2) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (*(char *)(param_1 + iVar1 + -1) == -1);
  return 0;
}
