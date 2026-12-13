// 功能：将调用转交给 xt_register_targets。
// 名称：nfqueue_tg_init
// 地址：0xc07eedf6
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfqueue_tg_init(void)

{
  xt_register_targets(&DAT_c0801d50,4);
  return;
}
