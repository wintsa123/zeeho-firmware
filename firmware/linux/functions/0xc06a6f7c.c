// 功能：返回表达式 (int)((uint)*(byte *)(param_1 + 0x93) << 0x1f) >> 0x1f 的值。
// 名称：fib6_prune_clone
// 地址：0xc06a6f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib6_prune_clone(int param_1)

{
  return (int)((uint)*(byte *)(param_1 + 0x93) << 0x1f) >> 0x1f;
}
