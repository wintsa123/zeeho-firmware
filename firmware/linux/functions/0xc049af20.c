// 功能：创建设备/管道等特殊 inode：may_create 检查，S_ISCHR/S_ISBLK 等需 capable(CAP_MKNOD) 与 devcgroup_inode_mknod 校验，调用 dir->i_op->mknod，d_instantiate 并 fsnotify_create。
// 名称：vfs_mknod
// 地址：0xc049af20
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_mknod(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_20;
  int iStack_1c;

  if (*(int *)(param_2 + 0x28) == 0) {
    if (*(int *)(param_1 + 0xc) << 0x1b < 0) {
      iStack_1c = -2;
    }
    else {
      iVar1 = *(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308);
      if ((*(int *)(iVar1 + 0x1c) == -1) || (*(int *)(iVar1 + 0x20) == -1)) {
        iStack_1c = -0x4b;
      }
      else {
        iStack_1c = inode_permission(param_1,3);
        if (iStack_1c == 0) {
          if ((((param_3 & 0xb000) == 0x2000) && (iVar1 = capable(0x1b), iVar1 == 0)) ||
             (*(int *)(*(int *)(param_1 + 0x18) + 0x2c) == 0)) {
            iStack_1c = -1;
          }
          else {
            iStack_1c = devcgroup_inode_mknod(param_3,param_4);
            if ((iStack_1c == 0) &&
               (iStack_1c = (**(code **)(*(int *)(param_1 + 0x18) + 0x2c))
                                      (param_1,param_2,param_3,param_4), iStack_1c == 0)) {
              uStack_20 = *(undefined4 *)(param_2 + 0x20);
              fsnotify(param_1,0x100,*(undefined4 *)(param_2 + 0x28),2);
              return 0;
            }
          }
        }
      }
    }
  }
  else {
    iStack_1c = -0x11;
  }
  return iStack_1c;
}
