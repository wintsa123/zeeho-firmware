// 功能：将调用转交给 unregister_pernet_subsys。
// 名称：igmp6_cleanup
// 地址：0xc06b4554
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_cleanup(void)

{
  unregister_pernet_subsys(&DAT_c0833024);
  return;
}
