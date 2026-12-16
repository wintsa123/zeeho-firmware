// 功能：按页执行 DMA cache 维护：把页帧号换算成内核虚拟地址并调用给定的 cache 操作函数
// 名称：dma_cache_maint_page
// 地址：0xc0411dd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dma_cache_maint_page
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
               code *UNRECOVERED_JUMPTABLE)

{
                    /* WARNING: Could not recover jumptable at 0xc0411e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((param_2 & 0xfff) +
             ((param_2 >> 0xc) + (param_1 - _DAT_c08424f8 >> 5)) * 0x1000 + 0x7f000000,param_3,
             param_4);
  return;
}
