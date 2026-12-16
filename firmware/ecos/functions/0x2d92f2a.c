// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2d6f4。
// 名称：FUN_ram_02d92f2a
// 地址：0x2d92f2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d92f2a(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2d6f4) = param_2;
  return;
}
