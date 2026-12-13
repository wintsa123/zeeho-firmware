// 功能：将调用转交给 early_alloc_aligned。
// 名称：early_alloc
// 地址：0xc07e0f1a
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_alloc(undefined4 param_1)

{
  early_alloc_aligned(param_1,param_1);
  return;
}
