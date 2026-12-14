// 功能：初始化 VFS 缓存体系：创建 names_cache 与 dentry 缓存，依次初始化 inode、filp 与最大文件数、挂载、块设备缓存和字符设备映射表。
// 名称：vfs_caches_init
// 地址：0xc07e7bec
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_caches_init(void)

{
  DAT_c08009b8 = kmem_cache_create("names_cache",0x1000,0,0x42000,0);
  DAT_c08009b0 = kmem_cache_create("dentry",0x88,8,0x160000,0);
  inode_init();
  files_init();
  files_maxfiles_init();
  mnt_init();
  bdev_cache_init();
  chrdev_init();
  return;
}
