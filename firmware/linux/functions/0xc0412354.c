// 功能：DMA scatter-gather 解除映射：对每个 sg 项调用架构 unmap_page 操作
// 名称：arm_dma_unmap_sg
// 地址：0xc0412354
// 组件：Linux
// 反编译器：Ghidra 12.2

void arm_dma_unmap_sg(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    puVar2 = &DAT_c0805024;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0xf0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = &DAT_c0805024;
    }
  }
  if (0 < param_3) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      (*(code *)puVar2[5])
                (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),param_4,param_5
                );
      param_2 = sg_next(param_2);
    } while (param_3 != iVar1);
  }
  return;
}
