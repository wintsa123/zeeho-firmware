// 功能：注册 ICMPv6 协议：注册 pernet 子系统、登记 IP 协议号 0x3a 并设置 ICMP 发送函数，失败时逐级回滚。
// 名称：icmpv6_init
// 地址：0xc07f29aa
// 组件：Linux
// 反编译器：Ghidra 12.2

int icmpv6_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c0832fb0);
  if (-1 < iVar1) {
    iVar1 = inet6_add_protocol(&DAT_c06fc158,0x3a);
    if (iVar1 < 0) {
      iVar1 = -0xb;
    }
    else {
      iVar1 = inet6_register_icmp_sender(0xc06aff91);
      if (iVar1 == 0) {
        return 0;
      }
      inet6_del_protocol(&DAT_c06fc158,0x3a);
    }
    printk(&DAT_c078ac28);
    unregister_pernet_subsys(&DAT_c0832fb0);
  }
  return iVar1;
}
