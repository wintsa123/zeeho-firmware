// 功能：将调用转交给 u32_destroy_key_constprop_0。
// 名称：u32_delete_key_rcu
// 地址：0xc0645368
// 组件：Linux
// 反编译器：Ghidra 12.2

void u32_delete_key_rcu(int param_1)

{
  u32_destroy_key_constprop_0(param_1 + -0x38);
  return;
}
