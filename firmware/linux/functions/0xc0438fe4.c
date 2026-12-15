// 功能：RT 调度 tick：update_curr_rt 更新运行时间；对 SCHED_RR 任务在时间片耗尽时 requeue_rt_entity 并 resched_curr，FIFO 任务不轮转。
// 名称：task_tick_rt
// 地址：0xc0438fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_tick_rt(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  int *piVar6;

  update_curr_rt();
  uVar2 = *(uint *)(*(int *)(param_2 + 0x338) + 600);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x338) + 0x25c);
  if (uVar2 != 0xffffffff) {
    if (*(int *)(param_2 + 0x94) == -30000) {
      uVar4 = *(uint *)(param_2 + 0x90);
    }
    else {
      uVar4 = *(int *)(param_2 + 0x90) + 1;
      *(undefined4 *)(param_2 + 0x94) = 0xffff8ad0;
      *(uint *)(param_2 + 0x90) = uVar4;
    }
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    if ((uVar2 + 9999) / 10000 < uVar4) {
      *(undefined4 *)(param_2 + 0x2e0) = *(undefined4 *)(param_2 + 0x58);
      *(undefined4 *)(param_2 + 0x2e4) = *(undefined4 *)(param_2 + 0x5c);
    }
  }
  if ((*(int *)(param_2 + 0x140) == 2) &&
     (iVar5 = *(int *)(param_2 + 0x98) + -1, *(int *)(param_2 + 0x98) = iVar5, iVar5 == 0)) {
    piVar3 = (int *)(param_2 + 0x88);
    *(undefined4 *)(param_2 + 0x98) = DAT_c0809e04;
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3;
      do {
        if (piVar6[1] != *piVar6) {
          do {
            requeue_rt_entity_constprop_0(piVar3[8]);
            piVar3 = *(int **)(extraout_r1 + 0x1c);
          } while (piVar3 != (int *)0x0);
          resched_curr(param_1);
          return;
        }
        piVar6 = (int *)piVar6[7];
      } while (piVar6 != (int *)0x0);
    }
  }
  return;
}
