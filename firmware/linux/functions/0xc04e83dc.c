// 功能：从控制文件系统删除连接入口：若控制超级块存在，遍历该连接的 dentry 数组并清空对应 inode 私有连接指针、dput 各目录项，最后递减控制根 inode 链接计数。
// 名称：fuse_ctl_remove_conn
// 地址：0xc04e83dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_ctl_remove_conn(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (_DAT_c0845d54 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x218) + -1;
  if (-1 < iVar3) {
    piVar2 = (int *)(param_1 + (*(int *)(param_1 + 0x218) + 0x80) * 4);
    while( true ) {
      iVar1 = *piVar2;
      *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x120) = 0;
      if (iVar3 == 0) break;
      dput(iVar1);
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + -1;
    }
    d_invalidate();
    dput(iVar1);
  }
  drop_nlink(*(undefined4 *)(*(int *)(_DAT_c0845d54 + 0x40) + 0x28));
  return;
}
