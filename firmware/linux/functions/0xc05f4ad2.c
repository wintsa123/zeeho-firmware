// 功能：释放 TRB ring：把 DMA 内存归还给一致性池或 arm_dma_free，然后释放 ring 结构。
// 名称：trb_ring_free
// 地址：0xc05f4ad2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f4b68) */
/* WARNING: Removing unreachable block (ram,0xc05f4b12) */
/* WARNING: Removing unreachable block (ram,0xc05f4b1c) */
/* WARNING: Removing unreachable block (ram,0xc05f4b5a) */
/* WARNING: Removing unreachable block (ram,0xc05f4b72) */
/* WARNING: Removing unreachable block (ram,0xc05f4b36) */

void trb_ring_free(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1[2];
  iVar2 = *param_1;
  iVar4 = param_1[1];
  iVar1 = dma_release_from_coherent(0,0x20 - LZCOUNT(iVar3 * 0x20 - 1U >> 0xc),iVar2);
  if ((iVar1 == 0) && (iVar2 != 0)) {
    arm_dma_free(0,iVar3 * 0x20,iVar2,iVar4,0);
  }
  kfree(param_1);
  return;
}
