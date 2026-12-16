// 功能：返回表达式 *(int *)(param_1 + -0x70) == *param_2 的值。
// 名称：bdev_test
// 地址：0xc04b2ba8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool bdev_test(int param_1,int *param_2)

{
  return *(int *)(param_1 + -0x70) == *param_2;
}
