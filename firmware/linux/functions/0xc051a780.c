// 功能：释放队列：在 sysfs 锁下标记死亡并冻结队列，排空遗留 I/O，清除 QUEUED 标志，删除定时器、同步工作、释放 MQ 标签与 percpu_ref，注销 bdi 并释放 kobject。
// 名称：blk_cleanup_queue
// 地址：0xc051a780
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_cleanup_queue(int param_1)

{
  mutex_lock(param_1 + 0x38c);
  blk_set_queue_dying(param_1);
  disableIRQinterrupts();
  *(int *)(param_1 + 0x398) = *(int *)(param_1 + 0x398) + 1;
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 0x8160;
  enableIRQinterrupts();
  mutex_unlock(param_1 + 0x38c);
  blk_freeze_queue(param_1);
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x6c) == 0) {
    __blk_drain_queue(param_1,1);
  }
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 0x80000;
  enableIRQinterrupts();
  del_timer(param_1 + 0x1dc);
  blk_sync_queue(param_1);
  if (*(int *)(param_1 + 0x6c) != 0) {
    blk_mq_free_queue(param_1);
  }
  percpu_ref_exit(param_1 + 0x3d0);
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x210) != param_1 + 0x210) {
    *(int *)(param_1 + 0x210) = param_1 + 0x210;
  }
  enableIRQinterrupts();
  bdi_unregister(param_1 + 200);
  kobject_put(param_1 + 0x214);
  return;
}
