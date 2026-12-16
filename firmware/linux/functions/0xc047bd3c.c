// 功能：swap 缺页核心：按 PTE 的 swap entry 调 lookup_swap_cache/read_swap_cache_async/swapin_readahead 取页并加锁，建立 anon rmap、设置 PTE，处理 reuse_swap_page 独占优化与 swap 释放，返回 VM_FAULT 结果。
// 名称：do_swap_page
// 地址：0xc047bd3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint do_swap_page(int *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 auStack_30 [4];
  int iStack_2c;

  uVar5 = (param_2 & 0x7c) * 0x800000;
  uVar12 = uVar5 | param_2 >> 7;
  iVar11 = *param_1;
  if (0x3a000000 < uVar5) {
    migration_entry_wait(*(undefined4 *)(iVar11 + 0x20),param_1[3],param_1[1]);
    return 0;
  }
  puVar6 = *(uint **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x448);
  if (puVar6 != (uint *)0x0) {
    *puVar6 = *puVar6 | 1;
  }
  uVar5 = 0;
  puVar6 = (uint *)lookup_swap_cache(uVar12);
  if (puVar6 == (uint *)0x0) {
    uVar5 = 4;
    puVar6 = (uint *)swapin_readahead(uVar12,0x24200ca,iVar11,param_1[1]);
    if (puVar6 == (uint *)0x0) {
      uVar12 = *(uint *)param_1[3];
      uVar5 = (param_1[1] & 0x1fffffU) >> 0xc;
      param_1[5] = *(int *)(iVar11 + 0x20) + 0x38;
      iVar11 = (uVar12 & 0xfffff000) + 0x7f000000;
      param_1[4] = iVar11 + uVar5 * 4;
      puVar6 = *(uint **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x448);
      uVar5 = (uint)(*(uint *)(iVar11 + uVar5 * 4) == param_2);
      if (puVar6 == (uint *)0x0) {
        return uVar5;
      }
      *puVar6 = *puVar6 & 0xfffffffe;
      return uVar5;
    }
  }
  uVar3 = *(undefined4 *)(iVar11 + 0x20);
  iVar14 = param_1[2];
  if ((int)(puVar6[5] << 0x1f) < 0) {
    puVar7 = (uint *)(puVar6[5] - 1);
  }
  else {
    puVar7 = puVar6;
  }
  disableIRQinterrupts();
  uVar2 = *puVar7;
  *puVar7 = uVar2 | 1;
  if (((int)(uVar2 << 0x1f) < 0) &&
     (iVar14 = __lock_page_or_retry(puVar6,uVar3,iVar14), iVar14 == 0)) {
    puVar7 = *(uint **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x448);
    if (puVar7 != (uint *)0x0) {
      *puVar7 = *puVar7 & 0xfffffffe;
    }
    uVar5 = uVar5 | 0x400;
  }
  else {
    puVar7 = *(uint **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x448);
    if (puVar7 != (uint *)0x0) {
      *puVar7 = *puVar7 & 0xfffffffe;
    }
    if (((~(*puVar6 >> 0xf) & 1) == 0) && (puVar6[7] == uVar12)) {
      uVar2 = *(uint *)param_1[3];
      uVar8 = (param_1[1] & 0x1fffffU) >> 0xc;
      param_1[5] = *(int *)(iVar11 + 0x20) + 0x38;
      iVar14 = (uVar2 & 0xfffff000) + 0x7f000000;
      param_1[4] = iVar14 + uVar8 * 4;
      if (*(uint *)(iVar14 + uVar8 * 4) == param_2) {
        if ((int)(puVar6[5] << 0x1f) < 0) {
          puVar7 = (uint *)(puVar6[5] - 1);
        }
        else {
          puVar7 = puVar6;
        }
        uVar2 = *puVar7;
        if ((int)(uVar2 << 0x1c) < 0) {
          piVar4 = (int *)(*(int *)(iVar11 + 0x20) + 0x148);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          piVar4 = (int *)(*(int *)(iVar11 + 0x20) + 0x14c);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + -1;
          uVar9 = *(uint *)(iVar11 + 0x24);
          uVar8 = ((int)puVar6 - _DAT_c08424f8 >> 5) * 0x1000;
          uVar10 = uVar9 | uVar8;
          uVar13 = 0;
          if ((param_1[2] << 0x1f < 0) && (iVar14 = reuse_swap_page(puVar6,0), iVar14 != 0)) {
            uVar5 = uVar5 | 8;
            if (*(int *)(iVar11 + 0x28) << 0x1e < 0) {
              uVar10 = uVar9 & 0xffffff7f | uVar8;
            }
            uVar10 = uVar10 | 0x40;
            param_1[2] = param_1[2] & 0xfffffffe;
            uVar13 = (uVar2 & 0xf) >> 3;
          }
          if (((uint)param_1[1] < 0xbf000000) && ((~uVar10 & 0x103) == 0)) {
            iStack_2c = param_1[4];
            __sync_icache_dcache(uVar10);
            uVar3 = 0x800;
            iVar14 = iStack_2c;
          }
          else {
            uVar3 = 0;
            iVar14 = param_1[4];
          }
          (*DAT_c078d024)(iVar14,uVar10,uVar3);
          do_page_add_anon_rmap(puVar6,iVar11,param_1[1],uVar13);
          activate_page(puVar6);
          swap_free(uVar12);
          if ((_DAT_c084320c <= _DAT_c0843208 * 2) && (-1 < *(int *)(iVar11 + 0x28) << 0x12)) {
            if ((int)(puVar6[5] << 0x1f) < 0) {
              puVar7 = (uint *)(puVar6[5] - 1);
            }
            else {
              puVar7 = puVar6;
            }
            if (-1 < (int)(*puVar7 << 0xb)) goto LAB_c047beda;
          }
          try_to_free_swap(puVar6);
LAB_c047beda:
          unlock_page(puVar6);
          if (-1 < param_1[2] << 0x1f) {
            return uVar5;
          }
          uVar12 = do_wp_page(param_1,uVar10);
          if ((uVar12 & 0x873) == 0) {
            return uVar5 | uVar12;
          }
          return uVar12 & 0x873;
        }
        uVar5 = 2;
      }
    }
    unlock_page(puVar6);
  }
  if ((int)(puVar6[5] << 0x1f) < 0) {
    puVar6 = (uint *)(puVar6[5] - 1);
  }
  puVar7 = puVar6 + 4;
  HintPreloadData(puVar7);
  do {
    ExclusiveAccess(puVar7);
    uVar12 = *puVar7;
    bVar1 = (bool)hasExclusiveAccess(puVar7);
  } while (!bVar1);
  *puVar7 = uVar12 - 1;
  if (uVar12 - 1 == 0) {
    __put_page(puVar6);
    return uVar5;
  }
  return uVar5;
}
