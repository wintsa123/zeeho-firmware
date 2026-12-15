// 功能：查看 pfifo_fast 调度器当前最高优先级队列的首个 skb：根据 qdisc->queue 活动 band 索引映射，返回该 band 链表首 skb，空队列返回 NULL。
// 名称：pfifo_fast_peek
// 地址：0xc063d43c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfifo_fast_peek(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(&DAT_c06f8d94 + *(int *)(param_1 + 0xc0) * 4) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)
             (*(int *)(&DAT_c06f8d94 + *(int *)(param_1 + 0xc0) * 4) * 0xc + param_1 + 0xc4);
  }
  return uVar1;
}
