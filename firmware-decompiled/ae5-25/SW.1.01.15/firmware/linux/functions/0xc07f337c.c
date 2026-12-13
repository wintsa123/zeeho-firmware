// 功能：功能未能确认；可见对 register_pernet_subsys、register_netdevice_notifier 的调用。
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
