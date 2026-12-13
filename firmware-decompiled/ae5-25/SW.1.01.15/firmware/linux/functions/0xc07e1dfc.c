// 功能：功能未能确认；可见对 printk、dma_contiguous_reserve_area 的调用。
// 名称：chunkmem_reserve_cma
// 地址：0xc07e1dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void chunkmem_reserve_cma(void)

{
  int iVar1;
  undefined4 auStack_14 [2];

  printk("chunkmem reserving addr:0x%X size:0x%X limit:0x%X\n",0,0xffffffff,DAT_c07f90b0);
  iVar1 = dma_contiguous_reserve_area(0xffffffff,0,DAT_c07f90b0,auStack_14,1);
  if (iVar1 == 0) {
    DAT_c0805884 = auStack_14[0];
  }
  else {
    printk(&DAT_c074ab38,"chunkmem_reserve_cma",iVar1);
  }
  return;
}
