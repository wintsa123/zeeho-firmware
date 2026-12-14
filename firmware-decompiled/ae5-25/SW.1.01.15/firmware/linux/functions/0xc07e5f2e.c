// 功能：初始化匿名 VMA 缓存：创建 anon_vma（带 init 构造函数）与 anon_vma_chain 两个 slab 缓存，后者按 4 字节对齐。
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
