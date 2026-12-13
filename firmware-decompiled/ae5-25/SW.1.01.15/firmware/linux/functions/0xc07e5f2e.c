// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：anon_vma_init
// 地址：0xc07e5f2e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anon_vma_init(void)

{
  _DAT_c0842514 = kmem_cache_create("anon_vma",0x20,0,0xc0000,0xc0481521);
  _DAT_c0842518 = kmem_cache_create("anon_vma_chain",0x20,4,0x40000,0);
  return;
}
