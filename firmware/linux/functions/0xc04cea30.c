// 功能：把属性文件添加到指定 sysfs 组：group 名为空时取 kobj->sd 并 kernfs_get，否则按 group 名查找 group 节点；未找到返回 -ENOENT(-2)；找到后调用 sysfs_add_file_mode_ns(group, attr, 0, attr->mode, NULL)，最后 kernfs_put 释放 group 引用并返回结果。
// 名称：sysfs_add_file_to_group
// 地址：0xc04cea30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysfs_add_file_to_group(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    kernfs_get(iVar1);
  }
  else {
    iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),param_3,0);
  }
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = sysfs_add_file_mode_ns(iVar1,param_2,0,*(undefined2 *)(param_2 + 4),0);
    kernfs_put(iVar1);
  }
  return uVar2;
}
