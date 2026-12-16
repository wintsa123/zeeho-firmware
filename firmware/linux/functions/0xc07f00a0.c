// 功能：创建 IPv4 FIB 使用的 ip_fib_alias 与 ip_fib_trie 两个 slab 缓存。
// 名称：fib_trie_init
// 地址：0xc07f00a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_trie_init(void)

{
  DAT_c0802e10 = kmem_cache_create("ip_fib_alias",0x20,0,0x40000,0);
  DAT_c0802e14 = kmem_cache_create("ip_fib_trie",0x20,0,0x40000,0);
  return;
}
