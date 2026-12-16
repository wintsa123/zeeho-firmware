// 功能：发送 ACK 的外层包装：检查是否有待发送的延迟 ACK 并调用内部实现。
// 名称：__tcp_send_ack
// 地址：0xc06686d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __tcp_send_ack(int param_1)

{
  if (*(char *)(param_1 + 0x12) == '\a') {
    return;
  }
  __tcp_send_ack_part_0();
  return;
}
