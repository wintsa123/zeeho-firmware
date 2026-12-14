// 功能：创建 inotify_inode_mark slab 缓存，用于分配 inotify 的 inode 监听标记。
// 名称：inotify_user_setup
// 地址：0xc07e80ea
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inotify_user_setup(void)

{
  DAT_c0800a04 = kmem_cache_create("inotify_inode_mark",0x30,4,0x40000,0);
  DAT_c0800a08 = 0x4000;
  DAT_c0800a0c = 0x80;
  DAT_c0800a10 = 0x2000;
  return 0;
}
