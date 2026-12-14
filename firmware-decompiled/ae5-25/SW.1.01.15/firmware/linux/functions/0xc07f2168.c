// 功能：初始化 IPv6 地址配置子系统：初始化地址标签、注册 pernet 子系统、创建 ipv6_addrconf 工作队列、为回环设备添加地址，并注册 rtnetlink 与网络设备通知器。
// 名称：addrconf_init
// 地址：0xc07f2168
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint addrconf_init(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;

  uVar1 = ipv6_addr_label_init();
  if ((int)uVar1 < 0) {
    printk(&DAT_c078a350,"addrconf_init",uVar1);
  }
  else {
    uVar1 = register_pernet_subsys(&DAT_c08327f0);
    if (-1 < (int)uVar1) {
      _DAT_c084ec04 = __alloc_workqueue_key("%s",0x40008,1,0,0,"ipv6_addrconf");
      if (_DAT_c084ec04 == 0) {
        uVar1 = 0xfffffff4;
      }
      else {
        rtnl_lock();
        uVar1 = ipv6_add_dev(DAT_c082e38c);
        rtnl_unlock();
        if (uVar1 < 0xfffff001) {
          ip6_route_init_special_entries();
          iVar3 = 0;
          puVar2 = (undefined4 *)&DAT_c084eb30;
          do {
            iVar3 = iVar3 + 1;
            *puVar2 = 0;
            puVar2 = puVar2 + 1;
          } while (iVar3 != 0x10);
          register_netdevice_notifier(&DAT_c083280c);
          mod_delayed_work_on(1,_DAT_c084ec04,&DAT_c08327a4,0);
          rtnl_af_register(&DAT_c080314c);
          uVar1 = __rtnl_register(10,0x12,0,0xc069e5a1,0);
          if (-1 < (int)uVar1) {
            __rtnl_register(10,0x14,0xc06a1969,0,0);
            __rtnl_register(10,0x15,0xc06a0721,0,0);
            __rtnl_register(10,0x16,0xc06a167d,0xc069e1a9,0);
            __rtnl_register(10,0x3a,0,0xc069e1a5,0);
            __rtnl_register(10,0x3e,0,0xc069e1a1,0);
            __rtnl_register(10,0x52,0xc069ea61,0xc069eb51,0);
            ipv6_addr_label_rtnl_register();
            return 0;
          }
          rtnl_af_unregister(&DAT_c080314c);
          unregister_netdevice_notifier(&DAT_c083280c);
        }
        destroy_workqueue(_DAT_c084ec04);
      }
      unregister_pernet_subsys(&DAT_c08327f0);
    }
    ipv6_addr_label_cleanup();
  }
  return uVar1;
}
