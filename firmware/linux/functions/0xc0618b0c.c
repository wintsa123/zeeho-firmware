// 功能：将调用转交给 sock_alloc_send_pskb，不传入参数。
// 名称：sock_alloc_send_skb
// 地址：0xc0618b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_alloc_send_skb(void)

{
  sock_alloc_send_pskb();
  return;
}
