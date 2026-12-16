// 功能：从 sysfs 删除文件并允许自删除：在 kobj->sd 下按 attr->name 查找 kernfs_node；未找到时 warn_slowpath_null("fs/sysfs/file.c",0x1e5) 一次并返回 0；找到则调用 kernfs_remove_self(node) 同步摘除节点，随后 kernfs_put 释放引用并返回 kernfs_remove_self 的结果。
// 名称：sysfs_remove_file_self
// 地址：0xc04ceab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sysfs_remove_file_self(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),*param_2,0,param_4,param_4);
  if (iVar1 == 0) {
    if (DAT_c08347a1 == '\0') {
      DAT_c08347a1 = '\x01';
      warn_slowpath_null("fs/sysfs/file.c",0x1e5);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = kernfs_remove_self();
    kernfs_put(iVar1);
  }
  return uVar2;
}
