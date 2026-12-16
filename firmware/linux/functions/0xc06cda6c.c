// 功能：可中断的 ww_mutex 慢路径：与不可中断版本相同的 wounded/wait 处理(同一 ctx 返回 -EALREADY、wounded 返回 -EDEADLK、成功取锁则登记并唤醒等待者)，额外检查 TIF_SIGPENDING，有信号待处理时返回 -EINTR(-4)，睡眠用 schedule_preempt_disabled。
// 名称：__ww_mutex_lock_interruptible_slowpath
// 地址：0xc06cda6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ww_mutex_lock_interruptible_slowpath(int *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;

  puVar4 = *(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc);
  if (param_2 == param_1[3]) {
    return 0xffffff8e;
  }
  piVar6 = param_1 + 1;
  if (*param_1 == 1) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar3 = *param_1;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = 0;
    if (iVar3 == 1) {
LAB_c06cdb1c:
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      piVar5 = (int *)param_1[1];
      param_1[3] = param_2;
      for (; piVar6 != piVar5; piVar5 = (int *)*piVar5) {
        wake_up_process(piVar5[2]);
      }
      return 0;
    }
  }
  piStack_28 = (int *)param_1[2];
  param_1[2] = (int)&piStack_2c;
  *piStack_28 = (int)&piStack_2c;
  piStack_2c = piVar6;
  puStack_24 = puVar4;
  do {
    if (-1 < *param_1) {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        iVar3 = *param_1;
        bVar7 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar7);
      *param_1 = -1;
      if (iVar3 == 1) {
        *puVar4 = 0;
        piStack_2c[1] = (int)piStack_28;
        *piStack_28 = (int)piStack_2c;
        if (piVar6 == (int *)param_1[1]) {
          *param_1 = 0;
        }
        goto LAB_c06cdb1c;
      }
    }
    if (*(int *)puVar4[1] << 0x1f < 0) {
      uVar1 = 0xfffffffc;
      goto LAB_c06cdaf6;
    }
    if ((*(int *)(param_2 + 8) != 0) && (uVar2 = param_1[3], uVar2 != 0)) {
      if (-1 < *(int *)(param_2 + 4) - *(int *)(uVar2 + 4)) {
        bVar7 = param_2 == uVar2;
        if (param_2 <= uVar2) {
          bVar7 = *(int *)(param_2 + 4) == *(int *)(uVar2 + 4);
        }
        if (!bVar7) {
          uVar1 = 0xffffffdd;
LAB_c06cdaf6:
          piStack_2c[1] = (int)piStack_28;
          *piStack_28 = (int)piStack_2c;
          return uVar1;
        }
      }
    }
    *puVar4 = 1;
    schedule_preempt_disabled();
  } while( true );
}
