// 功能：创建 XFRM 安全路径结构使用的 secpath_cache slab 缓存。
// 名称：xfrm_input_init
// 地址：0xc07f1ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_input_init(void)

{
  DAT_c0802fc4 = kmem_cache_create("secpath_cache",0x20,0,0x42000,0);
  return;
}
