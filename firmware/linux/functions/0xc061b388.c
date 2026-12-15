// 功能：将调用转交给 __alloc_page_frag。
// 名称：napi_alloc_frag
// 地址：0xc061b388
// 组件：Linux
// 反编译器：Ghidra 12.2

void napi_alloc_frag(int param_1)

{
  __alloc_page_frag(&DAT_c082e1b0,param_1 + 0x3fU & 0xffffffc0,0x2080120);
  return;
}
