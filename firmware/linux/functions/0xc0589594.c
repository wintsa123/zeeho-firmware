// 功能：移除设备 PM sysfs：卸载属性组并销毁设备 PM QoS 约束。
// 名称：dpm_sysfs_remove
// 地址：0xc0589594
// 组件：Linux
// 反编译器：Ghidra 12.2

void dpm_sysfs_remove(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 8;
  sysfs_unmerge_group(iVar1,&DAT_c0821b24);
  dev_pm_qos_constraints_destroy(param_1);
  sysfs_unmerge_group(iVar1,&DAT_c0821afc);
  sysfs_unmerge_group(iVar1,&DAT_c0821b10);
  sysfs_remove_group(iVar1,&DAT_c0821ae8);
  return;
}
