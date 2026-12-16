// 功能：DL 定时器回调：task_rq_lock 锁 rq、update_rq_clock 更新时钟，检查任务状态并 replenish_dl_entity，必要时重新 enqueue_task_dl、resched_curr，最后释放任务引用。
// 名称：dl_task_timer
// 地址：0xc0439a60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dl_task_timer(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1c [4];

  iVar5 = param_1 + -0x110;
  iVar2 = task_rq_lock(iVar5,auStack_1c);
  if (*(int *)(param_1 + -0xf8) < 0) {
    if ((*(int *)(param_1 + -8) == 0) && (*(int *)(param_1 + -0xc) != 0)) {
      update_rq_clock();
      if (*(int *)(param_1 + -0xfc) == 1) {
        enqueue_task_dl(iVar2,iVar5,0x10);
        iVar4 = *(int *)(iVar2 + 0x454);
        if ((-1 < *(int *)(iVar4 + 0x18)) ||
           ((int)((*(int *)(param_1 + -0x14) - *(int *)(iVar4 + 0xfc)) -
                 (uint)(*(uint *)(param_1 + -0x18) < *(uint *)(iVar4 + 0xf8))) < 0)) {
          resched_curr(iVar2);
        }
      }
      else {
        replenish_dl_entity(param_1 + -0x58);
      }
    }
  }
  else {
    __dl_clear_params(iVar5);
  }
  piVar3 = (int *)(param_1 + -0x108);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_task_struct(iVar5);
    return 0;
  }
  return 0;
}
