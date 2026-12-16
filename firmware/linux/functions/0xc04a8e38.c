// 功能：删除文件 xattr：权限检查后对 inode->i_rwsem 加写锁，调用 cap_inode_removexattr 与 __vfs_removexattr，成功后触发 __fsnotify_parent/fsnotify 事件，再解锁返回
// 名称：vfs_removexattr
// 地址：0xc04a8e38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vfs_removexattr(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;

  iVar3 = *(int *)(param_1 + 0x28);
  iVar1 = xattr_permission(iVar3,param_2,2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar3 = iVar3 + 100;
  down_write(iVar3);
  iVar1 = cap_inode_removexattr(param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = __vfs_removexattr(param_1,param_2), iVar1 == 0)) {
    puVar4 = *(ushort **)(param_1 + 0x28);
    uVar2 = 0x40000004;
    if ((*puVar4 & 0xf000) != 0x4000) {
      uVar2 = 4;
    }
    if (param_1 == 0) {
      param_1 = _SUB_00000004;
    }
    __fsnotify_parent(0,param_1,uVar2);
    fsnotify(puVar4,uVar2,puVar4,2,0,0);
  }
  up_write(iVar3);
  return iVar1;
}
