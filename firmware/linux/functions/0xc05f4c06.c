// 功能：分配 DMA 池描述结构、维护可用块信息并初始化互斥锁。
// 名称：sp_dma_pool_create
// 地址：0xc05f4c06
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * sp_dma_pool_create(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__kmalloc(param_2 * 0xc + 0x1c,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = param_2;
    *puVar1 = param_1;
    puVar1[3] = puVar1 + 7;
    __mutex_init(puVar1 + 4,"&pool->lock",&DAT_c084b028);
  }
  return puVar1;
}
