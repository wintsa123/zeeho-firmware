// 功能：释放 skb 链表：沿每个 skb 的 next 指针遍历并逐个调用 kfree_skb，直至链表结束。
// 名称：kfree_skb_list
// 地址：0xc061b7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfree_skb_list(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    kfree_skb(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
