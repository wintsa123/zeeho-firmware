// 功能：初始化 AIO 子系统：挂载 aio 文件系统（失败 panic），并创建 kioctx 与 aio_kiocb 两个 slab 缓存。
// 名称：aio_setup
// 地址：0xc07e821e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 aio_setup(void)

{
  _DAT_c084498c = kern_mount_data(&DAT_c0819c80,0);
  if (0xfffff000 < _DAT_c084498c) {
                    /* WARNING: Subroutine does not return */
    panic("Failed to create aio fs mount.");
  }
  _DAT_c0844990 = kmem_cache_create("aio_kiocb",0x48,8,0x42000,0);
  _DAT_c0844994 = kmem_cache_create("kioctx",0xcc,4,0x42000,0);
  return 0;
}
