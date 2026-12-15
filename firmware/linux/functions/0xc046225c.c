// 功能：获取页缓存页：先 find_get_entry 查页，未命中时按 FGP 标志分配新页并加入 page cache/lru，成功则按需加锁并 mark_page_accessed，返回页或 NULL。
// 名称：pagecache_get_page
// 地址：0xc046225c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * pagecache_get_page(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte in_Q;
  uint in_cpsr;

  while( true ) {
    while( true ) {
      puVar3 = (uint *)find_get_entry(param_1,param_2);
      uVar7 = ((uint)puVar3 & 3) >> 1;
      if (puVar3 == (uint *)0x0) {
        uVar7 = 1;
      }
      if (uVar7 == 0) break;
      if (-1 < (int)(param_3 << 0x1d)) {
        return (uint *)0x0;
      }
      if ((int)(param_3 << 0x1c) < 0) {
        if (*param_1 == 0) {
          puVar4 = &DAT_c0818a00;
        }
        else {
          iVar5 = *(int *)(*param_1 + 0x1c);
          if (iVar5 == DAT_c08009fc) {
            I_BDEV();
            puVar4 = (undefined *)blk_get_backing_dev_info();
          }
          else {
            puVar4 = *(undefined **)(iVar5 + 0x70);
          }
        }
        if (-1 < *(int *)(puVar4 + 0xc) << 0x1f) {
          param_4 = param_4 | 0x1000000;
        }
      }
      if ((int)(param_3 << 0x1b) < 0) {
        param_4 = param_4 & 0xffffff7f;
      }
      puVar3 = (uint *)__alloc_pages_nodemask(param_4,0,&DAT_c0834478);
      if (puVar3 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (-1 < (int)(param_3 << 0x1e)) {
        if (DAT_c0834752 == '\0') {
          DAT_c0834752 = '\x01';
          warn_slowpath_null("mm/filemap.c",0x4dc);
        }
        param_3 = param_3 | 2;
      }
      if ((int)(param_3 << 0x1f) < 0) {
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar8 = (uint *)(puVar3[5] - 1);
        }
        else {
          puVar8 = puVar3;
        }
        *puVar8 = *puVar8 | 4;
      }
      iVar5 = add_to_page_cache_lru(puVar3,param_1,param_2,param_4);
      if (iVar5 == 0) {
        return puVar3;
      }
      if ((int)(puVar3[5] << 0x1f) < 0) {
        puVar3 = (uint *)(puVar3[5] - 1);
      }
      puVar8 = puVar3 + 4;
      HintPreloadData(puVar8);
      do {
        ExclusiveAccess(puVar8);
        uVar7 = *puVar8;
        bVar2 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar2);
      *puVar8 = uVar7 - 1;
      if (uVar7 - 1 == 0) {
        __put_page(puVar3);
      }
      if (iVar5 != -0x11) {
        return (uint *)0x0;
      }
    }
    if (-1 < (int)(param_3 << 0x1e)) break;
    uVar7 = puVar3[5];
    if ((int)(param_3 << 0x1a) < 0) {
      if ((int)(uVar7 << 0x1f) < 0) {
        puVar8 = (uint *)(uVar7 - 1);
      }
      else {
        puVar8 = puVar3;
      }
      disableIRQinterrupts();
      uVar7 = *puVar8;
      *puVar8 = uVar7 | 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      in_cpsr = in_cpsr & 0xffffff00;
      if ((int)(uVar7 << 0x1f) < 0) {
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar3 = (uint *)(puVar3[5] - 1);
        }
        puVar8 = puVar3 + 4;
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          uVar7 = *puVar8;
          bVar2 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar2);
        *puVar8 = uVar7 - 1;
        if (uVar7 - 1 == 0) {
          __put_page(puVar3);
        }
        return (uint *)0x0;
      }
    }
    else {
      iVar5 = uVar7 << 0x1f;
      if (iVar5 < 0) {
        puVar8 = (uint *)(uVar7 - 1);
      }
      else {
        puVar8 = puVar3;
      }
      bVar1 = (iVar5 < 0) << 4 | (iVar5 == 0) << 3 | ((uVar7 & 2) != 0) << 2 | in_Q;
      disableIRQinterrupts();
      uVar6 = *puVar8;
      *puVar8 = uVar6 | 1;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      in_cpsr = uVar7;
      if ((int)(uVar6 << 0x1f) < 0) {
        __lock_page(puVar3,(uint)bVar1 << 0x1b);
        in_cpsr = uVar7;
      }
    }
    if ((int *)puVar3[1] == param_1) break;
    unlock_page(puVar3);
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar3[5] - 1);
    }
    puVar8 = puVar3 + 4;
    HintPreloadData(puVar8);
    do {
      ExclusiveAccess(puVar8);
      uVar7 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *puVar8 = uVar7 - 1;
    if (uVar7 - 1 == 0) {
      __put_page(puVar3);
    }
  }
  if ((int)(param_3 << 0x1f) < 0) {
    mark_page_accessed(puVar3);
    return puVar3;
  }
  return puVar3;
}
