// 功能：将调用转交给 __get_free_pages。
// 名称：get_zeroed_page
// 地址：0xc0467e48
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_zeroed_page(uint param_1)

{
  __get_free_pages(param_1 | 0x8000,0);
  return;
}
