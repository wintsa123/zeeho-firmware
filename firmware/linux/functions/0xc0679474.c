// 功能：发送 IPv4 devconf 变更 netlink 通知：分配 skb 并调用 inet_netconf_fill_devconf 填充指定属性，成功后通过 RTNLGRP_IPV4_NETCONF 多播，失败设置回调错误并释放。
// 名称：inet_netconf_notify_devconf
// 地址：0xc0679474
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_netconf_notify_devconf
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_2 + 1;
  if (iVar3 == 0) {
    bVar1 = true;
    iVar3 = 0x2c;
  }
  else {
    if ((param_2 == 2) || (param_2 == 3)) {
      iVar3 = 0x14;
      goto LAB_c06794b4;
    }
    if (param_2 == 4) {
      iVar3 = 0x14;
    }
    bVar1 = param_2 == 6;
    if ((param_2 != 4) && (iVar3 = 0xc, param_2 == 5)) {
      iVar3 = 0x14;
    }
  }
  if (bVar1) {
    iVar3 = iVar3 + 8;
  }
LAB_c06794b4:
  iVar3 = __alloc_skb(iVar3 + 0x13U & 0xfffffffc,0x24000c0,0,0xffffffff);
  if (iVar3 == 0) {
    iVar2 = -0x69;
  }
  else {
    iVar2 = inet_netconf_fill_devconf_constprop_0(iVar3,param_3,param_4,0,0,0,param_2);
    if (-1 < iVar2) {
      rtnl_notify(iVar3,param_1,0,0x18,0,0x24000c0);
      return;
    }
    if (iVar2 == -0x5a) {
      warn_slowpath_null("net/ipv4/devinet.c",0x738);
    }
    kfree_skb(iVar3);
  }
  rtnl_set_sk_err(param_1,0x18,iVar2);
  return;
}
