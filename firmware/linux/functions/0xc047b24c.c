// 功能：对 [addr,end) 执行页表级解映射：逐级遍历并调用 zap_pte_range 清除 PTE、更新 rss/统计，释放变空页表并经 mmu_gather 批量刷新 TLB，处理 hugetlb 页表。
// 名称：unmap_page_range
// 地址：0xc047b24c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unmap_page_range(int *param_1,undefined4 *param_2,uint param_3,uint param_4,int *param_5)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 in_cr7;
  undefined4 in_cr8;
  uint *puStack_54;
  uint *puStack_40;
  int aiStack_38 [5];

  if (param_4 <= param_3) {
LAB_c047b690:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc047b690);
    (*pcVar1)();
  }
  if (param_1[1] == 0) {
    flush_cache_range(param_2,*param_2,param_2[1]);
    param_1[2] = (int)param_2;
    param_1[6] = 0;
    param_1[5] = -0x41000000;
  }
  puStack_40 = (uint *)(*(int *)(param_2[8] + 0x24) + (param_3 >> 0x15) * 8);
LAB_c047b296:
  puStack_54 = puStack_40;
  uVar7 = param_3 + 0x200000 & 0xffe00000;
  if (param_4 - 1 <= uVar7 - 1) {
    uVar7 = param_4;
  }
LAB_c047b2b2:
  if (*puStack_54 != 0) {
    if (-1 < (int)(*puStack_54 << 0x1e)) {
      iVar9 = *param_1;
LAB_c047b2e8:
      __memzero(aiStack_38,0x10);
      bVar3 = false;
      puVar13 = (uint *)((*puStack_54 & 0xfffff000) + 0x7f000000 + ((param_3 & 0x1fffff) >> 0xc) * 4
                        );
      uVar12 = param_3;
      do {
        param_3 = uVar12 + 0x1000;
        uVar14 = *puVar13;
        if (uVar14 != 0) {
          if ((uVar14 & 1) == 0) {
            if ((param_5 == (int *)0x0) || (*(char *)((int)param_5 + 0xd) != '\0')) {
              if ((uVar14 & 0x7c) * 0x800000 < 0x3a000001) {
                aiStack_38[2] = aiStack_38[2] + -1;
                iVar8 = free_swap_and_cache();
              }
              else {
                puVar10 = (uint *)(_DAT_c08424f8 + (uVar14 >> 7) * 0x20);
                if ((int)(puVar10[5] << 0x1f) < 0) {
                  puVar5 = (uint *)(puVar10[5] - 1);
                }
                else {
                  puVar5 = puVar10;
                }
                if ((~*puVar5 & 1) != 0) goto LAB_c047b690;
                if ((puVar10[5] & 1) == 0) {
                  puVar5 = puVar10;
                }
                else {
                  puVar5 = (uint *)(puVar10[5] - 1);
                }
                if ((int)(puVar5[1] << 0x1f) < 0) {
                  iVar8 = 1;
                }
                else {
                  if ((puVar10[5] & 1) != 0) {
                    puVar10 = (uint *)(puVar10[5] - 1);
                  }
                  iVar8 = 0;
                  if ((*puVar10 & 0x40000) != 0) {
                    iVar8 = 3;
                  }
                }
                aiStack_38[iVar8] = aiStack_38[iVar8] + -1;
                iVar8 = free_swap_and_cache();
              }
              if (iVar8 == 0) {
                print_bad_pte(param_2,uVar12,uVar14,0);
              }
              (*DAT_c078d024)(puVar13,0);
            }
          }
          else {
            puVar10 = (uint *)vm_normal_page(param_2,uVar12,uVar14);
            if (param_5 == (int *)0x0) {
              uVar14 = *puVar13;
              (*DAT_c078d024)(puVar13,0,0);
              if (param_1[1] == 0) {
LAB_c047b40c:
                if (uVar12 < (uint)param_1[5]) {
                  param_1[5] = uVar12;
                }
                if ((uint)param_1[6] < param_3) {
                  param_1[6] = param_3;
                }
              }
              if (puVar10 != (uint *)0x0) {
LAB_c047b42a:
                if ((int)(puVar10[5] << 0x1f) < 0) {
                  puVar5 = (uint *)(puVar10[5] - 1);
                }
                else {
                  puVar5 = puVar10;
                }
                if (-1 < (int)(puVar5[1] << 0x1f)) {
                  if ((int)(uVar14 << 0x19) < 0) {
                    if ((param_5 != (int *)0x0) && ((char)param_5[3] != '\0'))
                    goto joined_r0xc047b4dc;
                    bVar3 = true;
                    set_page_dirty(puVar10);
                  }
                  if (((int)(uVar14 << 0x1e) < 0) && (-1 < (int)(param_2[10] << 0x10))) {
                    mark_page_accessed(puVar10);
                  }
                }
                if ((int)(puVar10[5] << 0x1f) < 0) {
                  puVar5 = (uint *)(puVar10[5] - 1);
                }
                else {
                  puVar5 = puVar10;
                }
                if ((int)(puVar5[1] << 0x1f) < 0) {
                  iVar8 = 1;
                }
                else {
                  if ((int)(puVar10[5] << 0x1f) < 0) {
                    puVar5 = (uint *)(puVar10[5] - 1);
                  }
                  else {
                    puVar5 = puVar10;
                  }
                  if ((*puVar5 & 0x40000) == 0) {
                    iVar8 = 0;
                  }
                  else {
                    iVar8 = 3;
                  }
                }
                aiStack_38[iVar8] = aiStack_38[iVar8] + -1;
                page_remove_rmap(puVar10,0);
                if (((int)(*puVar10 << 0x11) < 0) || ((int)(puVar10[5] << 0x1f) < 0)) {
                  iVar8 = __page_mapcount(puVar10);
                  if (iVar8 < 0) goto LAB_c047b4fc;
LAB_c047b4be:
                  iVar8 = param_1[7];
                  if (iVar8 == param_1[8]) {
LAB_c047b510:
                    bVar3 = true;
                    goto LAB_c047b516;
                  }
                }
                else {
                  if (-1 < (int)(puVar10[3] + 1)) goto LAB_c047b4be;
LAB_c047b4fc:
                  print_bad_pte(param_2,uVar12,uVar14,puVar10);
                  iVar8 = param_1[7];
                  if (iVar8 == param_1[8]) goto LAB_c047b510;
                }
                param_1[7] = iVar8 + 1;
                *(uint **)(param_1[9] + iVar8 * 4) = puVar10;
              }
            }
            else if (puVar10 == (uint *)0x0) {
              uVar14 = *puVar13;
              (*DAT_c078d024)(puVar13,0,0);
              if (param_1[1] == 0) goto LAB_c047b40c;
            }
            else {
              iVar8 = *param_5;
              if ((iVar8 == 0) || (iVar4 = page_rmapping(), iVar8 == iVar4)) {
                uVar14 = *puVar13;
                (*DAT_c078d024)(puVar13,0);
                if (param_1[1] == 0) goto LAB_c047b40c;
                goto LAB_c047b42a;
              }
            }
          }
        }
joined_r0xc047b4dc:
        if (uVar7 == param_3) goto LAB_c047b4e0;
        puVar13 = puVar13 + 1;
        uVar12 = param_3;
      } while( true );
    }
    pmd_clear_bad(puStack_54);
  }
  _cond_resched();
  goto LAB_c047b5b2;
LAB_c047b4e0:
  puVar10 = (uint *)0x0;
LAB_c047b516:
  piVar11 = (int *)(iVar9 + 0x144);
  piVar6 = aiStack_38;
  do {
    if (*piVar6 != 0) {
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = *piVar11 + *piVar6;
    }
    piVar11 = piVar11 + 1;
    piVar6 = piVar6 + 1;
  } while ((int *)(iVar9 + 0x154) != piVar11);
  if (bVar3) {
    if ((param_1[1] == 0) && (param_1[2] != 0)) {
      if (param_1[6] != 0) {
        v7wbi_flush_user_tlb_range(param_1[5]);
        param_1[6] = 0;
        param_1[5] = -0x41000000;
      }
    }
    else {
      DataSynchronizationBarrier(6);
      coprocessor_moveto(0xf,0,2,(uint)*(byte *)(*param_1 + 0x160),in_cr8,in_cr7);
      DataSynchronizationBarrier(7);
    }
  }
  if (!bVar3) goto LAB_c047b650;
  free_pages_and_swap_cache(param_1[9],param_1[7]);
  param_1[7] = 0;
  if (((int *)param_1[9] == param_1 + 10) && (iVar8 = __get_free_pages(0x2000200), iVar8 != 0)) {
    param_1[9] = iVar8;
    param_1[8] = 0x400;
  }
  if ((puVar10 != (uint *)0x0) && (iVar8 = param_1[7], iVar8 != param_1[8])) {
    param_1[7] = iVar8 + 1;
    *(uint **)(param_1[9] + iVar8 * 4) = puVar10;
  }
  if (uVar7 == param_3) {
    _cond_resched();
    uVar7 = param_3;
    goto LAB_c047b5b2;
  }
  goto LAB_c047b2e8;
LAB_c047b650:
  _cond_resched();
  puStack_54 = puStack_54 + 1;
  if (uVar7 == param_3) goto code_r0xc047b662;
  goto LAB_c047b2b2;
code_r0xc047b662:
  uVar7 = param_3;
LAB_c047b5b2:
  puStack_40 = puStack_40 + 2;
  param_3 = uVar7;
  if (param_4 == uVar7) {
    if (param_1[1] == 0) {
      if (param_1[2] == 0) {
        DataSynchronizationBarrier(6);
        coprocessor_moveto(0xf,0,2,(uint)*(byte *)(*param_1 + 0x160),in_cr8,in_cr7);
        DataSynchronizationBarrier(7);
      }
      else if (param_1[6] != 0) {
        v7wbi_flush_user_tlb_range(param_1[5]);
        param_1[6] = 0;
        param_1[5] = -0x41000000;
      }
    }
    return;
  }
  goto LAB_c047b296;
}
