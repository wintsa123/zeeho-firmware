// 功能：从块设备 inode 专用 slab 缓存分配 inode 对象，成功时返回内嵌 inode 起始地址（对象基址加 0x70），失败返回 NULL
// 名称：bdev_alloc_inode
// 地址：0xc04b2c18
// 组件：Linux
// 反编译器：Ghidra 12.2

int bdev_alloc_inode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(DAT_c08009f8,0x24000c0,param_3,&DAT_c08009f8,param_4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x70;
  }
  return iVar1;
}
