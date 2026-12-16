// 功能：将调用转交给 sysfs_create_groups。
// 名称：driver_add_groups
// 地址：0xc0585ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_add_groups(int param_1)

{
  sysfs_create_groups(*(undefined4 *)(param_1 + 0x3c));
  return;
}
