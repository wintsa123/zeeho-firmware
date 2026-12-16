// 功能：从 sysfs 组中移除属性文件：若 group 名为空则取 kobject 的 sd 并 kernfs_get，否则按 group 名查找 group 节点；找到后在 group 目录下调用 kernfs_remove_by_name_ns(group,attr->name,0)，随后 kernfs_put 释放 group 节点；group 未找到直接返回。
// 名称：sysfs_remove_file_from_group
// 地址：0xc04ce844
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_remove_file_from_group(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    kernfs_get(iVar1);
  }
  else {
    iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),param_3,0);
  }
  if (iVar1 == 0) {
    return;
  }
  kernfs_remove_by_name_ns(iVar1,*param_2,0);
  kernfs_put(iVar1);
  return;
}
