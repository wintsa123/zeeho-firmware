// 功能：sysfs 恢复活动保护并释放引用：从 kernfs_node 的父目录 priv 取 kobject 指针，调用 kernfs_unbreak_active_protection 恢复活动引用保护，随后 kernfs_put 释放节点引用并 kobject_put 释放 kobject；与 sysfs_break_active_protection 配对。
// 名称：sysfs_unbreak_active_protection
// 地址：0xc04ce81c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_unbreak_active_protection
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
  kernfs_unbreak_active_protection();
  kernfs_put(param_1);
  kobject_put(uVar1,extraout_r1,extraout_r2,param_4);
  return;
}
