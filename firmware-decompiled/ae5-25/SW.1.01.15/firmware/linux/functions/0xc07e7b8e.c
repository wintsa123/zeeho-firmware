// 功能：功能未能确认；虚拟文件系统的初始化路径（vfs_caches_init_early），调用 alloc_large_system_hash、inode_init_early。
// 名称：vfs_caches_init_early
// 地址：0xc07e7b8e
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_caches_init_early(void)

{
  bool bVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)
           alloc_large_system_hash
                     ("Dentry cache",4,DAT_c07fb66c,0xd,1,&DAT_c08009ac,&DAT_c08009b4,0,0);
  bVar1 = false;
  DAT_c08009a8 = puVar2;
  while (!bVar1) {
    *puVar2 = 0;
    bVar1 = true;
  }
  inode_init_early();
  return;
}
