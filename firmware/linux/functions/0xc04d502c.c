// 功能：分配并初始化直接映射模式的页 actor：设置页数组、页数、长度和 direct_first_page/direct_next_page/direct_finish_page 回调。
// 名称：squashfs_page_actor_init_special
// 地址：0xc04d502c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void squashfs_page_actor_init_special(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_3 == 0) {
      param_3 = param_2 << 0xc;
    }
    puVar1[2] = 0xc04d4ed5;
    puVar1[3] = 0xc04d4f55;
    puVar1[6] = param_3;
    *puVar1 = param_1;
    puVar1[5] = param_2;
    puVar1[4] = 0xc04d4f1d;
    puVar1[7] = 0;
    puVar1[1] = 0;
  }
  return;
}
