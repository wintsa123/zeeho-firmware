// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02e69686
// 地址：0x2e69686
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69686(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 4) = param_1;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}
