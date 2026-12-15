// 功能：为连续 DMA 区域建立早期内核映射(dma_contiguous_remap)：遍历已记录的区域(DAT_c07f8004 起，共 DAT_c07f8000 项)，把结束地址裁剪到 DAT_c07f90b0 上限，对区间按 2MB(0x200000)分段：清零对应页表项并按段类型写值，用 coprocessor_moveto 更新页表基，v7wbi_flush_kern_tlb_range 刷新 TLB，最后用 iotable_init 保存一份静态映射描述。
// 名称：dma_contiguous_remap
// 地址：0xc07e02e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dma_contiguous_remap(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined1 *puStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  puVar5 = &DAT_c07f8004;
  for (iVar6 = 0; iVar6 < DAT_c07f8000; iVar6 = iVar6 + 1) {
    uVar1 = *puVar5;
    uVar2 = uVar1 + puVar5[1];
    if (DAT_c07f90b0 <= uVar1 + puVar5[1]) {
      uVar2 = DAT_c07f90b0;
    }
    if (uVar1 < uVar2) {
      iStack_20 = uVar2 - uVar1;
      uStack_24 = uVar1 >> 0xc;
      uStack_1c = 0x10;
      puStack_28 = (undefined1 *)(uVar1 + 0x7f000000);
      puVar3 = puStack_28;
      for (puVar4 = puStack_28; uVar7 = (uint)puVar4 >> 0x15,
          puVar4 < (undefined1 *)(uVar2 + 0x7f000000); puVar4 = puVar4 + 0x200000) {
        *(undefined4 *)(&DAT_c0404000 + uVar7 * 8) = 0;
        *(undefined4 *)(uVar7 * 8 + -0x3fbfbffc) = 0;
        puVar3 = &DAT_c0404000 + uVar7 * 8;
        coprocessor_moveto(0xf,0,1,puVar3,in_cr7,in_cr10);
      }
      v7wbi_flush_kern_tlb_range(uVar1 + 0x7f000000,(undefined1 *)(uVar2 + 0x7f000000),puVar3);
      iotable_init(&puStack_28,1);
    }
    puVar5 = puVar5 + 2;
  }
  return;
}
