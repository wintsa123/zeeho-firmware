// 功能：初始化 SIT IPv6-in-IPv4 隧道驱动：打印信息、注册 pernet 子系统、登记 IPv4 隧道协议类型 10 和 2、注册 rtnl_link 操作，失败时回滚。
// 名称：sit_init
// 地址：0xc07f30e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sit_init(void)

{
  int iVar1;

  printk(&DAT_c078b734);
  iVar1 = register_pernet_device(&DAT_c0833b60);
  if (-1 < iVar1) {
    iVar1 = xfrm4_tunnel_register(&DAT_c0803224,10);
    if (iVar1 < 0) {
      printk(&DAT_c078b76c,"sit_init");
    }
    else {
      iVar1 = xfrm4_tunnel_register(&DAT_c0803234,2);
      if (iVar1 < 0) {
        printk(&DAT_c078b790,"sit_init");
      }
      else {
        iVar1 = rtnl_link_register(&DAT_c08031bc);
        if (-1 < iVar1) {
          return iVar1;
        }
        xfrm4_tunnel_deregister(&DAT_c0803234,2);
      }
      xfrm4_tunnel_deregister(&DAT_c0803224,10);
    }
    unregister_pernet_device(&DAT_c0833b60);
  }
  return iVar1;
}
