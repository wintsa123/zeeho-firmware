// 功能：实时互斥锁快速加锁(rt_mutex_lock)：原子 CAS 判断 owner==0 并写入当前任务，成功直接返回；否则调用 rt_mutex_slowlock 以 TASK_UNINTERRUPTIBLE(2)、无超时模式阻塞等待。
// 名称：rt_mutex_lock
// 地址：0xc06ce24c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_lock(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  undefined1 auStack_84 [128];

  piVar3 = (int *)(param_1 + 8);
  HintPreloadData(piVar3);
  iVar2 = *(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar4 = false;
    if (iVar5 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      bVar4 = true;
      if (bVar1) {
        bVar4 = false;
        *piVar3 = iVar2;
      }
    }
  } while (bVar4);
  if (iVar5 == 0) {
    return;
  }
  rt_mutex_slowlock(param_1,2,0);
  return;
}
