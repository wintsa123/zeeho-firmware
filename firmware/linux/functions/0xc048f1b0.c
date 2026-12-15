// 功能：返回表达式 *(int *)(param_1 + 4) << 0xc 的值。
// 名称：cma_get_size
// 地址：0xc048f1b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int cma_get_size(int param_1)

{
  return *(int *)(param_1 + 4) << 0xc;
}
