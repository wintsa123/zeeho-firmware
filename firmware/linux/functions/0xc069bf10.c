// 功能：推送 IPv6 挂起帧：取 cork 生成 skb 并发送，失败时清空待发队列。
// 名称：ip6_push_pending_frames
// 地址：0xc069bf10
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_push_pending_frames(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  iVar1 = __ip6_make_skb(param_1,param_1 + 0xd4,param_1 + 0x1f8,iVar1 + 0x68);
  if (iVar1 == 0) {
    return;
  }
  ip6_send_skb();
  return;
}
