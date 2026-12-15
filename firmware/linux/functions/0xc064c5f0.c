// 功能：nfulnl 实例超时定时器回调：若实例仍有累积 skb 则调用 __nfulnl_send 发送，随后恢复本地 BH 并递减实例引用计数。
// 名称：nfulnl_timer
// 地址：0xc064c5f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfulnl_timer(int param_1)

{
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x10) != 0) {
    __nfulnl_send();
  }
  __local_bh_enable_ip(0xc064c60e,0x200);
  instance_put(param_1);
  return;
}
