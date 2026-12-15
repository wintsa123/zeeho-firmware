// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：DCACHE_CLEAN
// 地址：0xc0417c38
// 组件：Linux
// 反编译器：Ghidra 12.2

void DCACHE_CLEAN(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  disableIRQinterrupts();
  v7_dma_map_area(param_2,param_3,1);
  return;
}
