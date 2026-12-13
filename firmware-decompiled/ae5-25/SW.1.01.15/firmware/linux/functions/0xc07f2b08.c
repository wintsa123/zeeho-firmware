// 功能：将调用转交给 register_pernet_subsys。
// 名称：igmp6_init
// 地址：0xc07f2b08
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_init(void)

{
  register_pernet_subsys(&DAT_c0833024);
  return;
}
