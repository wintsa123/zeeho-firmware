// 功能：功能未能确认；可见对 rtnl_register、register_pernet_subsys 的调用。
// 名称：fib_rules_init
// 地址：0xc07ee436
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib_rules_init(void)

{
  int iVar1;

  rtnl_register(0,0x20,0xc063c9f1,0,0);
  rtnl_register(0,0x21,0xc063c775,0,0);
  rtnl_register(0,0x22,0,0xc063c96d,0);
  iVar1 = register_pernet_subsys(&DAT_c082f788);
  if (-1 < iVar1) {
    iVar1 = register_netdevice_notifier(&DAT_c082f7a4);
    if (-1 < iVar1) {
      return 0;
    }
    unregister_pernet_subsys(&DAT_c082f788);
  }
  rtnl_unregister(0,0x20);
  rtnl_unregister(0,0x21);
  rtnl_unregister(0,0x22);
  return iVar1;
}
