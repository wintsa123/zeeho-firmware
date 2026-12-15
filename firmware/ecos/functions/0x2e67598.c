// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68be4，读写参数对象字段。
// 名称：FUN_ram_02e67598
// 地址：0x2e67598
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e67598(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28) = param_2;
  FUN_ram_02e68be4();
  return;
}
