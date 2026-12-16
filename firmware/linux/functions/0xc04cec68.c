// 功能：从 kobject 的 sysfs 目录中按名称删除符号链接，调用 kernfs_remove_by_name_ns。
// 名称：sysfs_remove_link
// 地址：0xc04cec68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sysfs_remove_link(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    kernfs_remove_by_name_ns(_DAT_c0845bfc,param_2,0);
    return;
  }
  kernfs_remove_by_name_ns(*(undefined4 *)(param_1 + 0x18),param_2,0);
  return;
}
