// 功能：建立 vmalloc 映射但不刷 TLB：从 addr 起遍历页表，逐页 vmap_pte_range/vmap_pmd_range 安装 PTE（给定 prot 与 page 数组），返回结束地址或错误。
// 名称：vmap_page_range_noflush
// 地址：0xc0482b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vmap_page_range_noflush(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;

  if (param_2 <= param_1) {
                    /* WARNING: Subroutine does not return */
    vunmap_page_range_part_0();
  }
  iVar7 = 0;
  puVar6 = (uint *)(&DAT_c0404000 + (param_1 >> 0x15) * 8);
  while( true ) {
    uVar5 = param_1 + 0x200000 & 0xffe00000;
    if (param_2 - 1 <= uVar5 - 1) {
      uVar5 = param_2;
    }
    if (puVar6 == (uint *)0x0) {
      return -0xc;
    }
    uVar3 = *puVar6;
    if (uVar3 == 0) {
      iVar1 = __pte_alloc_kernel(puVar6,param_1);
      if (iVar1 != 0) {
        return -0xc;
      }
      uVar3 = *puVar6;
    }
    piVar4 = (int *)((uVar3 & 0xfffff000) + 0x7f000000 + ((param_1 & 0x1fffff) >> 0xc) * 4);
    if (piVar4 == (int *)0x0) break;
    piVar8 = (int *)(param_4 + iVar7 * 4);
    do {
      if (*piVar4 != 0) {
        warn_slowpath_null("mm/vmalloc.c",0x88);
        return -0xc;
      }
      if (*piVar8 == 0) {
        warn_slowpath_null("mm/vmalloc.c",0x8a);
        return -0xc;
      }
      uVar3 = param_3 | (*piVar8 - _DAT_c08424f8 >> 5) * 0x1000;
      uVar2 = 0;
      if ((param_1 < 0xbf000000) && ((~uVar3 & 0x103) == 0)) {
        __sync_icache_dcache(uVar3);
        uVar2 = 0x800;
      }
      param_1 = param_1 + 0x1000;
      iVar7 = iVar7 + 1;
      (*DAT_c078d024)(piVar4,uVar3,uVar2);
      piVar4 = piVar4 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar5 != param_1);
    puVar6 = puVar6 + 2;
    if (param_2 == param_1) {
      return iVar7;
    }
  }
  return -0xc;
}
