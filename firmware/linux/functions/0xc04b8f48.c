// 功能：卸载时清理文件系统上所有 inode 的 fsnotify 状态：遍历超级块 s_inodes 链表，跳过未使用/无 dentry 或已释放的 inode，__iget 取引用后（释放前一个）发送 FS_UNMOUNT 事件并调用 __fsnotify_inode_delete，最后 iput 收尾
// 名称：fsnotify_unmount_inodes
// 地址：0xc04b8f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_unmount_inodes(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 + 0x2e8;
  if (iVar5 != *(int *)(param_1 + 0x2e8)) {
    iVar2 = *(int *)(param_1 + 0x2e8) + -0x90;
    iVar3 = 0;
    do {
      while ((iVar4 = iVar2, (*(uint *)(iVar4 + 0x60) & 0x38) != 0 || (*(int *)(iVar4 + 0xb0) == 0))
            ) {
        piVar1 = (int *)(iVar4 + 0x90);
        iVar2 = *piVar1 + -0x90;
        iVar4 = iVar3;
        if (iVar5 == *piVar1) goto LAB_c04b8fb2;
      }
      __iget(iVar4);
      if (iVar3 != 0) {
        iput(iVar3);
      }
      fsnotify(iVar4,0x2000,iVar4,2,0,0);
      __fsnotify_inode_delete(iVar4);
      iVar2 = *(int *)(iVar4 + 0x90) + -0x90;
      iVar3 = iVar4;
    } while (iVar5 != *(int *)(iVar4 + 0x90));
LAB_c04b8fb2:
    if (iVar4 != 0) {
      iput(iVar4);
      return;
    }
  }
  return;
}
