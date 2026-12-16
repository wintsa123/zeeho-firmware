// 功能：为 config_item 新建 configfs fragment：kmem_cache_alloc 分配，初始化 frag_sem 与哈希表头。
// 名称：new_fragment
// 地址：0xc04d0168
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * new_fragment(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    __init_rwsem(puVar1 + 1,"&p->frag_sem",&DAT_c0845c00);
    *(undefined1 *)(puVar1 + 4) = 0;
  }
  return puVar1;
}
