// 功能：shmem 页换出：分配 swap、把页数据写入 swap cache 并在 radix 树用 swap 项替换页，随后释放页缓存页。
// 名称：shmem_writepage
// 地址：0xc0471904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 shmem_writepage(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  byte in_Q;
  undefined8 uVar15;
  undefined4 uStack_20;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  uStack_20 = param_4;
  if ((~*puVar4 & 1) != 0) {
LAB_c0471b70:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0471b70);
    (*pcVar1)();
  }
  iVar9 = *(int *)param_1[1];
  iVar5 = *(int *)(iVar9 + -0x24) << 0x12;
  if ((-1 < iVar5) && (_DAT_c084320c != 0)) {
    if ((int)((uint)*(byte *)(param_2 + 0x1c) << 0x1c) < 0) {
      iVar3 = param_1[5] << 0x1f;
      if (iVar3 < 0) {
        puVar4 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar4 = param_1;
      }
      uVar15 = CONCAT44(*puVar4 << 0x1c,iVar3);
      if (-1 < (int)(*puVar4 << 0x1c)) {
        if (*(int *)(iVar9 + 0x120) != 0) {
          piVar7 = *(int **)(iVar9 + 0x120);
          if ((((piVar7 != (int *)0x0) && (*piVar7 == 0)) && ((uint)piVar7[1] <= param_1[2])) &&
             (param_1[2] < (uint)piVar7[2])) {
            piVar7[4] = piVar7[4] + 1;
            goto LAB_c0471ab2;
          }
        }
        iVar5 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
        *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + 1;
        __memzero(((int)param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000);
        iVar5 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
        *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + -1;
        iVar5 = *(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x468);
        cVar14 = iVar5 == 0;
        cVar12 = '\x01';
        cVar13 = '\0';
        cVar11 = '\0';
        if (iVar5 < 0) {
          cVar14 = '\0';
          cVar11 = '\0';
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        uVar15 = flush_dcache_page(param_1);
        iVar5 = (uint)(byte)(cVar11 << 4 | cVar14 << 3 | cVar12 << 2 | cVar13 << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        *param_1 = *param_1 | 8;
      }
      iVar5 = get_swap_page((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),iVar5);
      if (iVar5 != 0) {
        mutex_lock(&DAT_c08189b0);
        piVar7 = DAT_c08189c0;
        piVar6 = (int *)(iVar9 + -0x10);
        if (piVar6 == *(int **)(iVar9 + -0x10)) {
          DAT_c08189c0 = piVar6;
          *(undefined4 **)(iVar9 + -0x10) = &DAT_c08189bc;
          *(int **)(iVar9 + -0xc) = piVar7;
          *piVar7 = (int)piVar6;
        }
        iVar3 = add_to_swap_cache(param_1,iVar5,0x2080020);
        if (iVar3 == 0) {
          disableIRQinterrupts();
          shmem_recalc_inode(iVar9);
          *(int *)(iVar9 + -0x1c) = *(int *)(iVar9 + -0x1c) + 1;
          enableIRQinterrupts();
          swap_shmem_alloc(iVar5);
          uVar10 = param_1[1];
          disableIRQinterrupts();
          iVar5 = shmem_radix_tree_replace(uVar10,param_1[2],param_1,iVar5 << 2 | 2);
          param_1[1] = 0;
          HintPreloadData(0xc083455c);
          *(int *)(uVar10 + 0x20) = *(int *)(uVar10 + 0x20) + -1;
          do {
            ExclusiveAccess(0xc083455c);
            bVar2 = (bool)hasExclusiveAccess(0xc083455c);
          } while (!bVar2);
          HintPreloadData(0xc08423e4);
          do {
            ExclusiveAccess(0xc08423e4);
            bVar2 = (bool)hasExclusiveAccess(0xc08423e4);
          } while (!bVar2);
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
          enableIRQinterrupts();
          if ((int)(param_1[5] << 0x1f) < 0) {
            puVar4 = (uint *)(param_1[5] - 1);
          }
          else {
            puVar4 = param_1;
          }
          puVar4 = puVar4 + 4;
          HintPreloadData(puVar4);
          do {
            ExclusiveAccess(puVar4);
            uVar10 = *puVar4;
            bVar2 = (bool)hasExclusiveAccess(puVar4);
          } while (!bVar2);
          DAT_c083455c = DAT_c083455c + -1;
          DAT_c083456c = DAT_c083456c + -1;
          _DAT_c08423e4 = _DAT_c08423e4 + -1;
          _DAT_c08423f4 = _DAT_c08423f4 + -1;
          *puVar4 = uVar10 - 1;
          if (uVar10 - 1 == 0) {
            __put_page();
          }
          if (iVar5 == 0) {
            mutex_unlock(&DAT_c08189b0);
            iVar5 = page_mapped(param_1);
            if (iVar5 == 0) {
              swap_writepage(param_1,param_2);
              return 0;
            }
          }
          goto LAB_c0471b70;
        }
        mutex_unlock(&DAT_c08189b0);
        swapcache_free(iVar5);
      }
    }
    else if (DAT_c083475d == '\0') {
      DAT_c083475d = '\x01';
      warn_slowpath_null("mm/shmem.c",0x4e3);
    }
  }
LAB_c0471ab2:
  set_page_dirty(param_1);
  if ((int)((uint)*(byte *)(param_2 + 0x1c) << 0x1c) < 0) {
    uVar8 = 0x80000;
  }
  else {
    unlock_page(param_1);
    uVar8 = 0;
  }
  return uVar8;
}
