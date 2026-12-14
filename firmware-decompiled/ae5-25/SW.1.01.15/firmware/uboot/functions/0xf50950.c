// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a278，读写参数对象字段。
// 名称：FUN_00f50950
// 地址：0xf50950
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f50950(int param_1)

{
  FUN_00f1a278(*(undefined4 *)(param_1 + 0xe0c));
  *(undefined4 *)(param_1 + 0xe0c) = 0;
  FUN_00f1a278(*(undefined4 *)(param_1 + 0xd7c));
  *(undefined4 *)(param_1 + 0xd7c) = 0;
  *(undefined4 *)(param_1 + 0xe08) = 0;
  return;
}
