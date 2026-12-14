// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f1b208
// 地址：0xf1b208
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1b208(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x3c);
  iVar1 = 0;
  while (piVar2 = piVar2 + 1, *piVar2 != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
