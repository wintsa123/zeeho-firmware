// 功能：逐个取出 skb 队列中的报文并调用 kfree_skb 释放，循环直至队列为空，用于清空残留收发队列。
// 名称：skb_queue_purge
// 地址：0xc061b7c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_queue_purge(undefined4 param_1)

{
  int iVar1;

  while (iVar1 = skb_dequeue(param_1), iVar1 != 0) {
    kfree_skb();
  }
  return;
}
