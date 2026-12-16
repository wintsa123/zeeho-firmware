// 功能：构造并发送接口 IPv6 信息变更的 rtnetlink 通知，供 RTM_NEWLINK/DELLINK 订阅方获知配置变化。
// 名称：inet6_ifinfo_notify
// 地址：0xc06a2440
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_ifinfo_notify(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __alloc_skb(0x2b8,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0x69;
  }
  else {
    iVar2 = inet6_fill_ifinfo(iVar1,param_2,0,0,param_1,0);
    if (-1 < iVar2) {
      rtnl_notify(iVar1,&DAT_c082e2c8,0,0xc,0,0x2080020);
      return;
    }
    if (iVar2 == -0x5a) {
      warn_slowpath_null("net/ipv6/addrconf.c",0x14eb);
    }
    kfree_skb(iVar1);
  }
  rtnl_set_sk_err(&DAT_c082e2c8,0xc,iVar2);
  return;
}
