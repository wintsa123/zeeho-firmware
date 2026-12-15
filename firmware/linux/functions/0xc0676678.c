// 功能：ARP 发送包装：检查设备标志未禁用 ARP 后，调用 arp_send_dst 构造并发送 ARP 报文。
// 名称：arp_send
// 地址：0xc0676678
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_send(void)

{
  int in_r3;

  if ((*(uint *)(in_r3 + 0x140) & 0x80) == 0) {
    arp_send_dst_part_0();
  }
  return;
}
