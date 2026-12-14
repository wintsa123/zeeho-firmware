// 功能：ww_mutex 快速加锁(__ww_mutex_lock)：原子递减锁计数，结果负(已锁或有等待者)则调用 __ww_mutex_lock_slowpath；快速获得锁后把 ctx 记录到锁结构、ctx 获取计数+1，若锁计数显示有等待者则遍历等待队列 wake_up_process 全部唤醒，返回0或慢路径错误码。
// 名称：__ww_mutex_lock
// 地址：0xc06cdb64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ww_mutex_lock(int *param_1,int param_2)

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
    uVar2 = __ww_mutex_lock_slowpath();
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
