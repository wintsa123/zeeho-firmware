// 功能：为 HCD 创建按固定大小分类的 DMA 缓冲池（4 档大小），任一步失败则回滚销毁已创建的池。
// 名称：hcd_buffer_create
// 地址：0xc05c5f58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hcd_buffer_create(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char acStack_30 [16];

  if ((*(int *)(*param_1 + 0xcc) != 0) || (*(int *)(param_1[0x27] + 0x10) << 0x1e < 0)) {
    piVar4 = param_1 + 0x47;
    piVar1 = piVar4;
    piVar3 = &DAT_c0825300;
    do {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        snprintf(acStack_30,0x10,"buffer-%d",iVar2);
        iVar2 = dma_pool_create(acStack_30,*param_1,iVar2,iVar2,0);
        *piVar1 = iVar2;
        if (iVar2 == 0) {
          do {
            piVar1 = piVar4 + 1;
            if (*piVar4 != 0) {
              dma_pool_destroy();
              *piVar4 = 0;
            }
            piVar4 = piVar1;
          } while (piVar1 != param_1 + 0x4b);
          return 0xfffffff4;
        }
      }
      piVar1 = piVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (piVar1 != param_1 + 0x4b);
  }
  return 0;
}
