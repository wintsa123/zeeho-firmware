// 功能：功能未能确认；可见对 register_net_sysctl、register_pernet_subsys 的调用。
// 名称：sysctl_core_init
// 地址：0xc07ede60
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysctl_core_init(void)

{
  register_net_sysctl(&DAT_c082e2c8,"net/core",&DAT_c082ec10);
  register_pernet_subsys(&DAT_c07fc304);
  return;
}
