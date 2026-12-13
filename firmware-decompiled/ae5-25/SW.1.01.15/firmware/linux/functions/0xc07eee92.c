// 功能：将调用转交给 xt_register_matches。
// 名称：tcpmss_mt_init
// 地址：0xc07eee92
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcpmss_mt_init(void)

{
  xt_register_matches(&DAT_c08022f4,2);
  return;
}
