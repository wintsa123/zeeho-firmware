// 功能：UDP poll 回调：先调用 datagram_poll 取得事件掩码，当存在可读事件但 first_packet_length 返回 -1 时清除 POLLIN，避免报告已损坏或已清空的接收队列。
// 名称：udp_poll
// 地址：0xc067315c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint udp_poll(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = datagram_poll();
  if (((((int)(uVar1 << 0x19) < 0) && (-1 < *(int *)(param_1 + 0x1c) << 0x14)) &&
      (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x14) + 0x17e) << 0x1f))) &&
     (iVar2 = first_packet_length(), iVar2 == -1)) {
    uVar1 = uVar1 & 0xffffffbe;
  }
  return uVar1;
}
