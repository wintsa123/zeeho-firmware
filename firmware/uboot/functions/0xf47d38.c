// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0xda4，返回处理结果。
// 名称：FUN_00f47d38
// 地址：0xf47d38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f47d38(int param_1)

{
  if (*(int *)(param_1 + 0x90) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0xda4);
}
