// 功能：将调用转交给 sched_offline_group。
// 名称：cpu_cgroup_css_released
// 地址：0xc04354ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04354b2) */

void cpu_cgroup_css_released(undefined4 param_1)

{
  sched_offline_group(param_1);
  return;
}
