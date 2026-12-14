// 功能：ww_mutex(wound/wait 互斥锁)慢路径：若传入 ww_ctx 与锁当前 ctx 相同返回 -EALREADY(0xffffff8e)；先尝试原子取锁，成功则把 ctx 记入锁、ctx 获取计数+1、登记锁 ctx 并唤醒队列中其他等待者返回0；否则挂入等待队列，检测 wounded 时返回 -EDEADLK(0xffffffdd)，用 schedule_preempt_disabled 睡眠，按 ctx 顺序决定是否等待。
// 名称：__ww_mutex_lock_slowpath
// 地址：0xc06cd980
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ww_mutex_lock_slowpath(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;

  puVar4 = *(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc);
  if (param_2 == param_1[3]) {
    return 0xffffff8e;
  }
  piVar5 = param_1 + 1;
  if (*param_1 == 1) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar6 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar6);
    *param_1 = 0;
    if (iVar2 == 1) {
LAB_c06cda12:
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      piVar3 = (int *)param_1[1];
      param_1[3] = param_2;
      for (; piVar5 != piVar3; piVar3 = (int *)*piVar3) {
        wake_up_process(piVar3[2]);
      }
      return 0;
    }
  }
  piStack_28 = (int *)param_1[2];
  param_1[2] = (int)&piStack_2c;
  *piStack_28 = (int)&piStack_2c;
  piStack_2c = piVar5;
  puStack_24 = puVar4;
  do {
    if (-1 < *param_1) {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar6 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar6);
      *param_1 = -1;
      if (iVar2 == 1) {
        *puVar4 = 0;
        piStack_2c[1] = (int)piStack_28;
        *piStack_28 = (int)piStack_2c;
        if (piVar5 == (int *)param_1[1]) {
          *param_1 = 0;
        }
        goto LAB_c06cda12;
      }
    }
    if ((*(int *)(param_2 + 8) != 0) && (uVar1 = param_1[3], uVar1 != 0)) {
      if (-1 < *(int *)(param_2 + 4) - *(int *)(uVar1 + 4)) {
        bVar6 = param_2 == uVar1;
        if (param_2 <= uVar1) {
          bVar6 = *(int *)(param_2 + 4) == *(int *)(uVar1 + 4);
        }
        if (!bVar6) {
          piStack_2c[1] = (int)piStack_28;
          *piStack_28 = (int)piStack_2c;
          return 0xffffffdd;
        }
      }
    }
    *puVar4 = 2;
    schedule_preempt_disabled();
  } while( true );
}
