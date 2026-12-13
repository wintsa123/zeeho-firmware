// 功能：将调用转交给 register_pernet_subsys。
// 名称：ipv6_addr_label_init
// 地址：0xc07f2352
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_addr_label_init(void)

{
  register_pernet_subsys(&DAT_c083281c);
  return;
}
