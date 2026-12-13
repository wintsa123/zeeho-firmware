// 功能：将调用转交给 register_pernet_subsys。
// 名称：if6_proc_init
// 地址：0xc07f215c
// 组件：Linux
// 反编译器：Ghidra 12.2

void if6_proc_init(void)

{
  register_pernet_subsys(&DAT_c08327d4);
  return;
}
