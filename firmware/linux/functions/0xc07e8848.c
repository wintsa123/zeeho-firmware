// 功能：初始化 squashfs_fs。
// 名称：init_squashfs_fs
// 地址：0xc07e8848
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int init_squashfs_fs(void)

{
  int iVar1;

  _DAT_c0845c14 = kmem_cache_create("squashfs_inode_cache",0x160,0,0x22000,0xc04d47e5);
  if (_DAT_c0845c14 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = register_filesystem(&DAT_c081a0b4);
    if (iVar1 == 0) {
      printk(&DAT_c0758b90);
    }
    else {
      destroy_inodecache();
    }
  }
  return iVar1;
}
