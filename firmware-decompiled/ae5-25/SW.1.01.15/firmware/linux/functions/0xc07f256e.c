// 功能：初始化 IPv6 路由子系统：创建 ip6_dst_cache、注册 pernet 子系统、初始化 fib6、xfrm6 和路由 rtnetlink 处理器及网络设备通知器，失败时回滚。
// 名称：ip6_route_init
// 地址：0xc07f256e
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_route_init(void)

{
  int iVar1;

  DAT_c08328e4 = kmem_cache_create("ip6_dst_cache",0xdc,0,0x2000,0);
  if (DAT_c08328e4 == 0) {
    return -0xc;
  }
  DAT_c0832930 = 0;
  DAT_c0832934 = 0;
  iVar1 = register_pernet_subsys(&DAT_c0832ac4);
  if (iVar1 == 0) {
    iVar1 = register_pernet_subsys(&DAT_c0832ae0);
    if (iVar1 == 0) {
      DAT_c083292c = DAT_c08328e4;
      iVar1 = fib6_init();
      if (iVar1 == 0) {
        iVar1 = xfrm6_init();
        if (iVar1 == 0) {
          iVar1 = register_pernet_subsys(&DAT_c0832afc);
          if (iVar1 == 0) {
            iVar1 = __rtnl_register(10,0x18,0xc06a6859,0,0);
            if (((iVar1 == 0) && (iVar1 = __rtnl_register(10,0x19,0xc06a4a7d,0,0), iVar1 == 0)) &&
               (iVar1 = __rtnl_register(10,0x1a,0xc06a5019,0,0), iVar1 == 0)) {
              iVar1 = register_netdevice_notifier(&DAT_c0832b18);
              if (iVar1 == 0) {
                DAT_c08346c0 = &DAT_c08346c0;
                DAT_c08346c4 = &DAT_c08346c0;
                return 0;
              }
            }
            else {
              iVar1 = -0x69;
            }
            unregister_pernet_subsys(&DAT_c0832afc);
          }
          xfrm6_fini();
        }
        fib6_gc_cleanup();
      }
      unregister_pernet_subsys(&DAT_c0832ae0);
    }
    unregister_pernet_subsys(&DAT_c0832ac4);
  }
  kmem_cache_destroy(DAT_c08328e4);
  return iVar1;
}
