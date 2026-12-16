// 功能：在声明的 DMA 一致内存位图中标记指定 pfn 范围已占用，冲突返回错误。
// 名称：dma_mark_declared_memory_occupied
// 地址：0xc058c1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int dma_mark_declared_memory_occupied(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0xe8);
  iVar1 = -0x16;
  if (piVar3 != (int *)0x0) {
    disableIRQinterrupts();
    uVar2 = param_2 - piVar3[1] >> 0xc;
    iVar1 = bitmap_allocate_region
                      (piVar3[5],uVar2,0x20 - LZCOUNT(param_3 + -1 + (param_2 & 0xfff) >> 0xc));
    if (iVar1 == 0) {
      iVar1 = *piVar3 + uVar2 * 0x1000;
    }
  }
  return iVar1;
}
