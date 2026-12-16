// 功能：遍历属性组数组，对每个组依次调用 sysfs_remove_group 清理。
// 名称：sysfs_remove_groups
// 地址：0xc04cf268
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_remove_groups(undefined4 param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = *param_2;
  while (iVar1 != 0) {
    sysfs_remove_group(param_1);
    param_2 = param_2 + 1;
    iVar1 = *param_2;
  }
  return;
}
