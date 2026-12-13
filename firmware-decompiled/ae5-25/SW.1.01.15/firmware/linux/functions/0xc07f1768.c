// 功能：将调用转交给 nf_register_afinfo。
// 名称：ipv4_netfilter_init
// 地址：0xc07f1768
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_netfilter_init(void)

{
  nf_register_afinfo(&DAT_c06facac);
  return;
}
