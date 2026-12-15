// 功能：初始化 IPv6 netfilter 地址族支持：设置协议族处理指针并注册 IPv6 的 nf_afinfo。
// 名称：ipv6_netfilter_init
// 地址：0xc07f2f28
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_netfilter_init(void)

{
  DAT_c08019a4 = &DAT_c06fc758;
  nf_register_afinfo(&DAT_c06fc764);
  return;
}
