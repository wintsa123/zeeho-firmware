// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xdf4、0xdf8。
// 名称：FUN_00f52e90
// 地址：0xf52e90
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f52e90(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 4) == *(int *)(param_1 + 0xdf4))) {
    *(undefined4 *)(param_1 + 0xdf4) = 0;
    *(undefined4 *)(param_1 + 0xdf8) = 0;
    return;
  }
  return;
}
