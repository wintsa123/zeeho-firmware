// 功能：将调用转交给 xt_register_matches。
// 名称：policy_mt_init
// 地址：0xc07eee60
// 组件：Linux
// 反编译器：Ghidra 12.2

void policy_mt_init(void)

{
  xt_register_matches(&DAT_c080218c,2);
  return;
}
