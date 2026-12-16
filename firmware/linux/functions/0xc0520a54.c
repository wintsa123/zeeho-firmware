// 功能：将调用转交给 kblockd_schedule_delayed_work。
// 名称：blk_mq_kick_requeue_list
// 地址：0xc0520a54
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_kick_requeue_list(int param_1)

{
  kblockd_schedule_delayed_work(param_1 + 0x35c,0);
  return;
}
