// 功能：按名字和命名空间删除 kernfs 子节点：父节点为空打 warn 并返回 -ENOENT；持锁调用 kernfs_find_ns 查找，未找到返回 -ENOENT；找到且已挂入树或为根时调用 __kernfs_remove_part_0 摘除并返回 0。
// 名称：kernfs_remove_by_name_ns
// 地址：0xc04cd7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_remove_by_name_ns(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 == 0) {
    warn_slowpath_fmt("fs/kernfs/dir.c",0x57d,&DAT_c0757fdc,param_2);
    return 0xfffffffe;
  }
  mutex_lock(&DAT_c0819e38);
  iVar1 = kernfs_find_ns(param_1,param_2,param_3);
  if (iVar1 == 0) {
    mutex_unlock(&DAT_c0819e38);
    return 0xfffffffe;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    if (*(int *)(iVar1 + 0x10) == iVar1 + 0x10) goto LAB_c04cd7f8;
  }
  __kernfs_remove_part_0();
LAB_c04cd7f8:
  mutex_unlock(&DAT_c0819e38);
  return 0;
}
