// 功能：将调用转交给 skb_queue_purge。
// 名称：wext_pernet_exit
// 地址：0xc06ccbe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void wext_pernet_exit(int param_1)

{
  skb_queue_purge(param_1 + 0x6b4);
  return;
}
