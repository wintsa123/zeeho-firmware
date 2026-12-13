// 功能：将调用转交给 xt_register_match。
// 名称：pkttype_mt_init
// 地址：0xc07eee54
// 组件：Linux
// 反编译器：Ghidra 12.2

void pkttype_mt_init(void)

{
  xt_register_match(&DAT_c0802144);
  return;
}
