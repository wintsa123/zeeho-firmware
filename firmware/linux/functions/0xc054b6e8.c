// 功能：将调用转交给 fb_alloc_cmap_gfp，不传入参数。
// 名称：fb_alloc_cmap
// 地址：0xc054b6e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_alloc_cmap(void)

{
  fb_alloc_cmap_gfp();
  return;
}
