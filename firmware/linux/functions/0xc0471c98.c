// 功能：替换 shmem 页：分配新页并复制旧页内容，更新 radix 树项、迁移 LRU 并处理 swap 计数。
// 名称：shmem_replace_page.constprop.0
// 地址：0xc0471c98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shmem_replace_page_constprop_0(int *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined1 *extraout_r1;
  undefined1 *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  byte bVar14;
  uint in_cpsr;
  undefined8 uVar15;
  undefined1 auStack_a0 [128];

  puVar7 = (uint *)*param_1;
  uVar8 = puVar7[7];
  uVar2 = page_mapping(puVar7);
  puVar3 = (uint *)__alloc_pages_nodemask(param_2 & 0xfff9ffff,0,&DAT_c0834478);
  if (puVar3 == (uint *)0x0) {
    iVar5 = -0xc;
  }
  else {
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar6 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar6 = puVar3;
    }
    puVar6 = puVar6 + 4;
    HintPreloadData(puVar6);
    do {
      ExclusiveAccess(puVar6);
      bVar1 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar1);
    *puVar6 = *puVar6 + 1;
    iVar5 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + 1;
    iVar5 = (int)puVar7 - _DAT_c08424f8;
    iVar9 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + 1;
    copy_page(((int)puVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,
              (iVar5 >> 5) * 0x1000 + 0x7f000000);
    iVar5 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    iVar5 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    flush_dcache_page(puVar3);
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar6 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar6 = puVar3;
    }
    *puVar6 = *puVar6 | 1;
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar6 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar6 = puVar3;
    }
    *puVar6 = *puVar6 | 0x40000;
    disableIRQinterrupts();
    *puVar3 = *puVar3 | 8;
    puVar3[7] = uVar8;
    disableIRQinterrupts();
    *puVar3 = *puVar3 | 0x8000;
    bVar14 = (in_cpsr >> 0x1b & 1) != 0;
    disableIRQinterrupts();
    uVar15 = shmem_radix_tree_replace(uVar2,uVar8 & 0x1ffffff,puVar7,puVar3);
    puVar4 = (undefined1 *)((ulonglong)uVar15 >> 0x20);
    iVar5 = (int)uVar15;
    if (iVar5 == 0) {
      HintPreloadData(0xc083455c);
      do {
        ExclusiveAccess(0xc083455c);
        bVar1 = (bool)hasExclusiveAccess(0xc083455c);
      } while (!bVar1);
      puVar4 = &DAT_c08423b0;
      HintPreloadData(0xc08423e4);
      do {
        ExclusiveAccess(0xc08423e4);
        bVar1 = (bool)hasExclusiveAccess(0xc08423e4);
      } while (!bVar1);
      HintPreloadData(0xc083455c);
      do {
        ExclusiveAccess(0xc083455c);
        bVar1 = (bool)hasExclusiveAccess(0xc083455c);
      } while (!bVar1);
      HintPreloadData(0xc08423e4);
      do {
        ExclusiveAccess(0xc08423e4);
        bVar1 = (bool)hasExclusiveAccess(0xc08423e4);
      } while (!bVar1);
    }
    enableIRQinterrupts();
    cVar12 = iVar5 < 0;
    cVar13 = iVar5 == 0;
    cVar10 = '\x01';
    cVar11 = '\0';
    if ((bool)cVar13) {
      lru_cache_add_anon(puVar3,puVar4);
      *param_1 = (int)puVar3;
      puVar4 = extraout_r1;
      puVar3 = puVar7;
    }
    disableIRQinterrupts();
    *puVar3 = *puVar3 & 0xffff7fff;
    puVar3[7] = 0;
    unlock_page(puVar3,puVar4,
                (uint)(byte)(cVar12 << 4 | cVar13 << 3 | cVar10 << 2 | cVar11 << 1 | bVar14) << 0x1b
               );
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar7 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar7 = puVar3;
    }
    puVar7 = puVar7 + 4;
    HintPreloadData(puVar7);
    do {
      ExclusiveAccess(puVar7);
      uVar8 = *puVar7;
      bVar1 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar1);
    *puVar7 = uVar8 - 1;
    if (uVar8 - 1 == 0) {
      __put_page();
    }
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar3[5] - 1);
    }
    puVar7 = puVar3 + 4;
    HintPreloadData(puVar7);
    do {
      ExclusiveAccess(puVar7);
      uVar8 = *puVar7;
      bVar1 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar1);
    *puVar7 = uVar8 - 1;
    if (uVar8 - 1 == 0) {
      __put_page(puVar3);
      return iVar5;
    }
  }
  return iVar5;
}
