// 功能：初始化无线网络事件通知：注册 pernet 子系统和网络设备通知器，失败时注销 pernet。
// 名称：wireless_nlevent_init
// 地址：0xc07f337c
// 组件：Linux
// 反编译器：Ghidra 12.2

int wireless_nlevent_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c0833dd4);
  if ((iVar1 == 0) && (iVar1 = register_netdevice_notifier(&DAT_c0833df0), iVar1 != 0)) {
    unregister_pernet_subsys(&DAT_c0833dd4);
  }
  return iVar1;
}
