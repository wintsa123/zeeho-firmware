// 功能：将调用转交给 nr_free_zone_pages。
// 名称：nr_free_buffer_pages
// 地址：0xc0465d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nr_free_buffer_pages(void)

{
  nr_free_zone_pages(0);
  return;
}
