// 功能：功能未能确认；可见对 register_pernet_subsys、printk 的调用。
// 名称：nfnetlink_queue_init
// 地址：0xc07eeba8
// 组件：Linux
// 反编译器：Ghidra 12.2

int nfnetlink_queue_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c082fb58);
  if (iVar1 < 0) {
    printk(&DAT_c0785dc0);
  }
  else {
    netlink_register_notifier(&DAT_c082fb4c);
    iVar1 = nfnetlink_subsys_register(&DAT_c06f9220);
    if (iVar1 < 0) {
      printk(&DAT_c0785dec);
    }
    else {
      iVar1 = register_netdevice_notifier(&DAT_c082fb40);
      if (-1 < iVar1) {
        return iVar1;
      }
      printk(&DAT_c0785e1c);
      nfnetlink_subsys_unregister(&DAT_c06f9220);
    }
    netlink_unregister_notifier(&DAT_c082fb4c);
    unregister_pernet_subsys(&DAT_c082fb58);
  }
  return iVar1;
}
