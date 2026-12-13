// 功能：功能未能确认；可见对 kmem_cache_create、nr_free_buffer_pages 的调用。
// 名称：buffer_init
// 地址：0xc07e7fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int buffer_init(void)

{
  int iVar1;

  DAT_c08009f4 = kmem_cache_create("buffer_head",0x40,0,0x160000,0);
  iVar1 = nr_free_buffer_pages();
  _DAT_c08448e8 = (uint)(iVar1 * 10) / 100 << 6;
  return iVar1 * 0x33333336;
}
