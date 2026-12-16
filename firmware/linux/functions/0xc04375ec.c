// 功能：fair 调度 tick：update_curr 更新当前实体运行时间并向 cfs_rq 累计，检查带宽/抢占条件，必要时 resched_curr 或 requeue，并处理 hrtick 与任务组 shares。
// 名称：task_tick_fair
// 地址：0xc04375ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_tick_fair(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  param_2 = param_2 + 0x30;
  do {
    while( true ) {
      if (param_2 == 0) {
        return;
      }
      iVar5 = *(int *)(param_2 + 0x50);
      update_curr(iVar5);
      if (DAT_c080a3b0 != (undefined4 *)0x0) {
        iVar2 = *(int *)(*(int *)(param_2 + 0x50) + 0x40);
        (*(code *)*DAT_c080a3b0)
                  (DAT_c080a3b0,(code *)*DAT_c080a3b0,*(undefined4 *)(iVar2 + 0x470),
                   *(undefined4 *)(iVar2 + 0x474),0);
      }
      update_cfs_shares(iVar5);
      if (param_3 == 0) break;
LAB_c04376a2:
      resched_curr(*(undefined4 *)(iVar5 + 0x40));
      param_2 = *(int *)(param_2 + 0x4c);
    }
    iVar2 = hrtimer_active(*(int *)(iVar5 + 0x40) + 0x490);
    if ((iVar2 == 0) && (1 < *(uint *)(iVar5 + 8))) {
      uVar1 = sched_slice(iVar5,param_2);
      uVar3 = *(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x38);
      if (uVar1 < uVar3) {
        resched_curr(*(undefined4 *)(iVar5 + 0x40));
        clear_buddies(iVar5,param_2);
      }
      else if (DAT_c0809da8 <= uVar3) {
        iVar2 = *(int *)(iVar5 + 0x2c);
        if (iVar2 != 0) {
          iVar2 = iVar2 + -8;
        }
        iVar4 = (*(int *)(param_2 + 0x34) - *(int *)(iVar2 + 0x34)) -
                (uint)(*(uint *)(param_2 + 0x30) < *(uint *)(iVar2 + 0x30));
        if ((-1 < iVar4) &&
           (bVar6 = uVar1 < *(uint *)(param_2 + 0x30) - *(uint *)(iVar2 + 0x30),
           (int)(-(uint)bVar6 - iVar4) < 0 != (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar6))))
        goto LAB_c04376a2;
      }
    }
    param_2 = *(int *)(param_2 + 0x4c);
  } while( true );
}
