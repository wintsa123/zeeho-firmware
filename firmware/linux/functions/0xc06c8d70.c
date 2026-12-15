// 功能：no-op 直接映射 DMA 分配：按 size 用 __get_free_pages(GFP 参数, get_order(size)) 分配连续页，成功时把总线地址写为 virt-PAGE_OFFSET(0x7f000000)；失败不填地址。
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
