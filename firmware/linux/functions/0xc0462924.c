// 功能：从页缓存删除页的内部实现：处理 shmem/cleancache 失效、检查页映射计数告警、radix tree 节点删除、LRU 计数与块设备脏页记账更新。
// 名称：__delete_from_page_cache
// 地址：0xc0462924
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __delete_from_page_cache(int *param_1,uint param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  int *piVar8;
  int iStack_20;
  uint *apuStack_1c [2];

  piVar8 = (int *)param_1[1];
  if (param_1[5] << 0x1f < 0) {
    piVar5 = (int *)(param_1[5] + -1);
  }
  else {
    piVar5 = param_1;
  }
  if (*piVar5 << 0x1c < 0) {
    if (param_1[5] << 0x1f < 0) {
      piVar5 = (int *)(param_1[5] + -1);
    }
    else {
      piVar5 = param_1;
    }
    if (-1 < *piVar5 << 0xf) goto LAB_c0462a58;
    if (-1 < *(int *)(*(int *)(*(int *)param_1[1] + 0x1c) + 0x280)) {
      __cleancache_put_page(param_1);
    }
  }
  else {
LAB_c0462a58:
    if (-1 < *(int *)(*(int *)(*piVar8 + 0x1c) + 0x280)) {
      __cleancache_invalidate_page(piVar8,param_1);
    }
  }
  iVar3 = page_mapped(param_1);
  if (iVar3 != 0) {
    printk(&DAT_c0751cf8,*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x30c,
           (int)param_1 - _DAT_c08424f8 >> 5);
    dump_page(param_1,"still mapped when deleted");
    dump_stack();
    add_taint(5,1);
    if ((*param_1 << 0x11 < 0) || (param_1[5] << 0x1f < 0)) {
      iVar3 = __page_mapcount(param_1);
    }
    else {
      iVar3 = param_1[3] + 1;
    }
    if (piVar8[0xc] << 0x1b < 0) {
      if (param_1[5] << 0x1f < 0) {
        piVar5 = (int *)(param_1[5] + -1);
      }
      else {
        piVar5 = param_1;
      }
      if (iVar3 + 2 <= piVar5[4]) {
        piVar5 = param_1 + 4;
        param_1[3] = -1;
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = *piVar5 - iVar3;
      }
    }
  }
  piVar5 = piVar8 + 1;
  __radix_tree_lookup(piVar5,param_1[2],&iStack_20,apuStack_1c);
  radix_tree_clear_tags(piVar5,iStack_20,apuStack_1c[0]);
  if (iStack_20 == 0) {
    *apuStack_1c[0] = 0;
    param_2 = 0;
joined_r0xc0462a7e:
    if (param_2 == 0) goto LAB_c04629be;
  }
  else {
    if ((param_2 & 3) == 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0462ac2);
      (*pcVar1)();
    }
    *apuStack_1c[0] = param_2;
    if (iStack_20 == 0) goto joined_r0xc0462a7e;
    iVar3 = *(int *)(iStack_20 + 4);
    *(int *)(iStack_20 + 4) = iVar3 + -1;
    if (param_2 == 0) {
      iVar3 = __radix_tree_delete_node(piVar5);
      if (((iVar3 != 0) || ((*(uint *)(iStack_20 + 4) & 0x7f) != 0)) ||
         (iVar3 = iStack_20 + 0x10, iVar3 != *(int *)(iStack_20 + 0x10))) goto LAB_c04629be;
LAB_c0462aaa:
      *(int **)(iStack_20 + 0xc) = piVar8;
      list_lru_add(0xc08424f4,iVar3);
      goto joined_r0xc0462a7e;
    }
    uVar7 = iVar3 + 0x7f;
    *(uint *)(iStack_20 + 4) = uVar7;
    if (((uVar7 & 0x7f) == 0) && (iVar3 = iStack_20 + 0x10, iVar3 == *(int *)(iStack_20 + 0x10)))
    goto LAB_c0462aaa;
  }
  piVar8[9] = piVar8[9] + 1;
LAB_c04629be:
  HintPreloadData(0xc083455c);
  piVar8[8] = piVar8[8] + -1;
  param_1[1] = 0;
  do {
    ExclusiveAccess(0xc083455c);
    iVar3 = DAT_c083455c + -1;
    bVar2 = (bool)hasExclusiveAccess(0xc083455c);
  } while (!bVar2);
  HintPreloadData(0xc08423e4);
  do {
    ExclusiveAccess(0xc08423e4);
    iVar4 = _DAT_c08423e4 + -1;
    bVar2 = (bool)hasExclusiveAccess(0xc08423e4);
  } while (!bVar2);
  if (param_1[5] << 0x1f < 0) {
    piVar5 = (int *)(param_1[5] + -1);
  }
  else {
    piVar5 = param_1;
  }
  if (*piVar5 << 0xd < 0) {
    HintPreloadData(0xc083456c);
    do {
      ExclusiveAccess(0xc083456c);
      bVar2 = (bool)hasExclusiveAccess(0xc083456c);
    } while (!bVar2);
    HintPreloadData(0xc08423f4);
    do {
      ExclusiveAccess(0xc08423f4);
      bVar2 = (bool)hasExclusiveAccess(0xc08423f4);
    } while (!bVar2);
    DAT_c083456c = DAT_c083456c + -1;
    _DAT_c08423f4 = _DAT_c08423f4 + -1;
  }
  if (param_1[5] << 0x1f < 0) {
    piVar5 = (int *)(param_1[5] + -1);
  }
  else {
    piVar5 = param_1;
  }
  DAT_c083455c = iVar3;
  _DAT_c08423e4 = iVar4;
  if (*piVar5 << 0x1b < 0) {
    if (DAT_c0834753 == '\0') {
      DAT_c0834753 = '\x01';
      warn_slowpath_null("mm/filemap.c",0x134);
    }
    if (*piVar8 == 0) {
      puVar6 = &DAT_c0818a00;
    }
    else {
      iVar3 = *(int *)(*piVar8 + 0x1c);
      if (iVar3 == DAT_c08009fc) {
        I_BDEV();
        puVar6 = (undefined *)blk_get_backing_dev_info();
      }
      else {
        puVar6 = *(undefined **)(iVar3 + 0x70);
      }
    }
    account_page_cleaned(param_1,piVar8,puVar6 + 0x30);
  }
  return;
}
