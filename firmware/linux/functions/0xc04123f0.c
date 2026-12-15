// 功能：DMA scatter-gather 设备方向同步：逐项调用架构 sync_single_for_device
// 名称：arm_dma_sync_sg_for_device
// 地址：0xc04123f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void arm_dma_sync_sg_for_device(int param_1,int param_2,int param_3,undefined4 param_4)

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
      (*(code *)puVar2[0xb])
                (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),param_4);
      param_2 = sg_next(param_2);
    } while (param_3 != iVar1);
  }
  return;
}
