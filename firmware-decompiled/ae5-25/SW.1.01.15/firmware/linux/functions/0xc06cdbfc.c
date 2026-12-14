// 功能：互斥锁不可中断慢路径(__mutex_lock_slowpath)：若锁计数为1则原子置0成功返回；否则把当前任务加入锁等待队列，设置 TASK_UNINTERRUPTIBLE(2) 并循环检查锁计数、用 schedule_preempt_disabled 睡眠；取得锁后若等待队列仅剩自己则把锁计数恢复为0(无竞争状态)并返回。
// 名称：__mutex_lock_slowpath
// 地址：0xc06cdbfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __mutex_lock_slowpath(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;

  puVar3 = *(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc);
  if (*param_1 == 1) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 0;
    if (iVar2 == 1) {
      return;
    }
  }
  piStack_20 = (int *)param_1[2];
  param_1[2] = (int)&piStack_24;
  *piStack_20 = (int)&piStack_24;
  piStack_24 = param_1 + 1;
  puStack_1c = puVar3;
  do {
    if (-1 < *param_1) {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = -1;
      if (iVar2 == 1) {
        *puVar3 = 0;
        piStack_24[1] = (int)piStack_20;
        *piStack_20 = (int)piStack_24;
        if (param_1 + 1 == (int *)param_1[1]) {
          *param_1 = 0;
        }
        return;
      }
    }
    *puVar3 = 2;
    schedule_preempt_disabled();
  } while( true );
}
