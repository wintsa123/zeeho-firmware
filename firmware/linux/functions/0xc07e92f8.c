// 功能：初始化块层基础资源：创建 kblockd 工作队列（失败 panic），并创建 blkdev_requests 与 request_queue 两个 slab 缓存。
// 名称：blk_dev_init
// 地址：0xc07e92f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blk_dev_init(void)

{
  _DAT_c0847af8 = __alloc_workqueue_key("kblockd",0x18,0,0,0);
  if (_DAT_c0847af8 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Failed to create kblockd\n");
  }
  _DAT_c0847afc = kmem_cache_create("blkdev_requests",0xe8,0,0x40000,0);
  _DAT_c0847b00 = kmem_cache_create("request_queue",0x408,0,0x40000,0);
  return 0;
}
