// 功能：把任务迁移到新的 task_group：关中断并更新 rq 时钟，调用 sched_change_group 切换 cgroup 归属，同步 fair/rt 调度实体在新组上的队列归属。
// 名称：sched_move_task
// 地址：0xc04354c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_move_task(int param_1)

{
  int iVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x14);
  while (iVar1 == 2) {
    do {
    } while (*(int *)(param_1 + 0x14) == 2);
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0x14);
  }
  if (DAT_c0809cd0 << 0x1e < 0) {
    iVar2 = DAT_c0809cbc;
    if (iVar1 == 1) {
LAB_c043551e:
      (**(code **)(*(int *)(param_1 + 0x28) + 8))(&DAT_c0809868,param_1,6);
      if (param_1 != iVar2) {
        sched_change_group(param_1,1);
        if (-1 < DAT_c0809cd0 << 0x1e) {
          update_rq_clock_part_0(&DAT_c0809868);
        }
        (**(code **)(*(int *)(param_1 + 0x28) + 4))(&DAT_c0809868,param_1,6);
        return;
      }
      (**(code **)(*(int *)(param_1 + 0x28) + 0x1c))(&DAT_c0809868,param_1);
      sched_change_group(param_1,1);
      if (-1 < DAT_c0809cd0 << 0x1e) {
        update_rq_clock_part_0(&DAT_c0809868);
      }
      (**(code **)(*(int *)(param_1 + 0x28) + 4))(&DAT_c0809868,param_1,6);
      goto LAB_c043559c;
    }
  }
  else {
    update_rq_clock_part_0(&DAT_c0809868);
    iVar2 = DAT_c0809cbc;
    if (*(int *)(param_1 + 0x14) == 1) {
      if (-1 < DAT_c0809cd0 << 0x1e) {
        update_rq_clock_part_0(&DAT_c0809868);
      }
      goto LAB_c043551e;
    }
  }
  if (param_1 != DAT_c0809cbc) {
    sched_change_group(param_1,1);
    return;
  }
  (**(code **)(*(int *)(param_1 + 0x28) + 0x1c))(&DAT_c0809868,param_1);
  sched_change_group(param_1,1);
LAB_c043559c:
  (**(code **)(*(int *)(param_1 + 0x28) + 0x20))(&DAT_c0809868);
  return;
}
