// 功能：将调用转交给 sysfs_unmerge_group。
// 名称：wakeup_sysfs_remove
// 地址：0xc0589534
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_sysfs_remove(int param_1)

{
  sysfs_unmerge_group(param_1 + 8,&DAT_c0821b10);
  return;
}
