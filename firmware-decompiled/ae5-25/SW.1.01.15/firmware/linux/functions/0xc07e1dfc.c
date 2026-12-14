// 功能：为 chunkmem 保留 CMA 连续内存区：打印请求地址/长度/上限，调用 dma_contiguous_reserve_area 申请，成功则把返回基址记入全局变量，失败打印错误。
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
