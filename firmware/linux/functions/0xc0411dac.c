// 功能：DMA PTE 更新回调：将物理页地址与属性 OR 后写入页表项
// 名称：__dma_update_pte
// 地址：0xc0411dac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dma_update_pte(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  (*DAT_c078d024)(param_1,*param_4 | param_3 + 0x40000000U & 0xfffff000,0);
  return 0;
}
