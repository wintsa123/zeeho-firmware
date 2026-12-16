// 功能：释放设备通过 dma_declare_coherent_memory 声明的内存区。
// 名称：dma_release_declared_memory
// 地址：0xc058c0b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dma_release_declared_memory(int param_1)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    dma_release_coherent_memory();
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return;
}
