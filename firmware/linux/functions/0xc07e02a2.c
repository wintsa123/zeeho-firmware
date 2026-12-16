// 功能：初始化 dma_coherent_pool_size。
// 名称：init_dma_coherent_pool_size
// 地址：0xc07e02a2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_dma_coherent_pool_size(int param_1)

{
  code *pcVar1;

  if (_DAT_c08361f8 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e02ae);
    (*pcVar1)();
  }
  if (DAT_c0805020 == 0x40000) {
    DAT_c0805020 = param_1;
  }
  return;
}
