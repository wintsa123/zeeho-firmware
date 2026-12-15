// 功能：返回表达式 *(int *)(param_1 + 0x84) != 0 的值。
// 名称：modinfo_srcversion_exists
// 地址：0xc045244c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool modinfo_srcversion_exists(int param_1)

{
  return *(int *)(param_1 + 0x84) != 0;
}
