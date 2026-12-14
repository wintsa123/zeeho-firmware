// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x9c0、0xf83c00，返回处理结果。
// 名称：FUN_00f16174
// 地址：0xf16174
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f16174(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 * 0x9c0 + 0xf83c00) == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 0x9c0 + 0xf83c00;
  }
  return iVar1;
}
