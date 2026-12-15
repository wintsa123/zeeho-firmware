// 功能：把原始报文交付到套接字接收队列：调用 ipv4_pktinfo_prepare 填充控制信息，sock_queue_rcv_skb 入队，失败则 kfree_skb。
// 名称：raw_rcv_skb
// 地址：0xc0671240
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_rcv_skb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  ipv4_pktinfo_prepare();
  iVar1 = sock_queue_rcv_skb(param_1,param_2);
  if (iVar1 < 0) {
    kfree_skb(param_2);
    return 1;
  }
  return 0;
}
