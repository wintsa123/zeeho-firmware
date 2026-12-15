// 功能：将调用转交给 sysfs_remove_groups。
// 名称：driver_remove_groups
// 地址：0xc0585edc
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_remove_groups(int param_1)

{
  sysfs_remove_groups(*(undefined4 *)(param_1 + 0x3c));
  return;
}
