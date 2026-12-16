// 功能：发送过滤器通知消息：分配 skb 并调用 tcf_fill_node 构造 TCA 过滤消息，按单播标志（param_6）选择 netlink_unicast 回送请求者或 rtnetlink_send 广播，构造失败返回 -EMSGSIZE。
// 名称：tfilter_notify.constprop.0
// 地址：0xc064088c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tfilter_notify_constprop_0
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          char param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (param_1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x24);
  }
  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar3 = 0xffffff97;
  }
  else {
    iVar2 = tcf_fill_node_constprop_0
                      (iVar1,param_3,param_4,uVar3,*(undefined4 *)(param_2 + 8),
                       *(undefined2 *)(param_2 + 6),param_5);
    if (0 < iVar2) {
      if (param_6 == '\0') {
        uVar3 = rtnetlink_send(iVar1,&DAT_c082e2c8,uVar3,4);
        return uVar3;
      }
      uVar3 = netlink_unicast(0,iVar1,uVar3,0x40);
      return uVar3;
    }
    kfree_skb(iVar1);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
