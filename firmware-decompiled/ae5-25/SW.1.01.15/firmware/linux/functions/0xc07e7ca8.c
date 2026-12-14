// 功能：早期初始化 inode 哈希表：用 alloc_large_system_hash 分配 Inode-cache 哈希桶数组。
// 名称：inode_init_early
// 地址：0xc07e7ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_init_early(void)

{
  bool bVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)
           alloc_large_system_hash
                     ("Inode-cache",4,DAT_c07fb670,0xe,1,&DAT_c08009c0,&DAT_c08009c8,0,0);
  bVar1 = false;
  DAT_c08009c4 = puVar2;
  while (!bVar1) {
    *puVar2 = 0;
    bVar1 = true;
  }
  return;
}
