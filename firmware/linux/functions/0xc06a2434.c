// 功能：将调用转交给 unregister_pernet_subsys。
// 名称：if6_proc_exit
// 地址：0xc06a2434
// 组件：Linux
// 反编译器：Ghidra 12.2

void if6_proc_exit(void)

{
  unregister_pernet_subsys(&DAT_c08327d4);
  return;
}
