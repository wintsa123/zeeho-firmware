// 功能：冲刷 UDP cork 帧：仅当 cork pending 标志非零时清零 pending 与长度字段，并调用 ip_flush_pending_frames 释放待发送分片。
// 名称：udp_flush_pending_frames
// 地址：0xc0674104
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_flush_pending_frames(int param_1)

{
  if (*(int *)(param_1 + 0x260) == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 0x26a) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  ip_flush_pending_frames();
  return;
}
