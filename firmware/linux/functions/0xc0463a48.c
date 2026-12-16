// 功能：文件缺页主处理：根据 i_size 判断访问是否越界，查页缓存并触发同步/异步 readahead，缺页时分配页并加入 pagecache，锁页检查 uptodate，返回 VM_FAULT_* 码。
// 名称：filemap_fault
// 地址：0xc0463a48
// 组件：Linux
// 反编译器：Ghidra 12.2

uint filemap_fault(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  byte bVar17;
  uint in_cpsr;
  uint uStack_30;

  iVar13 = *(int *)(param_1 + 0x50);
  uVar12 = param_2[2];
  piVar14 = *(int **)(iVar13 + 0x8c);
  iVar15 = *piVar14;
  uVar9 = ~(~(*(int *)(iVar15 + 0x30) - 1U >> 0xc) << 0xc);
  iVar6 = *(int *)(iVar15 + 0x34) + -1 + (uint)(*(int *)(iVar15 + 0x30) != 0) +
          (uint)(0xfffffffe < uVar9);
  iVar4 = iVar6 >> 0xc;
  bVar16 = uVar12 < (uVar9 + 1 >> 0xc | iVar6 * 0x100000);
  if ((int)(-(uint)bVar16 - iVar4) < 0 == (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar16))) {
    return 2;
  }
  puVar1 = (uint *)pagecache_get_page(piVar14,uVar12,0);
  if (puVar1 == (uint *)0x0) {
    if ((-1 < *(int *)(param_1 + 0x28) << 0xf) && (uVar9 = *(uint *)(iVar13 + 0x5c), uVar9 != 0)) {
      if (*(int *)(param_1 + 0x28) << 0x10 < 0) {
        uStack_30 = 4;
        page_cache_sync_readahead(*(undefined4 *)(iVar13 + 0x8c),iVar13 + 0x50,iVar13,uVar12,uVar9);
        goto LAB_c0463c9e;
      }
      if ((*(uint *)(iVar13 + 0x60) < 1000) &&
         (uVar7 = *(uint *)(iVar13 + 0x60) + 1, *(uint *)(iVar13 + 0x60) = uVar7, uVar7 < 0x65)) {
        *(uint *)(iVar13 + 0x54) = uVar9;
        uVar7 = uVar12 - (uVar9 >> 1);
        *(uint *)(iVar13 + 0x58) = uVar9 >> 2;
        uStack_30 = 4;
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        *(uint *)(iVar13 + 0x50) = uVar7;
        __do_page_cache_readahead(*(undefined4 *)(iVar13 + 0x8c),iVar13,uVar7,uVar9,uVar9 >> 2);
        goto LAB_c0463c9e;
      }
    }
    uStack_30 = 4;
    goto LAB_c0463c9e;
  }
  uVar9 = *param_2;
  if ((uVar9 & 0x20) == 0) {
    if (*(int *)(param_1 + 0x28) << 0xf < 0) {
      uStack_30 = 0;
    }
    else {
      if (*(int *)(iVar13 + 0x60) != 0) {
        *(int *)(iVar13 + 0x60) = *(int *)(iVar13 + 0x60) + -1;
      }
      uStack_30 = (*puVar1 & 0x3ffff) >> 0x11;
      if (-1 < (int)(*puVar1 << 0xe)) goto LAB_c0463c52;
      uStack_30 = 0;
      page_cache_async_readahead
                (*(undefined4 *)(iVar13 + 0x8c),iVar13 + 0x50,iVar13,puVar1,uVar12,
                 *(undefined4 *)(iVar13 + 0x5c));
      uVar9 = *param_2;
    }
  }
  else {
    uStack_30 = 0;
  }
  do {
    puVar10 = (uint *)puVar1[5];
    bVar16 = (int)puVar10 << 0x1f < 0;
    if (bVar16) {
      puVar10 = (uint *)((int)puVar10 + -1);
    }
    uVar5 = *(undefined4 *)(param_1 + 0x20);
    if (!bVar16) {
      puVar10 = puVar1;
    }
    disableIRQinterrupts();
    uVar2 = *puVar10;
    *puVar10 = uVar2 | 1;
    uVar7 = in_cpsr & 0xffffff00;
    bVar17 = (in_cpsr >> 0x1b & 1) != 0;
    in_cpsr = uVar7;
    if ((int)(uVar2 << 0x1f) < 0) {
      iVar4 = __lock_page_or_retry(puVar1,uVar5,uVar9);
      in_cpsr = uVar7;
      if (iVar4 == 0) {
        if ((int)(puVar1[5] << 0x1f) < 0) {
          puVar1 = (uint *)(puVar1[5] - 1);
        }
        puVar10 = puVar1 + 4;
        HintPreloadData(puVar10);
        do {
          ExclusiveAccess(puVar10);
          uVar9 = *puVar10;
          bVar16 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar16);
        *puVar10 = uVar9 - 1;
        if (uVar9 - 1 == 0) {
          __put_page(puVar1);
        }
        return uStack_30 | 0x400;
      }
    }
    if ((int *)puVar1[1] == piVar14) {
      if ((int)(puVar1[5] << 0x1f) < 0) {
        puVar10 = (uint *)(puVar1[5] - 1);
      }
      else {
        puVar10 = puVar1;
      }
      uVar9 = *puVar10;
      iVar4 = uVar9 << 0x1c;
      if (iVar4 < 0) {
        uVar9 = ~(~(*(int *)(iVar15 + 0x30) - 1U >> 0xc) << 0xc);
        iVar6 = *(int *)(iVar15 + 0x34) + -1 + (uint)(*(int *)(iVar15 + 0x30) != 0) +
                (uint)(0xfffffffe < uVar9);
        iVar4 = iVar6 >> 0xc;
        bVar16 = uVar12 < (uVar9 + 1 >> 0xc | iVar6 * 0x100000);
        if ((int)(-(uint)bVar16 - iVar4) < 0 != (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar16))
           ) {
          param_2[5] = (uint)puVar1;
          return uStack_30 | 0x200;
        }
        unlock_page(puVar1);
        if ((int)(puVar1[5] << 0x1f) < 0) {
          puVar1 = (uint *)(puVar1[5] - 1);
        }
        puVar10 = puVar1 + 4;
        HintPreloadData(puVar10);
        do {
          ExclusiveAccess(puVar10);
          uVar9 = *puVar10;
          bVar16 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar16);
        *puVar10 = uVar9 - 1;
        if (uVar9 - 1 == 0) {
          __put_page(puVar1);
          return 2;
        }
        return 2;
      }
      disableIRQinterrupts();
      *puVar1 = *puVar1 & 0xfffffffd;
      in_cpsr = in_cpsr & 0xffffff00;
      iVar4 = (**(code **)(piVar14[0xb] + 4))
                        (iVar13,puVar1,
                         (uint)(byte)((iVar4 == 0) << 3 | ((uVar9 & 0x10) != 0) << 2 |
                                      SBORROW4((int)puVar1[1],(int)piVar14) << 1 | bVar17) << 0x1b);
      if (iVar4 == 0) {
        if ((int)(puVar1[5] << 0x1f) < 0) {
          puVar10 = (uint *)(puVar1[5] - 1);
        }
        else {
          puVar10 = puVar1;
        }
        if ((int)(*puVar10 << 0x1f) < 0) {
          if ((int)(puVar1[5] << 0x1f) < 0) {
            puVar10 = (uint *)(puVar1[5] - 1);
          }
          else {
            puVar10 = puVar1;
          }
          wait_on_page_bit(puVar10,0);
        }
        if ((int)(puVar1[5] << 0x1f) < 0) {
          puVar10 = (uint *)(puVar1[5] - 1);
        }
        else {
          puVar10 = puVar1;
        }
        uVar9 = (*puVar10 & 0xf) >> 3;
        if ((int)(*puVar10 << 0x1c) < 0) {
          uVar9 = 1;
        }
      }
      else {
        uVar9 = (uint)(iVar4 == 0x80001);
      }
      if ((int)(puVar1[5] << 0x1f) < 0) {
        puVar1 = (uint *)(puVar1[5] - 1);
      }
      puVar10 = puVar1 + 4;
      HintPreloadData(puVar10);
      do {
        ExclusiveAccess(puVar10);
        uVar7 = *puVar10;
        bVar16 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar16);
      *puVar10 = uVar7 - 1;
      if (uVar7 - 1 == 0) {
        __put_page(puVar1);
      }
      if (uVar9 == 0) {
        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) >> 2;
        return 2;
      }
    }
    else {
      unlock_page(puVar1);
      if ((int)(puVar1[5] << 0x1f) < 0) {
        puVar1 = (uint *)(puVar1[5] - 1);
      }
      puVar10 = puVar1 + 4;
      HintPreloadData(puVar10);
      do {
        ExclusiveAccess(puVar10);
        uVar9 = *puVar10;
        bVar16 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar16);
      *puVar10 = uVar9 - 1;
      if (uVar9 - 1 == 0) {
        __put_page(puVar1);
      }
    }
LAB_c0463c9e:
    while (puVar1 = (uint *)pagecache_get_page(piVar14,uVar12,0), puVar1 == (uint *)0x0) {
      iVar4 = *(int *)(iVar13 + 0x8c);
      uVar9 = param_2[1];
      do {
        iVar6 = __alloc_pages_nodemask(uVar9 | 0x100,0,&DAT_c0834478);
        if (iVar6 == 0) {
          return 1;
        }
        iVar3 = add_to_page_cache_lru(iVar6,iVar4,uVar12,uVar9);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*(int *)(iVar4 + 0x2c) + 4))(iVar13,iVar6);
        }
        else if (iVar3 == -0x11) {
          iVar3 = 0;
        }
        if (*(int *)(iVar6 + 0x14) << 0x1f < 0) {
          iVar6 = *(int *)(iVar6 + 0x14) + -1;
        }
        piVar11 = (int *)(iVar6 + 0x10);
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar16 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar16);
        *piVar11 = iVar8 + -1;
        if (iVar8 + -1 == 0) {
          __put_page(iVar6);
        }
      } while (iVar3 == 0x80001);
      if (iVar3 < 0) {
        if (iVar3 == -0xc) {
          return 1;
        }
        return 2;
      }
    }
LAB_c0463c52:
    uVar9 = *param_2;
  } while( true );
}
