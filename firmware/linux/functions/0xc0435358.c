// 功能：创建任务组调度实体：kmem_cache_alloc 分配 task_group，调用 alloc_fair_sched_group 与 alloc_rt_sched_group 分配各 CPU 调度队列，任一步失败则 sched_free_group 回滚。
// 名称：sched_create_group
// 地址：0xc0435358
// 组件：Linux
// 反编译器：Ghidra 12.2

int sched_create_group(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(DAT_c0800858,0x24080c0);
  if (iVar1 != 0) {
    iVar2 = alloc_fair_sched_group(iVar1,param_1);
    if ((iVar2 != 0) && (iVar2 = alloc_rt_sched_group(iVar1,param_1), iVar2 != 0)) {
      return iVar1;
    }
    sched_free_group(iVar1);
  }
  return -0xc;
}
