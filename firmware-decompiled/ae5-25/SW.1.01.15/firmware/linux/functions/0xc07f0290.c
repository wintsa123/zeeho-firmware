// 功能：将调用转交给 register_pernet_subsys。
// 名称：ip_misc_proc_init
// 地址：0xc07f0290
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_misc_proc_init(void)

{
  register_pernet_subsys(&DAT_c07fc50c);
  return;
}
