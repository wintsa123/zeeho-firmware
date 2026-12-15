// 功能：将调用转交给 __dma_alloc，不传入参数。
// 名称：arm_coherent_dma_alloc
// 地址：0xc0412224
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arm_coherent_dma_alloc(void)

{
  __dma_alloc();
  return;
}
