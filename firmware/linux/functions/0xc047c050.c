// 功能：缺页路径安装 PTE：取得 pte 锁并确认 pte_none，按 vma->vm_page_prot 与写权限设置 PTE、更新 rss/页表统计并通知 mmu notifier，返回 0 或错误。
// 名称：alloc_set_pte
// 地址：0xc047c050
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alloc_set_pte(int *param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_cr7;
  undefined4 in_cr10;

  piVar6 = (int *)param_1[4];
  uVar3 = param_1[2];
  iVar8 = *param_1;
  if (piVar6 == (int *)0x0) {
    uVar5 = *(uint *)param_1[3];
    if (uVar5 == 0) {
      if (param_1[6] == 0) {
        iVar4 = __pte_alloc(*(undefined4 *)(iVar8 + 0x20),(uint *)param_1[3],param_1[1],0,param_4);
        if (iVar4 != 0) {
          return 1;
        }
        uVar5 = *(uint *)param_1[3];
      }
      else {
        param_1[5] = *(int *)(iVar8 + 0x20) + 0x38;
        if (*(int *)param_1[3] == 0) {
          piVar6 = (int *)(*(int *)(iVar8 + 0x20) + 0x30);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          puVar2 = (uint *)param_1[3];
          uVar5 = (param_1[6] - _DAT_c08424f8 >> 5) * 0x1000 + 0x800U | DAT_c08054c8;
          *puVar2 = uVar5;
          puVar2[1] = uVar5 + 0x400;
          coprocessor_moveto(0xf,0,1,puVar2,in_cr7,in_cr10);
          DataSynchronizationBarrier(10);
          param_1[6] = 0;
          uVar5 = *(uint *)param_1[3];
        }
        else {
          uVar5 = *(uint *)param_1[3];
        }
      }
    }
    param_1[5] = *(int *)(iVar8 + 0x20) + 0x38;
    piVar6 = (int *)((uVar5 & 0xfffff000) + 0x7f000000 + ((param_1[1] & 0x1fffffU) >> 0xc) * 4);
    param_1[4] = (int)piVar6;
  }
  if (*piVar6 != 0) {
    return 0x100;
  }
  uVar5 = ((int)param_3 - _DAT_c08424f8 >> 5) * 0x1000;
  uVar7 = *(uint *)(iVar8 + 0x24) | uVar5;
  if ((uVar3 & 1) != 0) {
    if ((int)(*(uint *)(iVar8 + 0x28) << 0x1e) < 0) {
      uVar7 = *(uint *)(iVar8 + 0x24) & 0xffffff7f | uVar5;
    }
    uVar7 = uVar7 | 0x40;
    if ((*(uint *)(iVar8 + 0x28) & 8) == 0) {
      piVar6 = (int *)(*(int *)(iVar8 + 0x20) + 0x148);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      page_add_new_anon_rmap(param_3,iVar8,param_1[1]);
      lru_cache_add_active_or_unevictable(param_3,iVar8);
      goto LAB_c047c0ec;
    }
  }
  if ((int)(param_3[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_3[5] - 1);
  }
  else {
    puVar2 = param_3;
  }
  if ((*puVar2 & 0x40000) == 0) {
    iVar4 = 0x144;
  }
  else {
    iVar4 = 0x150;
  }
  piVar6 = (int *)(*(int *)(iVar8 + 0x20) + iVar4);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
  page_add_file_rmap(param_3,0);
LAB_c047c0ec:
  iVar8 = param_1[4];
  uVar9 = 0;
  if (((uint)param_1[1] < 0xbf000000) && ((~uVar7 & 0x103) == 0)) {
    uVar9 = 0x800;
    __sync_icache_dcache(uVar7);
  }
  (*DAT_c078d024)(iVar8,uVar7,uVar9);
  return 0;
}
