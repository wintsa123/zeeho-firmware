// 功能：可中断 ww_mutex 快速加锁：原子递减锁计数成功(非负)后记录 ctx 并递增其获取计数、必要时唤醒等待队列中的任务，返回0；竞争时调用 __ww_mutex_lock_interruptible_slowpath 并返回其结果。
// 名称：__ww_mutex_lock_interruptible
// 地址：0xc06cdbb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ww_mutex_lock_interruptible(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar3 + -1;
  if (iVar3 + -1 < 0) {
    uVar2 = __ww_mutex_lock_interruptible_slowpath();
    return uVar2;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  param_1[3] = param_2;
  if (*param_1 != 0) {
    for (piVar4 = (int *)param_1[1]; piVar4 != param_1 + 1; piVar4 = (int *)*piVar4) {
      wake_up_process(piVar4[2]);
    }
  }
  return 0;
}
