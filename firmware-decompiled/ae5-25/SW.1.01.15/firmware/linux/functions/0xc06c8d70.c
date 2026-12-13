// 功能：功能未能确认；DMA的分配路径（dma_noop_alloc），调用 __get_free_pages。
// 名称：dma_noop_alloc
// 地址：0xc06c8d70
// 组件：Linux
// 反编译器：Ghidra 12.2

void dma_noop_alloc(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __get_free_pages(param_4,0x20 - LZCOUNT(param_2 - 1U >> 0xc));
  if (iVar1 != 0) {
    *param_3 = iVar1 + -0x7f000000;
  }
  return;
}
