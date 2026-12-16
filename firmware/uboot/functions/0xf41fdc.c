// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f41fdc
// 地址：0xf41fdc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f41fdc(int param_1,int param_2)

{
  int iVar1;

  if (param_2 - 2U < *(int *)(param_1 + 0x18) - 2U) {
    iVar1 = (uint)*(byte *)(param_1 + 2) * (param_2 - 2U) + *(int *)(param_1 + 0x2c);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
