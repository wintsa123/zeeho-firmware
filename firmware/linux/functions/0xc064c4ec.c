// 功能：发送 nfulnl 实例累积的日志 skb：若 qlen>1 则先用 __nlmsg_put 追加 NLMSG_DONE(3) 结束消息，再 nfnetlink_unicast 发给用户态；skb 状态异常时打印 bad nlskb size 告警并 kfree_skb，最后清空 skb 指针与 qlen。
// 名称：__nfulnl_send
// 地址：0xc064c4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void __nfulnl_send(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(uint *)(param_1 + 0xc) < 2) {
LAB_c064c518:
    nfnetlink_unicast(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x2c),
                      *(undefined4 *)(param_1 + 0x34),0x40);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((*(int *)(iVar1 + 0x58) == 0) && (0x13 < *(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c))) {
      iVar1 = __nlmsg_put(iVar1,0,0,3,4,0);
      if (iVar1 != 0) goto LAB_c064c518;
      iVar1 = *(int *)(param_1 + 0x10);
    }
    if (DAT_c083481c == '\0') {
      DAT_c083481c = '\x01';
      iVar2 = 0;
      if (*(int *)(iVar1 + 0x58) == 0) {
        iVar2 = *(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c);
      }
      warn_slowpath_fmt("net/netfilter/nfnetlink_log.c",0x162,"bad nlskb size: %u, tailroom %d\n",
                        *(undefined4 *)(iVar1 + 0x54),iVar2);
      iVar1 = *(int *)(param_1 + 0x10);
    }
    kfree_skb(iVar1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
