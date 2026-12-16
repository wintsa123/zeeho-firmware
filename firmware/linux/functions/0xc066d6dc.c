// 功能：将调用转交给 unregister_pernet_subsys。
// 名称：tcp4_proc_exit
// 地址：0xc066d6dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp4_proc_exit(void)

{
  unregister_pernet_subsys(&DAT_c0830080);
  return;
}
