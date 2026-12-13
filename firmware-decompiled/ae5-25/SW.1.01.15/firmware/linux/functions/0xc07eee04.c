// 功能：将调用转交给 xt_register_matches。
// 名称：ecn_mt_init
// 地址：0xc07eee04
// 组件：Linux
// 反编译器：Ghidra 12.2

void ecn_mt_init(void)

{
  xt_register_matches(&DAT_c0801e74,2);
  return;
}
