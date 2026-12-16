// 功能：冻结队列后等待所有在途请求排空：在队列的 mq_freeze_wq 等待队列上以 TASK_UNINTERRUPTIBLE 睡眠直到完成计数归零。
// 名称：blk_mq_freeze_queue_wait
// 地址：0xc052074c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_freeze_queue_wait(int param_1)

{
  undefined1 auStack_24 [24];

  if (((*(uint *)(param_1 + 0x3d4) & 3) == 0) || (*(int *)(param_1 + 0x3d0) != 0)) {
    init_wait_entry(auStack_24,0);
    while ((prepare_to_wait_event(param_1 + 0x3c8,auStack_24,2),
           (*(uint *)(param_1 + 0x3d4) & 3) == 0 || (*(int *)(param_1 + 0x3d0) != 0))) {
      schedule();
    }
    finish_wait(param_1 + 0x3c8,auStack_24);
  }
  return;
}
