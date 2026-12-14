// 功能：创建 fat_cache slab 缓存，并为 FAT 文件系统的簇链缓存建立分配池。
// 名称：fat_cache_init
// 地址：0xc07e88d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fat_cache_init(void)

{
  undefined4 uVar1;

  _DAT_c0845c1c = kmem_cache_create("fat_cache",0x14,0,0x120000,0xc04d59b1);
  if (_DAT_c0845c1c == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
