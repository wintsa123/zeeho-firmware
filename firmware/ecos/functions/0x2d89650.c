// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d89650
// 地址：0x2d89650
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89650(int param_1,undefined4 param_2)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x68) = param_2;
  return 1;
}
