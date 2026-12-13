// 功能：功能未能确认；可见对 dma_contiguous_reserve_area、printk 的调用。
// 名称：sp_bootup_prot_reserve_cma
// 地址：0xc07e20b2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_bootup_prot_reserve_cma(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_1c;

  puVar2 = (undefined4 *)&DAT_c08362e0;
  for (iVar3 = 0; iVar3 < _DAT_c08362dc; iVar3 = iVar3 + 1) {
    iVar1 = dma_contiguous_reserve_area(*puVar2,puVar2[1],DAT_c07f90b0,&uStack_1c,1);
    if (iVar1 == 0) {
      (&DAT_c0805ab4)[iVar3 * 0x58] = uStack_1c;
    }
    else {
      printk(&DAT_c074b090,iVar1,puVar2[1],*puVar2);
    }
    puVar2 = puVar2 + 2;
  }
  return;
}
