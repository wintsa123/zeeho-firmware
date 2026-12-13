// 功能：将调用转交给 register_pernet_subsys。
// 名称：raw6_proc_init
// 地址：0xc07f2924
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw6_proc_init(void)

{
  register_pernet_subsys(&DAT_c0832eb4);
  return;
}
