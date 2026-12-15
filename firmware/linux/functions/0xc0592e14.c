// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：zcomp_decompress
// 地址：0xc0592e14
// 组件：Linux
// 反编译器：Ghidra 12.2

void zcomp_decompress(int param_1)

{
  (**(code **)(*(int *)(param_1 + 4) + 8))();
  return;
}
