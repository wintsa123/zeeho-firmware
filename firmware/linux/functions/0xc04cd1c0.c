// 功能：kernfs 目录重命名回调：仅支持 flags==0，否则返回 -EINVAL；取父目录 root 的 sysfs_ops->rename 钩子，缺钩子返回 -EPERM(-1)；分别对旧、新父节点取 active 引用后调用 rename(old_dir,new_dir,new_name,dentry)，再释放引用；取引用失败返回 -ENODEV(-19)。
// 名称：kernfs_iop_rename
// 地址：0xc04cd1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_rename(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar3 = *(int *)(param_2 + 100);
  uVar5 = *(undefined4 *)(param_3 + 0x120);
  iVar4 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) == 0) {
    iVar4 = iVar3;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x30) + 0x24);
  if (param_5 == 0) {
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x10) == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar6 = param_4;
      iVar1 = kernfs_get_active(iVar3);
      if (iVar1 == 0) {
        uVar2 = 0xffffffed;
      }
      else {
        iVar1 = kernfs_get_active(uVar5);
        if (iVar1 == 0) {
          uVar2 = 0xffffffed;
          kernfs_put_active(iVar3);
        }
        else {
          uVar2 = (**(code **)(iVar4 + 0x10))
                            (iVar3,uVar5,*(undefined4 *)(param_4 + 0x20),*(code **)(iVar4 + 0x10),
                             iVar6);
          kernfs_put_active(uVar5);
          kernfs_put_active(iVar3);
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
