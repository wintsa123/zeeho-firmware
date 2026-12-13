// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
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
