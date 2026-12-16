// 功能：将调用转交给 register_pernet_subsys。
// 名称：udplite6_proc_init
// 地址：0xc07f28e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void udplite6_proc_init(void)

{
  register_pernet_subsys(&DAT_c0832dd0);
  return;
}
