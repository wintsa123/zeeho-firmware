// 功能：冻结 mq 队列并等待完成：先调用 blk_mq_freeze_queue_start 开始冻结，再调用 blk_mq_freeze_queue_wait 等待所有请求结束。
// 名称：blk_mq_freeze_queue
// 地址：0xc0521bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_freeze_queue(undefined4 param_1)

{
  blk_mq_freeze_queue_start();
  blk_mq_freeze_queue_wait(param_1);
  return;
}
