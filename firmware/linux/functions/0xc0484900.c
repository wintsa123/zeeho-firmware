// 功能：MADV_FREE 的 PTE 处理：扫描范围内的有效普通页，若在 swap cache 尝试 try_to_free_swap 释放 swap 项；清除 young/dirty 位并写回 old/clean PTE，对 PageSwapBacked 页设置 PG_lazyfree 并在 LRU 上重排，统计释放的 swap 项并更新 TLB/mmu_gather。
// 名称：madvise_free_pte_range
// 地址：0xc0484900
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 madvise_free_pte_range(uint *param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  uint in_cpsr;

  puVar10 = *(uint **)(param_4 + 0x1c);
  uVar5 = *(undefined4 *)(param_4 + 0x18);
  param_1 = (uint *)*param_1;
  puVar6 = (uint *)*puVar10;
  if (param_3 != param_2) {
    iVar11 = 0;
    puVar9 = (uint *)(((uint)param_1 & 0xfffff000) + 0x7f000000 + ((param_2 & 0x1fffff) >> 0xc) * 4)
    ;
    do {
      while( true ) {
        uVar12 = *puVar9;
        if (uVar12 != 0) break;
LAB_c0484956:
        param_2 = param_2 + 0x1000;
        puVar9 = puVar9 + 1;
        if (param_3 == param_2) goto LAB_c0484a50;
      }
      if ((uVar12 & 1) == 0) {
        uVar7 = (uVar12 & 0x7c) * 0x800000;
        param_1 = (uint *)(uVar7 | uVar12 >> 7);
        if (uVar7 < 0x3a000001) {
          free_swap_and_cache(param_1);
          iVar11 = iVar11 + -1;
          param_1 = (uint *)(*DAT_c078d024)(puVar9,0,0);
        }
        goto LAB_c0484956;
      }
      puVar2 = (uint *)vm_normal_page(uVar5,param_2,uVar12);
      param_1 = puVar2;
      if (puVar2 == (uint *)0x0) goto LAB_c0484956;
      if ((int)(*puVar2 << 0x10) < 0) {
LAB_c0484994:
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar8 = (uint *)(puVar2[5] - 1);
        }
        else {
          puVar8 = puVar2;
        }
        disableIRQinterrupts();
        uVar4 = *puVar8;
        param_1 = (uint *)(uVar4 | 1);
        *puVar8 = (uint)param_1;
        uVar7 = in_cpsr & 0xffffff00;
        bVar13 = (in_cpsr >> 0x1b & 1) != 0;
        in_cpsr = uVar7;
        if (-1 < (int)(uVar4 << 0x1f)) {
          if (((int)(*puVar2 << 0x11) < 0) || ((int)(puVar2[5] << 0x1f) < 0)) {
            iVar3 = __page_mapcount(puVar2);
          }
          else {
            iVar3 = puVar2[3] + 1;
          }
          if ((iVar3 == 1) &&
             ((-1 < (int)(*puVar2 << 0x10) || (iVar3 = try_to_free_swap(puVar2), iVar3 != 0)))) {
            uVar4 = puVar2[5];
            iVar3 = uVar4 << 0x1f;
            if (iVar3 < 0) {
              puVar8 = (uint *)(uVar4 - 1);
            }
            else {
              puVar8 = puVar2;
            }
            disableIRQinterrupts();
            *puVar8 = *puVar8 & 0xffffffef;
            in_cpsr = uVar7 & 0xffffff00;
            param_1 = (uint *)unlock_page(puVar2,(uint)(byte)((iVar3 < 0) << 4 | (iVar3 == 0) << 3 |
                                                              ((uVar4 & 2) != 0) << 2 | bVar13) <<
                                                 0x1b);
            goto LAB_c04849f6;
          }
          param_1 = (uint *)unlock_page(puVar2);
          in_cpsr = uVar7;
        }
        goto LAB_c0484956;
      }
      if ((int)(puVar2[5] << 0x1f) < 0) {
        puVar8 = (uint *)(puVar2[5] - 1);
      }
      else {
        puVar8 = puVar2;
      }
      if ((int)(*puVar8 << 0x1b) < 0) goto LAB_c0484994;
LAB_c04849f6:
      if ((uVar12 & 0x42) == 0) goto LAB_c0484956;
      uVar12 = *puVar9;
      (*DAT_c078d024)(puVar9,0);
      param_1 = (uint *)(*DAT_c078d024)(puVar9,uVar12 & 0xffffffbd,0);
      if ((int)(puVar2[5] << 0x1f) < 0) {
        puVar8 = (uint *)(puVar2[5] - 1);
      }
      else {
        puVar8 = puVar2;
      }
      if ((int)(*puVar8 << 0x19) < 0) {
        param_1 = (uint *)deactivate_page(puVar2);
        if (puVar10[1] == 0) goto LAB_c0484a34;
        goto LAB_c0484956;
      }
      if (puVar10[1] != 0) goto LAB_c0484956;
LAB_c0484a34:
      if (param_2 < puVar10[5]) {
        puVar10[5] = param_2;
      }
      param_2 = param_2 + 0x1000;
      if (puVar10[6] < param_2) {
        puVar10[6] = param_2;
      }
      puVar9 = puVar9 + 1;
    } while (param_3 != param_2);
LAB_c0484a50:
    if (iVar11 != 0) {
      puVar10 = puVar6 + 0x53;
      HintPreloadData(puVar10);
      do {
        ExclusiveAccess(puVar10);
        bVar1 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar1);
      *puVar10 = *puVar10 + iVar11;
      param_1 = puVar6;
    }
  }
  _cond_resched(param_1);
  return 0;
}
