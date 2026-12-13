// 功能：功能未能确认；可见对 proc_symlink、register_pernet_subsys 的调用。
// 名称：proc_net_init
// 地址：0xc07e86ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_net_init(void)

{
  proc_symlink(&DAT_c075722c,0,"self/net");
  register_pernet_subsys(&DAT_c07fb67c);
  return;
}
