// 功能：worker 被唤醒时更新池统计：取 kthread 数据，校验 worker 尚未运行后把 idle 计数减一、running 计数加一并更新 worker 状态。
// 名称：wq_worker_waking_up
// 地址：0xc042ca40
// 组件：Linux
// 反编译器：Ghidra 12.2

void wq_worker_waking_up(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = kthread_data();
  if ((*(uint *)(iVar2 + 0x34) & 0x1c8) == 0) {
    piVar3 = *(int **)(iVar2 + 0x24);
    if ((*piVar3 != param_2) && (DAT_c08346ff == '\0')) {
      DAT_c08346ff = '\x01';
      warn_slowpath_null("kernel/workqueue.c",0x359,&DAT_c08346db,1,param_4);
      piVar3 = *(int **)(iVar2 + 0x24);
    }
    piVar3 = piVar3 + 0x69;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}
