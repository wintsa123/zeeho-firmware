// 功能：解除内核虚拟区间页表：遍历 pgd/pud/pmd/pte，清除有效 PTE 并释放变空页表页，批量刷新内核 TLB；用于 vmalloc/vmap 区域释放。
// 名称：vunmap_page_range
// 地址：0xc0482a84
// 组件：Linux
// 反编译器：Ghidra 12.2

void vunmap_page_range(uint param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;

  if (param_2 <= param_1) {
                    /* WARNING: Subroutine does not return */
    vunmap_page_range_part_0();
  }
  puVar4 = (uint *)(&DAT_c0404000 + (param_1 >> 0x15) * 8);
  do {
    while( true ) {
      uVar3 = param_1 + 0x200000 & 0xffe00000;
      uVar1 = *puVar4;
      if (uVar3 - 1 < param_2 - 1) break;
      uVar3 = param_2;
      if (uVar1 == 0) {
        return;
      }
joined_r0xc0482ad8:
      if ((int)(uVar1 << 0x1e) < 0) {
        pmd_clear_bad(puVar4);
        param_1 = uVar3;
      }
      else {
        puVar2 = (uint *)((uVar1 & 0xfffff000) + 0x7f000000 + ((param_1 & 0x1fffff) >> 0xc) * 4);
        do {
          uVar1 = *puVar2;
          (*DAT_c078d024)(puVar2,0);
          if ((uVar1 != 0) && ((uVar1 & 1) == 0)) {
            warn_slowpath_null("mm/vmalloc.c",0x45);
          }
          param_1 = param_1 + 0x1000;
          puVar2 = puVar2 + 1;
        } while (param_1 != uVar3);
      }
      puVar4 = puVar4 + 2;
      if (param_2 == param_1) {
        return;
      }
    }
    if (uVar1 != 0) goto joined_r0xc0482ad8;
    puVar4 = puVar4 + 2;
    param_1 = uVar3;
    if (param_2 == uVar3) {
      return;
    }
  } while( true );
}
