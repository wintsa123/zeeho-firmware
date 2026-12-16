// 功能：将调用转交给 sysfs_unmerge_group。
// 名称：pm_qos_sysfs_remove_resume_latency
// 地址：0xc058954c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_sysfs_remove_resume_latency(int param_1)

{
  sysfs_unmerge_group(param_1 + 8,&DAT_c0821b38);
  return;
}
