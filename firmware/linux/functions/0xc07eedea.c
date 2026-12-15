// 功能：将调用转交给 xt_register_target。
// 名称：nflog_tg_init
// 地址：0xc07eedea
// 组件：Linux
// 反编译器：Ghidra 12.2

void nflog_tg_init(void)

{
  xt_register_target(&DAT_c0801d08);
  return;
}
