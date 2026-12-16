// 功能：将调用转交给 register_pernet_subsys。
// 名称：icmp_init
// 地址：0xc07ef9a2
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmp_init(void)

{
  register_pernet_subsys(&DAT_c07fc480);
  return;
}
