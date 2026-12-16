// 功能：广播 netns ID 变更通知：分配 netlink skb，调用 rtnl_net_fill 填充消息，rtnl_notify 发送到 RTNLGRP_NSID 组；失败时 kfree_skb 并 rtnl_set_sk_err 记录错误。
// 名称：rtnl_net_notifyid.constprop.0
// 地址：0xc0622164
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_net_notifyid_constprop_0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __alloc_skb(0x1c,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = rtnl_net_fill_constprop_0(iVar1,0,0,0,param_2);
    if (-1 < iVar2) {
      rtnl_notify(iVar1,param_1,0,0x1c,0,0);
      return;
    }
    kfree_skb(iVar1);
  }
  rtnl_set_sk_err(param_1,0x1c,iVar2);
  return;
}
