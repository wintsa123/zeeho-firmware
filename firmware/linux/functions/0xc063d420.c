// 功能：noqueue qdisc 的入队函数：直接丢弃传入 skb 链表（把它作为待释放链表返回）并返回 NET_XMIT_CN。
// 名称：noop_enqueue
// 地址：0xc063d420
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 noop_enqueue(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = *param_3;
  *param_3 = param_1;
  return 2;
}
