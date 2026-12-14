// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1f0、0x124，返回处理结果。
// 名称：FUN_00f4f908
// 地址：0xf4f908
// 组件：U-Boot
// 反编译器：Ghidra 12.2

ulonglong FUN_00f4f908(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) == -1) {
    return (ulonglong)*(uint *)(param_1 + 0x124);
  }
  return CONCAT44(*(int *)(param_1 + 0x1f0),*(uint *)(param_1 + 0x124));
}
