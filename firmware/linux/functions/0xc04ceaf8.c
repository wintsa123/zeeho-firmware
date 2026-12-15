// 功能：将调用转交给 kernfs_remove_by_name_ns。
// 名称：sysfs_remove_mount_point
// 地址：0xc04ceaf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_remove_mount_point(int param_1,undefined4 param_2)

{
  kernfs_remove_by_name_ns(*(undefined4 *)(param_1 + 0x18),param_2,0);
  return;
}
