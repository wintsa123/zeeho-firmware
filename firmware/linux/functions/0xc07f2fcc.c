// 功能：将调用转交给 register_pernet_subsys。
// 名称：ipv6_misc_proc_init
// 地址：0xc07f2fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_misc_proc_init(void)

{
  register_pernet_subsys(&DAT_c0833ae4);
  return;
}
