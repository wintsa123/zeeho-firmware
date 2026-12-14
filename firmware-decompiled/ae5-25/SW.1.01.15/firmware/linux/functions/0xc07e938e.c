// 功能：创建 blkdev_ioc slab 缓存，为块设备 ioctl 操作使用的临时结构提供内存池。
// 名称：blk_ioc_init
// 地址：0xc07e938e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blk_ioc_init(void)

{
  _DAT_c0847b28 = kmem_cache_create("blkdev_ioc",0x38,0,0x40000,0);
  return 0;
}
