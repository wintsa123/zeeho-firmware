// 功能：初始化 IGMP 多播子系统：注册 pernet 子系统和网络设备通知器，失败时注销已注册项。
// 名称：igmp_mc_init
// 地址：0xc07efeec
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp_mc_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c0830d0c);
  if ((iVar1 == 0) && (iVar1 = register_netdevice_notifier(&DAT_c0830d28), iVar1 != 0)) {
    unregister_pernet_subsys(&DAT_c0830d0c);
  }
  return iVar1;
}
