// 功能：初始化 socket 缓冲区缓存：创建 skbuff_head_cache 与 skbuff_fclone_cache 两个 slab 缓存。
// 名称：skb_init
// 地址：0xc07edc18
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_init(void)

{
  DAT_c0800e14 = kmem_cache_create("skbuff_head_cache",0xb8,0,0x42000,0);
  DAT_c0800e18 = kmem_cache_create("skbuff_fclone_cache",0x178,0,0x42000,0);
  return;
}
