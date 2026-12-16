// 功能：devres 回调：释放通过 dmam_declare_coherent_memory 声明的 DMA 一致内存。
// 名称：dmam_coherent_decl_release
// 地址：0xc058be5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dmam_coherent_decl_release(int param_1)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    dma_release_coherent_memory();
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return;
}
