// 功能：cgroup cpu 子系统的 attach 回调：用 cgroup_taskset_first/cgroup_taskset_next 遍历本轮迁移的任务，逐个调用 sched_move_task 完成归属切换。
// 名称：cpu_cgroup_attach
// 地址：0xc04355f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_cgroup_attach(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];

  iVar1 = cgroup_taskset_first(param_1,auStack_14);
  while (iVar1 != 0) {
    sched_move_task();
    iVar1 = cgroup_taskset_next(param_1,auStack_14);
  }
  return;
}
