// 功能：TCPv6路径MTU减小事件的外层入口：加锁后转调tcp_v6_mtu_reduced_part.0处理。
// 名称：tcp_v6_mtu_reduced
// 地址：0xc06b6160
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_mtu_reduced(int param_1)

{
  if ((0x480 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f < 0) {
    return;
  }
  tcp_v6_mtu_reduced_part_0();
  return;
}
