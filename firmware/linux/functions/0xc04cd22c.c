// 功能：kernfs 目录 rmdir 回调：取目标节点的父目录 root 的 sysfs_ops->rmdir 钩子，缺钩子返回 -EPERM(-1)；kernfs_get_active 固定目标节点后调用 rmdir(node)，最后释放活动引用；取引用失败返回 -ENODEV(-19)。
// 名称：kernfs_iop_rmdir
// 地址：0xc04cd22c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_rmdir(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 100);
  iVar4 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) == 0) {
    iVar4 = iVar3;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x30) + 0x24);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = kernfs_get_active(iVar3);
    if (iVar1 == 0) {
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = (**(code **)(iVar4 + 0xc))(iVar3);
      kernfs_put_active(iVar3);
    }
  }
  return uVar2;
}
