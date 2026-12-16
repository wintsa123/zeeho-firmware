// 功能：返回表达式 *(int *)(param_1 + 600) == param_2 的值。
// 名称：ns_test_super
// 地址：0xc0493c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ns_test_super(int param_1,int param_2)

{
  return *(int *)(param_1 + 600) == param_2;
}
