// 功能：no-op 直接映射 DMA 的 scatter-gather 映射：遍历 sg 表各条目，检查 page 非空(否则触发 udf)，按 ((page-PAGE_OFFSET)>>5)*4096 + offset 计算 dma_address 并写回，计数后返回条目数。
// 名称：dma_noop_map_sg
// 地址：0xc06c8d90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dma_noop_map_sg(undefined4 param_1,uint *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;

  if (0 < param_3) {
    iVar2 = 0;
    do {
      if ((*param_2 & 0xfffffffc) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06c8dd8);
        (*pcVar1)();
      }
      iVar2 = iVar2 + 1;
      param_2[3] = ((int)((*param_2 & 0xfffffffc) - _DAT_c08424f8) >> 5) * 0x1000 + param_2[1];
      param_2 = (uint *)sg_next();
    } while (param_3 != iVar2);
  }
  return param_3;
}
