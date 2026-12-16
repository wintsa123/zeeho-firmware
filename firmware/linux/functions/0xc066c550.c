// 功能：PMTU 缩减回调入口：仅对 TCP 状态继续，转调 tcp_v4_mtu_reduced.part.0 完成 MTU 更新与重传触发。
// 名称：tcp_v4_mtu_reduced
// 地址：0xc066c550
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_mtu_reduced(int param_1)

{
  if ((0x480 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f < 0) {
    return;
  }
  tcp_v4_mtu_reduced_part_0();
  return;
}
