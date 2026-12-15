// 功能：重传 SYN-ACK 的实际发送逻辑：复用请求 sock 的路由与选项，调用 tcp_make_synack 构造并发送报文。
// 名称：tcp_rtx_synack.part.0
// 地址：0xc0666bec
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rtx_synack_part_0(int param_1)

{
  iRam00000030 = iRam00000030 + 1;
  iRam00000198 = iRam00000198 + 1;
  if ((*(char *)(param_1 + 0x12) == '\x03') && (*(int *)(param_1 + 0x588) != 0)) {
    *(int *)(param_1 + 0x54c) = *(int *)(param_1 + 0x54c) + 1;
    return;
  }
  return;
}
