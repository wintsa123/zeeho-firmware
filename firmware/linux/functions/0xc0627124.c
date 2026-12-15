// 功能：将调用转交给 __netif_receive_skb。
// 名称：netif_receive_skb_internal
// 地址：0xc0627124
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_receive_skb_internal(undefined4 param_1)

{
  __netif_receive_skb(param_1);
  return;
}
