// 功能：在 kobject 的 sysfs 目录下调用 kernfs_create_empty_dir 创建空目录作为挂载点，遇到 -EEXIST 时调用 sysfs_warn_dup 报告重名。
// 名称：sysfs_create_mount_point
// 地址：0xc04ceb58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sysfs_create_mount_point(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = kernfs_create_empty_dir(uVar2);
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  else if (uVar1 == 0xffffffef) {
    sysfs_warn_dup(uVar2,param_2);
  }
  return uVar1;
}
