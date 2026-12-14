// 功能：互斥锁可中断慢路径：先尝试原子取锁(计数1→0)成功则返回0；否则把等待节点挂入锁等待队列并循环尝试获取，等待通过 schedule_preempt_disabled 睡眠；若 TIF_SIGPENDING 置位则返回 -EINTR(-4)，成功取锁后若队列仅剩自己则把计数恢复为0。
// 名称：__mutex_lock_interruptible_slowpath
// 地址：0xc06cd7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __mutex_lock_interruptible_slowpath(int *param_1)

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
      return 0;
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
          return 0;
        }
        return 0;
      }
    }
    if (*(int *)puVar3[1] << 0x1f < 0) {
      piStack_24[1] = (int)piStack_20;
      *piStack_20 = (int)piStack_24;
      return 0xfffffffc;
    }
    *puVar3 = 1;
    schedule_preempt_disabled();
  } while( true );
}
