// 功能：将调用转交给 __cgroup_procs_write_constprop_0，不传入参数。
// 名称：cgroup_tasks_write
// 地址：0xc04593a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_tasks_write(void)

{
  __cgroup_procs_write_constprop_0();
  return;
}
