// 功能：释放 DMA 池内存块：在中断关闭下校验块对齐/边界合法性，把块挂回池的空闲链表并更新位图，非法 DMA 地址时打印告警
// 名称：dma_pool_free
// 地址：0xc048a0a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dma_pool_free(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;

  disableIRQinterrupts();
  piVar2 = (int *)*param_1;
  do {
    if (piVar2 == param_1) {
LAB_c048a0ce:
      if (param_1[3] == 0) {
        printk(&DAT_c0754d9c,param_1 + 6,param_2,param_3);
        return;
      }
      dev_err(param_1[3],"dma_pool_free %s, %p/%lx (bad dma)\n",param_1 + 6,param_2,param_3);
      return;
    }
    if (((uint)piVar2[3] <= param_3) && (param_3 - piVar2[3] < (uint)param_1[4])) {
      if (piVar2 != (int *)0x0) {
        iVar1 = piVar2[2];
        piVar2[4] = piVar2[4] + -1;
        *param_2 = piVar2[5];
        piVar2[5] = (int)param_2 - iVar1;
        return;
      }
      goto LAB_c048a0ce;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
