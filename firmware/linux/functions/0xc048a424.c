// 功能：将调用转交给 dma_pool_destroy。
// 名称：dmam_pool_release
// 地址：0xc048a424
// 组件：Linux
// 反编译器：Ghidra 12.2

void dmam_pool_release(undefined4 param_1,undefined4 *param_2)

{
  dma_pool_destroy(*param_2);
  return;
}
