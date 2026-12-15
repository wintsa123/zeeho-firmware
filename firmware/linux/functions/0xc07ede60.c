// 功能：全局注册 net/core sysctl 表，并注册负责为各网络命名空间建立该 sysctl 表的 pernet 子系统。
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
