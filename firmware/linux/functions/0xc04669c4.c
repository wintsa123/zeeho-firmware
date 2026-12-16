// 功能：将调用转交给 __free_pages。
// 名称：free_pages.part.0
// 地址：0xc04669c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_pages_part_0(int param_1)

{
  __free_pages(_DAT_c08424f8 + (param_1 + 0x40000000U >> 0xc) * 0x20);
  return;
}
