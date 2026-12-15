// 功能：延迟唤醒 mq requeue 工作：把队列的 requeue_work 按指定毫秒延迟调度到 kblockd。
// 名称：blk_mq_delay_kick_requeue_list
// 地址：0xc0520a60
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_delay_kick_requeue_list(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = __msecs_to_jiffies(param_2);
  kblockd_schedule_delayed_work(param_1 + 0x35c,uVar1);
  return;
}
