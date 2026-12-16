// 功能：Fast Open 数据入队的包装入口：直接调用 tcp_fastopen_add_skb.part.0 把 SYN 中数据放入接收队列。
// 名称：tcp_fastopen_add_skb
// 地址：0xc066fd5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_fastopen_add_skb(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x1c) == *(int *)(param_1 + 0x378)) {
    return;
  }
  tcp_fastopen_add_skb_part_0();
  return;
}
