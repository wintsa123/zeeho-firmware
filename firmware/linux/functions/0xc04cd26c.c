// 功能：kernfs 目录 mkdir 回调：取父目录 root 的 sysfs_ops->mkdir 钩子，缺钩子返回 -EPERM(-1)；固定父节点活动引用后调用 mkdir(parent, name, mode, dentry)，再释放活动引用；取引用失败返回 -ENODEV(-19)。
// 名称：kernfs_iop_mkdir
// 地址：0xc04cd26c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_mkdir(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x120);
  iVar4 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) == 0) {
    iVar4 = iVar3;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x30) + 0x24);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = kernfs_get_active(iVar3);
    if (iVar1 == 0) {
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = (**(code **)(iVar4 + 8))
                        (iVar3,*(undefined4 *)(param_2 + 0x20),param_3,*(code **)(iVar4 + 8),param_4
                        );
      kernfs_put_active(iVar3);
    }
  }
  return uVar2;
}
