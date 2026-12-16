// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f30e38
// 地址：0xf30e38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

byte FUN_00f30e38(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;

  bVar2 = 0;
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    bVar2 = bVar2 + *(char *)(param_1 + iVar1);
  }
  return ~bVar2;
}
