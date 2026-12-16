// 功能：为磁盘随机化分配种子对象：kmem_cache_alloc 分配并初始化为空，挂到 block_device 的私有字段。
// 名称：rand_initialize_disk
// 地址：0xc056963c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rand_initialize_disk(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x21c) = puVar1;
    *puVar1 = 0xffff8ad0;
  }
  return;
}
