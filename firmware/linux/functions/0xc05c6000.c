// 功能：为 HCD 分配 DMA 缓冲：按请求大小选择 dma_pool 分配，其他路径尝试 coherent 内存或 HCD 驱动提供的自定义分配回调。
// 名称：hcd_buffer_alloc
// 地址：0xc05c6000
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05c6070) */

undefined4 hcd_buffer_alloc(int *param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 auStack_24 [2];

  if (param_2 == 0) {
    return 0;
  }
  iVar5 = *param_1;
  if ((*(int *)(iVar5 + 0xcc) == 0) && (-1 < *(int *)(param_1[0x27] + 0x10) << 0x1e)) {
    *param_4 = 0xffffffff;
    uVar1 = __kmalloc(param_2,param_3);
  }
  else {
    iVar2 = 0;
    puVar3 = &DAT_c0825300;
    do {
      if (param_2 <= *puVar3) {
        uVar1 = dma_pool_alloc(param_1[iVar2 + 0x47],param_3,param_4);
        return uVar1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 != 4);
    if ((iVar5 == 0) || (puVar4 = *(undefined4 **)(iVar5 + 0xf0), puVar4 == (undefined4 *)0x0)) {
      puVar4 = &DAT_c0805024;
    }
    iVar2 = dma_alloc_from_coherent(iVar5,param_2,param_4,auStack_24);
    if (iVar2 != 0) {
      return auStack_24[0];
    }
    if ((code *)*puVar4 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*(code *)*puVar4)(iVar5,param_2,param_4,param_3,0);
    }
  }
  return uVar1;
}
