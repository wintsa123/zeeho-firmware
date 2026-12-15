// 功能：为设备分配一致 DMA 内存：用 __get_free_pages 按阶数申请低地址内存并清零，经 map_single 建立 DMA 地址（必要时走 SWIOTLB 反弹），失败则 free_pages 并打印掩码调试信息返回 0，成功写出 dma_handle 并返回虚拟地址。
// 名称：swiotlb_alloc_coherent
// 地址：0xc0543590
// 组件：Linux
// 反编译器：Ghidra 12.2

uint swiotlb_alloc_coherent(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar7 = param_2 - 1;
  iVar6 = 0x20 - LZCOUNT(uVar7 >> 0xc);
  if (param_1 == 0) {
    uVar1 = __get_free_pages(param_4,iVar6);
    if (uVar1 == 0) {
      iVar3 = map_single(0,0,param_2,2);
      if (iVar3 == -1) goto LAB_c05436e2;
      uVar1 = iVar3 + 0x7f000000;
    }
    else {
      iVar3 = uVar1 + 0x81000000;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xd0);
    iVar5 = *(int *)(param_1 + 0xd4);
    if (uVar4 == 0 && iVar5 == 0) {
      uVar1 = __get_free_pages(param_4,iVar6);
      uVar4 = 0xffffffff;
      iVar5 = 0;
      if (uVar1 != 0) {
        *param_3 = (uVar1 & 0xfff) +
                   ((uVar1 + 0x81000000 >> 0xc) - *(int *)(param_1 + 0xd8)) * 0x1000;
        goto joined_r0xc054363c;
      }
LAB_c05435c8:
      uVar2 = map_single(param_1,0,param_2,2);
    }
    else {
      uVar1 = __get_free_pages(param_4,iVar6);
      if (uVar1 == 0) goto LAB_c05435c8;
      iVar3 = (uVar1 & 0xfff) + ((uVar1 + 0x81000000 >> 0xc) - *(int *)(param_1 + 0xd8)) * 0x1000;
      if (iVar5 != 0 || uVar7 + iVar3 <= uVar4) goto LAB_c0543602;
      free_pages(uVar1,iVar6);
      uVar2 = map_single(param_1,0,param_2,2);
    }
    if (uVar2 == 0xffffffff) {
LAB_c05436e2:
      iVar6 = *(int *)(param_1 + 0x2c);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 8);
      }
      printk(&DAT_c0762128,iVar6,param_2);
      dump_stack();
      return 0;
    }
    uVar1 = uVar2 + 0x7f000000;
    iVar3 = (uVar2 & 0xfff) + ((uVar2 >> 0xc) - *(int *)(param_1 + 0xd8)) * 0x1000;
    if (iVar5 == 0 && uVar4 < uVar7 + iVar3) {
      printk("hwdev DMA mask = 0x%016Lx, dev_addr = 0x%016Lx\n",0,uVar4,iVar5,iVar3,0);
      swiotlb_tbl_unmap_single(param_1,uVar2,param_2,1);
      goto LAB_c05436e2;
    }
  }
LAB_c0543602:
  *param_3 = iVar3;
joined_r0xc054363c:
  if (param_2 == 0) {
    return uVar1;
  }
  __memzero(uVar1,param_2);
  return uVar1;
}
