// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 600) + 8) 的值。
// 名称：kernfs_super_ns
// 地址：0xc04cbec0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_super_ns(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 600) + 8);
}
