// 功能：广播接口地址变更通知：分配 skb 并调用 inet_fill_ifaddr 填充 RTM_NEWADDR/DELADDR，成功则 rtnl_notify 发往 RTNLGRP_IPV4_IFADDR，失败设置 netlink 套接字错误并释放 skb。
// 名称：rtmsg_ifa
// 地址：0xc0677dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtmsg_ifa(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (param_3 != 0) {
    uVar3 = *(undefined4 *)(param_3 + 8);
  }
  iVar1 = __alloc_skb(0x60,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0x69;
  }
  else {
    iVar2 = inet_fill_ifaddr(iVar1,param_2,param_4,uVar3,param_1,0);
    if (-1 < iVar2) {
      rtnl_notify(iVar1,&DAT_c082e2c8,param_4,5,param_3,0x24000c0);
      return;
    }
    if (iVar2 == -0x5a) {
      warn_slowpath_null("net/ipv4/devinet.c",0x681);
    }
    kfree_skb(iVar1);
  }
  rtnl_set_sk_err(&DAT_c082e2c8,5,iVar2);
  return;
}
