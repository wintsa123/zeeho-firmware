// 功能：解除单页 DMA 映射：若 DMA 地址源自 SWIOTLB 反弹池则调用 swiotlb_tbl_unmap_single 归还槽位并恢复原物理地址。
// 名称：swiotlb_unmap_page
// 地址：0xc0543944
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swiotlb_unmap_page(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  uVar1 = param_2 >> 0xc;
  if (param_1 != 0) {
    uVar1 = uVar1 + *(int *)(param_1 + 0xd8);
  }
  uVar1 = (param_2 & 0xfff) + uVar1 * 0x1000;
  if (param_4 == 3) {
                    /* WARNING: Subroutine does not return */
    unmap_single_part_0();
  }
  if ((uVar1 < _DAT_c0848100) || (_DAT_c08480ec <= uVar1)) {
    return;
  }
  swiotlb_tbl_unmap_single();
  return;
}
