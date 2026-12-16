// 功能：过滤并投递接收 skb：先调用 sk_filter_trim_cap 做 BPF/过滤器检查，通过后调用 __sock_queue_rcv_skb 入队。
// 名称：sock_queue_rcv_skb
// 地址：0xc0618420
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_queue_rcv_skb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = sk_filter_trim_cap(param_1,param_2,1);
  if (iVar1 == 0) {
    __sock_queue_rcv_skb(param_1,param_2);
    return;
  }
  return;
}
