// 功能：为设备预留一块连续 DMA 内存区：调用 cma_declare_contiguous 分配 CMA 区域，成功后取回基址和大小并登记 early fixup。
// 名称：dma_contiguous_reserve_area
// 地址：0xc07ebda4
// 组件：Linux
// 反编译器：Ghidra 12.2

int dma_contiguous_reserve_area
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
              undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = cma_declare_contiguous(param_2,param_1,param_3,0,0,param_5,param_4);
  if (iVar1 == 0) {
    uVar2 = cma_get_base(*param_4);
    uVar3 = cma_get_size(*param_4);
    dma_contiguous_early_fixup(uVar2,uVar3);
  }
  return iVar1;
}
