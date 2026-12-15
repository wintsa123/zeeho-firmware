// 功能：返回表达式 *(int *)(param_1 + 0x6c) == param_2 的值。
// 名称：test_bdev_super
// 地址：0xc0493cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool test_bdev_super(int param_1,int param_2)

{
  return *(int *)(param_1 + 0x6c) == param_2;
}
