// 功能：根据 cpuset 标志同步任务的分散策略位：若 cpuset 启用 MEMS_SPREAD 则置位 task->flags 的 PF_SPREAD_PAGE，启用 SPREAD_SLAB 则置位 PF_SPREAD_SLAB，否则清位。
// 名称：cpuset_update_task_spread_flag
// 地址：0xc045c3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_update_task_spread_flag(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x68) << 0x19 < 0) {
    disableIRQinterrupts();
    *(uint *)(param_2 + 0x1b8) = *(uint *)(param_2 + 0x1b8) | 2;
    iVar1 = *(int *)(param_1 + 0x68);
  }
  else {
    disableIRQinterrupts();
    *(uint *)(param_2 + 0x1b8) = *(uint *)(param_2 + 0x1b8) & 0xfffffffd;
    iVar1 = *(int *)(param_1 + 0x68);
  }
  if (iVar1 << 0x18 < 0) {
    disableIRQinterrupts();
    *(uint *)(param_2 + 0x1b8) = *(uint *)(param_2 + 0x1b8) | 4;
    return;
  }
  disableIRQinterrupts();
  *(uint *)(param_2 + 0x1b8) = *(uint *)(param_2 + 0x1b8) & 0xfffffffb;
  return;
}
