// 功能：初始化 fat_fs。
// 名称：init_fat_fs
// 地址：0xc07e8910
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int init_fat_fs(void)

{
  int iVar1;

  iVar1 = fat_cache_init();
  if (iVar1 == 0) {
    _DAT_c0845c34 = kmem_cache_create("fat_inode_cache",0x178,0,0x120000,0xc04da275);
    if (_DAT_c0845c34 == 0) {
      fat_cache_destroy();
      iVar1 = -0xc;
    }
  }
  return iVar1;
}
