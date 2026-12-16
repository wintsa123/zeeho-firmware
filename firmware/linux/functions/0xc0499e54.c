// 功能：删除目录项：may_delete 检查通过后获取目录 i_rwsem 写锁，调用 dir->i_op->unlink，处理挂载点拒绝、__break_lease、ihold 防 inode 释放、__detach_mounts 与 fsnotify_unlink、d_delete。
// 名称：vfs_unlink
// 地址：0xc0499e54
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_unlink(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_2[10];
  iVar1 = may_delete(param_1,param_2,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x1c) == 0) {
    return -1;
  }
  iVar1 = uVar4 + 100;
  down_write(iVar1);
  if (((int)(*param_2 << 0xf) < 0) && (iVar3 = __is_local_mountpoint(param_2), iVar3 != 0)) {
    up_write(iVar1);
    return -0x10;
  }
  iVar3 = *(int *)(uVar4 + 0xc0);
  if ((iVar3 != 0) &&
     ((piVar2 = *(int **)(iVar3 + 0x10), piVar2 != (int *)(iVar3 + 0x10) ||
      (piVar2 != (int *)*(int *)(iVar3 + 0x14))))) {
    iVar3 = __break_lease(uVar4,0x801,4);
    if (param_3 != (uint *)0x0 && iVar3 == -0xb) {
      *param_3 = uVar4;
      ihold(uVar4);
      iVar3 = -0xb;
      goto LAB_c0499ec4;
    }
    if (iVar3 != 0) goto LAB_c0499ec4;
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 0x18) + 0x1c))(param_1,param_2);
  if (iVar3 == 0) {
    *param_2 = *param_2 | 0x100;
    if ((int)(*param_2 << 0xf) < 0) {
      __detach_mounts(param_2);
    }
    up_write(iVar1);
    if ((*param_2 & 0x1000) == 0) {
      fsnotify(uVar4,4,uVar4,2,0,0);
      d_delete(param_2);
      return 0;
    }
    return 0;
  }
LAB_c0499ec4:
  up_write(iVar1);
  return iVar3;
}
