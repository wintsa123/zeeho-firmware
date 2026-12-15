// 功能：写保护缺页处理：若匿名页可独占则复用（reuse_swap_page 等优化），否则 wp_page_copy 复制；处理 VM_LOCKED、页锁与 mmap_sem 重试标志，返回 VM_FAULT 结果。
// 名称：do_wp_page
// 地址：0xc047aa58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_wp_page(int *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  byte in_Q;
  int iStack_3c;
  uint *puStack_38;
  int iStack_34;
  uint uStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;

  iVar9 = *param_1;
  puVar3 = (uint *)vm_normal_page(iVar9,param_1[1],param_2);
  if (puVar3 == (uint *)0x0) {
    if ((*(uint *)(iVar9 + 0x28) & 10) == 10) {
      piVar7 = (int *)*param_1;
      if ((piVar7[0x12] != 0) && (*(int *)(piVar7[0x12] + 0x20) != 0)) {
        uStack_30 = param_1[1] & 0xfffff000;
        iStack_3c = 3;
        iStack_34 = piVar7[0x13] + ((uint)(param_1[1] - *piVar7) >> 0xc);
        puStack_38 = puVar3;
        puStack_2c = puVar3;
        puStack_28 = puVar3;
        puStack_24 = puVar3;
        uVar4 = (**(code **)(piVar7[0x12] + 0x20))(piVar7,&iStack_3c);
        if ((uVar4 & 0x873) != 0) {
          return uVar4;
        }
        uVar6 = *(uint *)param_1[3];
        uVar4 = (param_1[1] & 0x1fffffU) >> 0xc;
        param_1[5] = piVar7[8] + 0x38;
        iVar9 = (uVar6 & 0xfffff000) + 0x7f000000;
        param_1[4] = iVar9 + uVar4 * 4;
        if (param_2 != *(uint *)(iVar9 + uVar4 * 4)) {
          return 0;
        }
        piVar7 = (int *)*param_1;
      }
      flush_cache_page(piVar7,param_1[1],param_2 >> 0xc);
      if (piVar7[10] << 0x1e < 0) {
        param_2 = param_2 & 0xffffff7f;
      }
LAB_c047ab26:
      ptep_set_access_flags(piVar7,param_1[1],param_1[4],param_2 | 0x42,1);
      return 8;
    }
  }
  else {
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar5 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar5 = puVar3;
    }
    if ((int)(puVar5[1] << 0x1f) < 0) {
      if ((int)(puVar3[5] << 0x1f) < 0) {
        puVar5 = (uint *)(puVar3[5] - 1);
      }
      else {
        puVar5 = puVar3;
      }
      disableIRQinterrupts();
      uVar4 = *puVar5;
      *puVar5 = uVar4 | 1;
      if ((int)(uVar4 << 0x1f) < 0) {
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar5 = (uint *)(puVar3[5] - 1);
        }
        else {
          puVar5 = puVar3;
        }
        puVar5 = puVar5 + 4;
        HintPreloadData(puVar5);
        do {
          ExclusiveAccess(puVar5);
          bVar1 = (bool)hasExclusiveAccess(puVar5);
        } while (!bVar1);
        *puVar5 = *puVar5 + 1;
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar5 = (uint *)(puVar3[5] - 1);
        }
        else {
          puVar5 = puVar3;
        }
        disableIRQinterrupts();
        uVar4 = *puVar5;
        *puVar5 = uVar4 | 1;
        if ((int)(uVar4 << 0x1f) < 0) {
          __lock_page(puVar3);
        }
        uVar6 = *(uint *)param_1[3];
        uVar4 = (param_1[1] & 0x1fffffU) >> 0xc;
        param_1[5] = *(int *)(iVar9 + 0x20) + 0x38;
        iVar8 = (uVar6 & 0xfffff000) + 0x7f000000;
        param_1[4] = iVar8 + uVar4 * 4;
        if (*(uint *)(iVar8 + uVar4 * 4) != param_2) {
          unlock_page(puVar3);
          if ((int)(puVar3[5] << 0x1f) < 0) {
            puVar3 = (uint *)(puVar3[5] - 1);
          }
          puVar5 = puVar3 + 4;
          HintPreloadData(puVar5);
          do {
            ExclusiveAccess(puVar5);
            uVar4 = *puVar5;
            bVar1 = (bool)hasExclusiveAccess(puVar5);
          } while (!bVar1);
          *puVar5 = uVar4 - 1;
          if (uVar4 - 1 == 0) {
            __put_page(puVar3);
            return 0;
          }
          return 0;
        }
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar5 = (uint *)(puVar3[5] - 1);
        }
        else {
          puVar5 = puVar3;
        }
        puVar5 = puVar5 + 4;
        HintPreloadData(puVar5);
        do {
          ExclusiveAccess(puVar5);
          uVar4 = *puVar5;
          bVar1 = (bool)hasExclusiveAccess(puVar5);
        } while (!bVar1);
        *puVar5 = uVar4 - 1;
        if (uVar4 - 1 == 0) {
          __put_page();
        }
      }
      iVar8 = reuse_swap_page(puVar3,&iStack_3c);
      if (iVar8 != 0) {
        if (iStack_3c == 1) {
          page_move_anon_rmap(puVar3,iVar9);
        }
        unlock_page(puVar3);
        piVar7 = (int *)*param_1;
        flush_cache_page(piVar7,param_1[1],param_2 >> 0xc);
        if (piVar7[10] << 0x1e < 0) {
          param_2 = param_2 & 0xffffff7f;
        }
        goto LAB_c047ab26;
      }
      unlock_page(puVar3);
    }
    else if ((*(uint *)(iVar9 + 0x28) & 10) == 10) {
      iVar9 = *param_1;
      if ((int)(puVar3[5] << 0x1f) < 0) {
        puVar5 = (uint *)(puVar3[5] - 1);
      }
      else {
        puVar5 = puVar3;
      }
      puVar5 = puVar5 + 4;
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        bVar1 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar1);
      *puVar5 = *puVar5 + 1;
      cVar10 = false;
      bVar1 = false;
      if ((*(int *)(iVar9 + 0x48) != 0) &&
         (bVar1 = false, *(int *)(*(int *)(iVar9 + 0x48) + 0x1c) != 0)) {
        uVar4 = do_page_mkwrite(iVar9,puVar3,param_1[1]);
        if ((uVar4 == 0) || ((uVar4 & 0x973) != 0)) {
          if ((int)(puVar3[5] << 0x1f) < 0) {
            puVar3 = (uint *)(puVar3[5] - 1);
          }
          puVar5 = puVar3 + 4;
          HintPreloadData(puVar5);
          do {
            ExclusiveAccess(puVar5);
            uVar6 = *puVar5;
            bVar1 = (bool)hasExclusiveAccess(puVar5);
          } while (!bVar1);
          *puVar5 = uVar6 - 1;
          if (uVar6 - 1 == 0) {
            __put_page(puVar3);
            return uVar4;
          }
          return uVar4;
        }
        uVar6 = *(uint *)param_1[3];
        uVar4 = (param_1[1] & 0x1fffffU) >> 0xc;
        param_1[5] = *(int *)(iVar9 + 0x20) + 0x38;
        iVar9 = (uVar6 & 0xfffff000) + 0x7f000000;
        param_1[4] = iVar9 + uVar4 * 4;
        uVar4 = *(uint *)(iVar9 + uVar4 * 4);
        cVar10 = SBORROW4(param_2,uVar4);
        if (param_2 != uVar4) {
          unlock_page(puVar3);
          if ((int)(puVar3[5] << 0x1f) < 0) {
            puVar3 = (uint *)(puVar3[5] - 1);
          }
          puVar5 = puVar3 + 4;
          HintPreloadData(puVar5);
          do {
            ExclusiveAccess(puVar5);
            uVar4 = *puVar5;
            bVar1 = (bool)hasExclusiveAccess(puVar5);
          } while (!bVar1);
          *puVar5 = uVar4 - 1;
          if (uVar4 - 1 == 0) {
            __put_page(puVar3);
            return 0;
          }
          return 0;
        }
        bVar1 = true;
      }
      iVar9 = *param_1;
      flush_cache_page(iVar9,param_1[1],param_2 >> 0xc);
      if (*(int *)(iVar9 + 0x28) << 0x1e < 0) {
        param_2 = param_2 & 0xffffff7f;
      }
      ptep_set_access_flags(iVar9,param_1[1],param_1[4],param_2 | 0x42,1);
      if (!bVar1) {
        uVar4 = puVar3[5];
        iVar8 = uVar4 << 0x1f;
        if (iVar8 < 0) {
          puVar5 = (uint *)(uVar4 - 1);
        }
        else {
          puVar5 = puVar3;
        }
        disableIRQinterrupts();
        uVar6 = *puVar5;
        *puVar5 = uVar6 | 1;
        if ((int)(uVar6 << 0x1f) < 0) {
          __lock_page(puVar3,(uint)(byte)((iVar8 < 0) << 4 | (iVar8 == 0) << 3 |
                                          ((uVar4 & 2) != 0) << 2 | cVar10 << 1 | in_Q) << 0x1b);
        }
      }
      iVar8 = set_page_dirty(puVar3);
      uVar4 = puVar3[1];
      unlock_page(puVar3);
      if ((int)(puVar3[5] << 0x1f) < 0) {
        puVar3 = (uint *)(puVar3[5] - 1);
      }
      puVar5 = puVar3 + 4;
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        uVar6 = *puVar5;
        bVar2 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar2);
      *puVar5 = uVar6 - 1;
      if (uVar6 - 1 == 0) {
        __put_page(puVar3);
      }
      if (bVar1 || iVar8 != 0) {
        if (uVar4 != 0) {
          balance_dirty_pages_ratelimited(uVar4);
        }
        if (bVar1) {
          return 8;
        }
      }
      file_update_time(*(undefined4 *)(iVar9 + 0x50));
      return 8;
    }
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar5 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar5 = puVar3;
    }
    puVar5 = puVar5 + 4;
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = *puVar5 + 1;
  }
  uVar4 = wp_page_copy(param_1,param_2,puVar3);
  return uVar4;
}
