// 功能：挂载 sysfs：非内核挂载时检查当前用户命名空间挂载许可，kobj_ns_grab_current 获取标签后 kernfs_mount_ns，成功则标记超级块 userns 可见，失败释放标签。
// 名称：sysfs_mount
// 地址：0xc04cedc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sysfs_mount(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cStack_11;

  if ((-1 < param_2 << 9) && (iVar1 = kobj_ns_current_may_mount(1), iVar1 == 0)) {
    return 0xffffffff;
  }
  uVar2 = kobj_ns_grab_current(1);
  uVar3 = kernfs_mount_ns(param_1,param_2,_DAT_c0845bf8,0x62656572,&cStack_11,uVar2);
  if ((uVar3 < 0xfffff001) && (cStack_11 != '\0')) {
    *(uint *)(*(int *)(uVar3 + 0x5c) + 0x38) = *(uint *)(*(int *)(uVar3 + 0x5c) + 0x38) | 0x10;
    return uVar3;
  }
  kobj_ns_drop(1,uVar2);
  return uVar3;
}
