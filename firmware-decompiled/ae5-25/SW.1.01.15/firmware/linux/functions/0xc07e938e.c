// 功能：功能未能确认；块设备的初始化路径（blk_ioc_init），调用 kmem_cache_create。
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
