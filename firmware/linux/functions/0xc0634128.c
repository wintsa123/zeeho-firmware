// 功能：发送桥端口变更通知：分配 netlink skb，调用设备 ndo_bridge_getlink 回调填充消息，若非空则 nlmsg_notify 广播；失败释放 skb 并报告错误。
// 名称：rtnl_bridge_notify.part.0
// 地址：0xc0634128
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_bridge_notify_part_0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __alloc_skb(0x98,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x130) + 0xb8))(iVar1,0,0,param_1,0,0);
    if (-1 < iVar2) {
      if (*(int *)(iVar1 + 0x54) != 0) {
        nlmsg_notify(0,iVar1,0,1,0,0x2080020);
        return 0;
      }
      kfree_skb(iVar1);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_c063419e;
    }
    if (iVar2 == -0x5a) {
      warn_slowpath_null("net/core/rtnetlink.c",0xdd3);
    }
  }
  kfree_skb(iVar1);
LAB_c063419e:
  netlink_set_err(0,0,1,iVar2);
  return iVar2;
}
