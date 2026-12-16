// 功能：删除 sysfs 属性组：kernfs_find_and_get_ns 找到组目录后校验节点，调用 remove_files 删除属性；若目录由该组独占则 kernfs_remove，最后释放节点引用。
// 名称：sysfs_remove_group
// 地址：0xc04cf208
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_remove_group(undefined4 *param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_1[6];
  if (*param_2 == 0) {
    kernfs_get(iVar1);
  }
  else {
    iVar1 = kernfs_find_and_get_ns(iVar1,*param_2,0);
    if (iVar1 == 0) {
      warn_slowpath_fmt("fs/sysfs/group.c",0xeb,&DAT_c075818c,*param_2,*param_1);
      return;
    }
  }
  remove_files(iVar1,param_2);
  if (*param_2 != 0) {
    kernfs_remove(iVar1);
  }
  kernfs_put(iVar1);
  return;
}
