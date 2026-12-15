// 功能：返回表达式 *(undefined4 *)(param_1 + -4) 的值。
// 名称：netdev_adjacent_get_private
// 地址：0xc0623ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_adjacent_get_private(int param_1)

{
  return *(undefined4 *)(param_1 + -4);
}
