// 功能：把被换出的 shmem 页换入或迁移到页缓存（unuse 流程），更新 swap 计数并标脏。
// 名称：shmem_unuse
// 地址：0xc0473920
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_unuse(uint param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_30;
  uint *apuStack_2c [2];

  apuStack_2c[0] = param_2;
  if ((~(*param_2 >> 0xf) & 1) == 0) {
    uStack_30 = 0;
    if (param_2[7] == param_1) {
      mutex_lock(&DAT_c08189b0);
      if ((int **)DAT_c08189bc != &DAT_c08189bc) {
        uVar10 = param_1 << 2 | 2;
        piVar8 = DAT_c08189bc;
        piVar9 = (int *)*DAT_c08189bc;
        do {
          if (piVar8[-3] == 0) {
            iVar2 = *piVar8;
            piVar7 = (int *)piVar8[1];
            *(int **)(iVar2 + 4) = piVar7;
            *piVar7 = iVar2;
            *piVar8 = (int)piVar8;
            piVar8[1] = (int)piVar8;
LAB_c047397a:
            _cond_resched();
          }
          else {
            iVar11 = piVar8[0xc];
            iVar2 = radix_tree_locate_item(iVar11 + 4,uVar10);
            if (iVar2 == -1) goto LAB_c047397a;
            if (DAT_c08189bc != piVar8) {
              DAT_c08189bc[1] = (int)DAT_c08189c0;
              *DAT_c08189c0 = DAT_c08189bc;
              DAT_c08189c0 = (undefined4 *)piVar8[1];
              DAT_c08189bc = piVar8;
              piVar8[1] = (int)&DAT_c08189bc;
              *DAT_c08189c0 = &DAT_c08189bc;
            }
            uVar6 = *(uint *)(iVar11 + 0x34);
            if (*apuStack_2c[0] >> 0x1f <= (0x400 >> (uVar6 & 0xf) & 1U)) {
LAB_c0473a54:
              iVar3 = shmem_add_to_page_cache(apuStack_2c[0],iVar11,iVar2,uVar10);
              if (iVar3 == -0xc) {
LAB_c0473a64:
                _cond_resched();
                mutex_unlock(&DAT_c08189b0);
LAB_c0473a6e:
                uStack_30 = 0xfffffff4;
              }
              else {
                delete_from_swap_cache(apuStack_2c[0]);
                set_page_dirty(apuStack_2c[0]);
                if (iVar3 != 0) goto LAB_c0473a8e;
                disableIRQinterrupts();
                piVar8[-3] = piVar8[-3] + -1;
                enableIRQinterrupts();
                swap_free(param_1);
                _cond_resched();
                mutex_unlock(&DAT_c08189b0);
                uStack_30 = 0;
              }
              goto LAB_c0473a18;
            }
            mutex_unlock(&DAT_c08189b0);
            iVar3 = shmem_replace_page_constprop_0(apuStack_2c,uVar6);
            mutex_lock(&DAT_c08189b0);
            iVar4 = page_swapcount(apuStack_2c[0]);
            if (iVar4 == 0) {
              delete_from_swap_cache(apuStack_2c[0]);
              set_page_dirty(apuStack_2c[0]);
              _cond_resched();
              mutex_unlock(&DAT_c08189b0);
              goto LAB_c0473a18;
            }
            if (iVar3 == 0) goto LAB_c0473a54;
            if (iVar3 == -0xc) goto LAB_c0473a64;
            delete_from_swap_cache(apuStack_2c[0]);
            set_page_dirty(apuStack_2c[0]);
LAB_c0473a8e:
            _cond_resched();
            if (iVar3 != -0xb) {
              mutex_unlock(&DAT_c08189b0);
              if (iVar3 == -0xc) goto LAB_c0473a6e;
              goto LAB_c0473a18;
            }
          }
          if ((int **)piVar9 == &DAT_c08189bc) break;
          piVar8 = piVar9;
          piVar9 = (int *)*piVar9;
        } while( true );
      }
      mutex_unlock(&DAT_c08189b0);
    }
  }
  else {
    uStack_30 = 0;
  }
LAB_c0473a18:
  unlock_page(apuStack_2c[0]);
  puVar5 = apuStack_2c[0];
  if ((int)(apuStack_2c[0][5] << 0x1f) < 0) {
    puVar5 = (uint *)(apuStack_2c[0][5] - 1);
  }
  puVar5 = puVar5 + 4;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar10 = *puVar5;
    bVar1 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar1);
  *puVar5 = uVar10 - 1;
  if (uVar10 - 1 == 0) {
    __put_page();
    return uStack_30;
  }
  return uStack_30;
}
