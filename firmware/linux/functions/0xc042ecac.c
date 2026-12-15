// 功能：将调用转交给 maybe_kfree_parameter。
// 名称：param_free_charp
// 地址：0xc042ecac
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_free_charp(undefined4 *param_1)

{
  maybe_kfree_parameter(*param_1);
  return;
}
