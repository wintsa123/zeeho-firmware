// 功能：提交 UDPv6 cork 挂起帧：生成 IPv6 数据报并调用 udp_v6_send_skb 发送，失败时更新统计。
// 名称：udp_v6_push_pending_frames
// 地址：0xc06ad1f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_v6_push_pending_frames(int param_1)

{
  int iVar1;
  undefined1 auStack_50 [72];

  if (*(int *)(param_1 + 0x260) == 2) {
    udp_push_pending_frames();
    return;
  }
  mmiocpy(auStack_50,(void *)(param_1 + 0x218),0x48);
  iVar1 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  iVar1 = __ip6_make_skb(param_1,param_1 + 0xd4,param_1 + 0x1f8,iVar1 + 0x68);
  if (iVar1 != 0) {
    udp_v6_send_skb(iVar1,auStack_50);
  }
  *(undefined2 *)(param_1 + 0x26a) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  return;
}
