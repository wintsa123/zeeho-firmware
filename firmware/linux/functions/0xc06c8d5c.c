// 功能：将调用转交给 free_pages。
// 名称：dma_noop_free
// 地址：0xc06c8d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dma_noop_free(undefined4 param_1,int param_2,undefined4 param_3)

{
  free_pages(param_3,0x20 - LZCOUNT(param_2 - 1U >> 0xc));
  return;
}
