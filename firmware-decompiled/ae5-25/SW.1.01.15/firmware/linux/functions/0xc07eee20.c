// 功能：将调用转交给 xt_register_matches。
// 名称：iprange_mt_init
// 地址：0xc07eee20
// 组件：Linux
// 反编译器：Ghidra 12.2

void iprange_mt_init(void)

{
  xt_register_matches(&DAT_c0801f94,2);
  return;
}
