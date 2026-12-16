// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：DCACHE_INVALIDATE
// 地址：0xc0417c50
// 组件：Linux
// 反编译器：Ghidra 12.2

void DCACHE_INVALIDATE(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  disableIRQinterrupts();
  v7_dma_unmap_area(param_2,param_3,2);
  return;
}
