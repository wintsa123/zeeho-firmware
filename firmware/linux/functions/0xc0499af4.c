// 功能：创建符号链接：may_create 检查后调用父目录 i_op->symlink 创建链接 inode，d_instantiate 绑定并 fsnotify_symlink。
// 名称：vfs_symlink
// 地址：0xc0499af4
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_symlink(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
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
          pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 0x20);
          if (pcVar2 == (code *)0x0) {
            iStack_1c = -1;
          }
          else {
            iStack_1c = (*pcVar2)(param_1,param_2,param_3);
            if (iStack_1c == 0) {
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
