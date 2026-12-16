// 功能：重命名 kobject 的 sysfs 目录：kernfs_get_parent 取得父节点，kernfs_rename_ns 执行改名，末尾 kernfs_put 释放父节点。
// 名称：sysfs_rename_dir_ns
// 地址：0xc04cec20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysfs_rename_dir_ns(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = kernfs_get_parent(*(undefined4 *)(param_1 + 0x18));
  uVar2 = kernfs_rename_ns(*(undefined4 *)(param_1 + 0x18),uVar1,param_2,param_3);
  kernfs_put(uVar1);
  return uVar2;
}
