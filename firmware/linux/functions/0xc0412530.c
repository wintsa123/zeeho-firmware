// 功能：DMA 缓冲导出为 scatterlist：校验 pfn 合法性，分配单表项 sg_table 并填入页与长度
// 名称：arm_dma_get_sgtable
// 地址：0xc0412530
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int arm_dma_get_sgtable(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;

  uVar5 = param_4 >> 0xc;
  if (param_1 != 0) {
    uVar5 = uVar5 + *(int *)(param_1 + 0xd8);
  }
  iVar3 = pfn_valid(uVar5);
  uVar2 = _DAT_c08424f8;
  if (iVar3 == 0) {
    return -6;
  }
  uVar5 = _DAT_c08424f8 + uVar5 * 0x20;
  iVar3 = sg_alloc_table(param_2,1,0x24000c0,_DAT_c08424f8,param_4);
  if (iVar3 == 0) {
    puVar4 = (uint *)*param_2;
    if ((uVar2 & 3) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0412594);
      (*pcVar1)();
    }
    puVar4[2] = param_5 + 0xfffU & 0xfffff000;
    *puVar4 = *puVar4 & 3 | uVar5;
    puVar4[1] = 0;
  }
  return iVar3;
}
