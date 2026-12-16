// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4c1e0
// 地址：0xf4c1e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f4c1e0(int param_1)

{
  if (param_1 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 100) == 3) {
    return *(int *)(param_1 + 0x68) != param_1 + 0x68;
  }
  return false;
}
