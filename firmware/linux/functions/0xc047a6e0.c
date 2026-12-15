// 功能：把物理 PFN 范围映射给用户 VMA：按 pmd 逐段调用 remap_pmd_range/remap_pte_range，用 vm_page_prot 写入 PTE，处理对齐/边界与 mmu notifier，最后刷新 TLB。
// 名称：remap_pfn_range
// 地址：0xc047a6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 remap_pfn_range(uint *param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;

  uVar2 = param_1[8];
  uVar8 = (param_4 + 0xfffU & 0xfffff000) + param_2;
  if ((param_1[10] & 0x28) == 0x20) {
    if ((*param_1 != param_2) || (param_1[1] != uVar8)) {
      return 0xffffffea;
    }
    param_1[0x13] = param_3;
  }
  param_1[10] = param_1[10] | 0x4044400;
  if (uVar8 <= param_2) {
LAB_c047a7c4:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc047a7c4);
    (*pcVar1)();
  }
  uVar6 = param_2 >> 0xc;
  puVar10 = (uint *)(*(int *)(uVar2 + 0x24) + (param_2 >> 0x15) * 8);
  iVar4 = param_3 - uVar6;
  flush_cache_range(param_1,param_2,uVar8);
  do {
    uVar11 = param_2 + 0x200000 & 0xffe00000;
    if (uVar8 - 1 <= uVar11 - 1) {
      uVar11 = uVar8;
    }
    if (puVar10 == (uint *)0x0) {
      return 0xfffffff4;
    }
    uVar5 = *puVar10;
    if (uVar5 == 0) {
      iVar9 = __pte_alloc(uVar2,puVar10,param_2);
      if (iVar9 != 0) {
        return 0xfffffff4;
      }
      uVar5 = *puVar10;
    }
    piVar7 = (int *)((uVar5 & 0xfffff000) + 0x7f000000 + (uVar6 & 0x1ff) * 4);
    if (piVar7 == (int *)0x0) {
      return 0xfffffff4;
    }
    iVar9 = (uVar6 + iVar4) * 0x1000 - param_2;
    do {
      if (*piVar7 != 0) goto LAB_c047a7c4;
      uVar6 = iVar9 + param_2 | param_5;
      uVar3 = 0;
      if ((param_2 < 0xbf000000) && ((~uVar6 & 0x103) == 0)) {
        __sync_icache_dcache(uVar6);
        uVar3 = 0x800;
      }
      param_2 = param_2 + 0x1000;
      (*DAT_c078d024)(piVar7,uVar6,uVar3);
      piVar7 = piVar7 + 1;
    } while (uVar11 != param_2);
    puVar10 = puVar10 + 2;
    if (uVar8 == uVar11) {
      return 0;
    }
    uVar6 = param_2 >> 0xc;
  } while( true );
}
