// 功能：将调用转交给 __netif_receive_skb_core。
// 名称：__netif_receive_skb
// 地址：0xc06270d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netif_receive_skb(undefined4 param_1)

{
  __netif_receive_skb_core(param_1,0);
  return;
}
