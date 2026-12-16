// 功能：将调用转交给 debugfs_remove_recursive。
// 名称：hid_debug_exit
// 地址：0xc060c500
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hid_debug_exit(void)

{
  debugfs_remove_recursive(_DAT_c084b0b4);
  return;
}
