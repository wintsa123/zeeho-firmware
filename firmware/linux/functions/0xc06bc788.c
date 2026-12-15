// 功能：将调用转交给 unregister_pernet_subsys。
// 名称：ipv6_misc_proc_exit
// 地址：0xc06bc788
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_misc_proc_exit(void)

{
  unregister_pernet_subsys(&DAT_c0833ae4);
  return;
}
