// 功能：按当前上下文选择 skb 释放方式：处于中断/原子上下文时调用 __dev_kfree_skb_irq 延后释放，否则直接 consume_skb 立即回收。
// 名称：__dev_kfree_skb_any
// 地址：0xc0624f20
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_kfree_skb_any(undefined4 param_1)

{
  undefined1 uStack00000000;

  if ((*(uint *)(((uint)&uStack00000000 & 0xffffe01f) + 4) & 0xf0000) == 0) {
    consume_skb();
    return;
  }
  __dev_kfree_skb_irq(param_1);
  return;
}
