// 功能：将调用转交给 setup_sgl，不传入参数。
// 名称：__kfifo_dma_out_prepare
// 地址：0xc053c018
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfifo_dma_out_prepare(void)

{
  setup_sgl();
  return;
}
