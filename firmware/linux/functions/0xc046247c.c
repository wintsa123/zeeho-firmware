// 功能：读取缓存页：pagecache_get_page 查找；缺页时分配新页、加入 pagecache/lru 后调用 filler 读入内容，必要时重新查页、加锁等待并 mark_page_accessed，返回页或错误。
// 名称：do_read_cache_page
// 地址：0xc046247c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * do_read_cache_page(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,
                         uint param_5)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;

  while( true ) {
    while (puVar2 = (uint *)pagecache_get_page(param_1,param_2,0), puVar2 == (uint *)0x0) {
      puVar2 = (uint *)__alloc_pages_nodemask(param_5 | 0x100,0,&DAT_c0834478,0);
      if (puVar2 == (uint *)0x0) {
        return (uint *)&DAT_fffffff4;
      }
      puVar3 = (uint *)add_to_page_cache_lru(puVar2,param_1,param_2,param_5);
      if (puVar3 == (uint *)0x0) goto LAB_c0462582;
      if ((int)(puVar2[5] << 0x1f) < 0) {
        puVar2 = (uint *)(puVar2[5] - 1);
      }
      puVar5 = puVar2 + 4;
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        uVar4 = *puVar5;
        bVar1 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar1);
      *puVar5 = uVar4 - 1;
      if (uVar4 - 1 == 0) {
        __put_page(puVar2);
      }
      if (puVar3 != (uint *)0xffffffef) {
        return puVar3;
      }
    }
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar2[5] - 1);
    }
    else {
      puVar3 = puVar2;
    }
    if ((int)(*puVar3 << 0x1c) < 0) goto LAB_c0462550;
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar2[5] - 1);
    }
    else {
      puVar3 = puVar2;
    }
    if ((int)(*puVar3 << 0x1f) < 0) {
      if ((int)(puVar2[5] << 0x1f) < 0) {
        puVar3 = (uint *)(puVar2[5] - 1);
      }
      else {
        puVar3 = puVar2;
      }
      wait_on_page_bit(puVar3,0);
    }
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar2[5] - 1);
    }
    else {
      puVar3 = puVar2;
    }
    if ((int)(*puVar3 << 0x1c) < 0) goto LAB_c0462550;
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar2[5] - 1);
    }
    else {
      puVar3 = puVar2;
    }
    disableIRQinterrupts();
    uVar4 = *puVar3;
    *puVar3 = uVar4 | 1;
    if ((int)(uVar4 << 0x1f) < 0) {
      __lock_page(puVar2);
    }
    if (puVar2[1] != 0) break;
    unlock_page(puVar2);
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar2[5] - 1);
    }
    puVar3 = puVar2 + 4;
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      uVar4 = *puVar3;
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = uVar4 - 1;
    if (uVar4 - 1 == 0) {
      __put_page(puVar2);
    }
  }
  if ((int)(puVar2[5] << 0x1f) < 0) {
    puVar3 = (uint *)(puVar2[5] - 1);
  }
  else {
    puVar3 = puVar2;
  }
  if ((int)(*puVar3 << 0x1c) < 0) {
    unlock_page(puVar2);
    goto LAB_c0462550;
  }
LAB_c0462582:
  puVar3 = (uint *)(*param_3)(param_4,puVar2);
  if ((int)puVar3 < 0) {
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar2[5] - 1);
    }
    puVar5 = puVar2 + 4;
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar4 = *puVar5;
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = uVar4 - 1;
    if (uVar4 - 1 == 0) {
      __put_page(puVar2);
    }
    return puVar3;
  }
  if ((uint *)0xfffff000 < puVar2) {
    return puVar2;
  }
  if ((int)(puVar2[5] << 0x1f) < 0) {
    puVar3 = (uint *)(puVar2[5] - 1);
  }
  else {
    puVar3 = puVar2;
  }
  if ((int)(*puVar3 << 0x1f) < 0) {
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar2[5] - 1);
    }
    else {
      puVar3 = puVar2;
    }
    wait_on_page_bit(puVar3,0);
  }
  if ((int)(puVar2[5] << 0x1f) < 0) {
    puVar3 = (uint *)(puVar2[5] - 1);
  }
  else {
    puVar3 = puVar2;
  }
  if (-1 < (int)(*puVar3 << 0x1c)) {
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar2[5] - 1);
    }
    puVar3 = puVar2 + 4;
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      uVar4 = *puVar3;
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = uVar4 - 1;
    if (uVar4 - 1 == 0) {
      __put_page(puVar2);
      return (uint *)0xfffffffb;
    }
    return (uint *)0xfffffffb;
  }
LAB_c0462550:
  mark_page_accessed(puVar2);
  return puVar2;
}
