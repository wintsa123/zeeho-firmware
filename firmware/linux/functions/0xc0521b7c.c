// 功能：开始冻结 mq 队列：递增 mq_freeze_depth，调用 percpu_ref_kill_and_confirm 停止队列引用并触发所有 hw 队列运行以清空在途请求。
// 名称：blk_mq_freeze_queue_start
// 地址：0xc0521b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_freeze_queue_start(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x39c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
  if (iVar2 + 1 == 1) {
    percpu_ref_kill_and_confirm(param_1 + 0x3d0,0);
    blk_mq_run_hw_queues(param_1,0);
    return;
  }
  return;
}
