// 功能：mmap 建立映射核心：定位并尝试合并 VMA，检查 may_expand_vm 与文件 open 回调，分配/初始化 VMA，设置 flags/file/pgoff，调用 vma_link、__vma_link_file、anon_vma_prepare 与 vm_stat_account，失败回滚。
// 名称：mmap_region
// 地址：0xc047fb3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mmap_region(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint auStack_60 [3];
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;

  uStack_44 = param_3 >> 0xc;
  uVar12 = *(uint *)(*(int *)(((uint)auStack_60 & 0xffffe000) + 0xc) + 0x178);
  uStack_40 = param_1;
  iVar2 = may_expand_vm(uVar12,param_4);
  if (iVar2 != 0) goto LAB_c047fb6a;
  puVar10 = (uint *)find_vma(uVar12,param_2);
  if (puVar10 == (uint *)0x0) {
LAB_c047fcf8:
    uVar13 = uStack_44;
  }
  else {
    uVar13 = *puVar10;
    uVar6 = param_3 + param_2;
    if (uVar6 <= uVar13) goto LAB_c047fcf8;
    puVar3 = (uint *)puVar10[2];
    if (uVar13 < param_2) {
      uVar13 = param_2;
    }
    if (puVar10[1] < uVar6) {
      uVar13 = puVar10[1] - uVar13;
    }
    else {
      uVar13 = uVar6 - uVar13;
    }
    uVar13 = uVar13 >> 0xc;
    while ((puVar3 != (uint *)0x0 && (uVar9 = *puVar3, uVar9 <= uVar6))) {
      puVar10 = puVar3 + 1;
      puVar3 = (uint *)puVar3[2];
      if (*puVar10 < uVar6) {
        uVar9 = *puVar10 - uVar9;
      }
      else {
        uVar9 = uVar6 - uVar9;
      }
      uVar13 = uVar13 + (uVar9 >> 0xc);
    }
    uVar13 = uStack_44 - uVar13;
  }
  iVar2 = may_expand_vm(uVar12,param_4,uVar13);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
LAB_c047fb6a:
  uVar13 = param_3 + param_2;
LAB_c047fb6e:
  uVar6 = uStack_44;
  uVar9 = *(uint *)(uVar12 + 4);
  if (uVar9 != 0) {
    uVar11 = 0;
    do {
      puVar10 = (uint *)(uVar9 + 4);
      if (param_2 < *(uint *)(uVar9 - 0xc)) {
        puVar10 = (uint *)(uVar9 + 8);
        if (*(uint *)(uVar9 - 0x10) < uVar13) goto LAB_c047fc42;
        uVar7 = *puVar10;
      }
      else {
        uVar7 = *puVar10;
        uVar11 = uVar9;
      }
      if (uVar7 == 0) {
        if (uVar11 != 0) {
          uVar11 = uVar11 - 0x10;
        }
        goto LAB_c047fba2;
      }
      uVar9 = uVar7;
    } while( true );
  }
  puVar10 = (uint *)(uVar12 + 4);
  uVar11 = uVar9;
LAB_c047fba2:
  if ((param_4 & 0x20000a) == 2) {
    uVar4 = cap_vm_enough_memory(uVar12,uStack_44);
    iVar2 = __vm_enough_memory(uVar12,uVar6,uVar4);
    if (iVar2 != 0) {
      return 0xfffffff4;
    }
    param_4 = param_4 | 0x100000;
    uStack_3c = uVar6;
  }
  else {
    uStack_3c = 0;
  }
  uStack_50 = 0;
  auStack_60[1] = 0;
  uStack_54 = param_5;
  auStack_60[2] = uStack_40;
  auStack_60[0] = param_4;
  puVar3 = (uint *)vma_merge(uVar12,uVar11,param_2,uVar13);
  if (puVar3 != (uint *)0x0) goto LAB_c047fbe0;
  puStack_34 = (undefined4 *)&DAT_c0837b98;
  puVar3 = (uint *)kmem_cache_alloc(_DAT_c0837b98,0x24080c0);
  if (puVar3 == (uint *)0x0) {
    uVar13 = 0xfffffff4;
    goto LAB_c047fee2;
  }
  puVar3[8] = uVar12;
  uVar6 = (&DAT_c0818c20)[param_4 & 0xf];
  puVar3[0x13] = param_5;
  *puVar3 = param_2;
  puVar3[1] = uVar13;
  puVar3[10] = param_4;
  puVar3[9] = uVar6;
  puVar3[0xf] = (uint)(puVar3 + 0xf);
  puVar3[0x10] = (uint)(puVar3 + 0xf);
  if (uStack_40 != 0) {
    if ((param_4 & 0x800) == 0) goto LAB_c047fd64;
    piVar8 = (int *)(*(int *)(uStack_40 + 0x10) + 0xb8);
    iVar2 = 0;
    goto LAB_c047fe7e;
  }
  if (((param_4 & 8) != 0) && (uVar13 = shmem_zero_setup(), uVar13 != 0)) goto LAB_c047fed8;
  auStack_60[0] = uVar9;
  vma_link(uVar12,puVar3,uVar11,puVar10);
  goto LAB_c047fbe0;
LAB_c047fc42:
  iVar2 = do_munmap(uVar12,param_2,param_3);
  if (iVar2 != 0) {
    return 0xfffffff4;
  }
  goto LAB_c047fb6e;
LAB_c047fe7e:
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    iVar5 = *piVar8;
    bVar14 = false;
    if (iVar5 == iVar2) {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
      bVar14 = true;
      if (bVar1) {
        bVar14 = false;
        *piVar8 = iVar2 + -1;
      }
    }
  } while (bVar14);
  if (iVar5 == iVar2) goto LAB_c047fd64;
  if (0 < iVar5) goto code_r0xc047ff78;
  iVar2 = iVar5;
  goto LAB_c047fe7e;
code_r0xc047ff78:
  uVar13 = 0xffffffe6;
  goto LAB_c047fed8;
LAB_c047fd64:
  uStack_38 = param_4 & 8;
  if (uStack_38 == 0) {
LAB_c047fd6c:
    piVar8 = (int *)(uStack_40 + 0x18);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar14 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar14);
    *piVar8 = *piVar8 + 1;
    iVar2 = *(int *)(uStack_40 + 0x14);
    puVar3[0x14] = uStack_40;
    uVar13 = (**(code **)(iVar2 + 0x2c))(uStack_40,puVar3);
    if (uVar13 == 0) {
      if ((*puVar3 != param_2) && (param_2 = *puVar3, DAT_c0834763 == '\0')) {
        DAT_c0834763 = '\x01';
        warn_slowpath_null("mm/mmap.c",0x6ba);
        param_2 = *puVar3;
      }
      param_4 = puVar3[10];
      auStack_60[0] = uVar9;
      vma_link(uVar12,puVar3,uVar11,puVar10);
      if ((param_4 & 8) != 0) {
        piVar8 = (int *)(*(int *)(uStack_40 + 0x8c) + 0xc);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          bVar14 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar14);
        *piVar8 = *piVar8 + -1;
      }
      if ((param_4 & 0x800) != 0) {
        piVar8 = (int *)(*(int *)(uStack_40 + 0x10) + 0xb8);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          bVar14 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar14);
        *piVar8 = *piVar8 + 1;
      }
LAB_c047fbe0:
      *(uint *)(uVar12 + 0x54) = *(int *)(uVar12 + 0x54) + uStack_44;
      if ((param_4 & 0x106) == 4) {
        *(uint *)(uVar12 + 100) = *(int *)(uVar12 + 100) + uStack_44;
      }
      else if ((param_4 & 0x100) == 0) {
        if ((param_4 & 0x10a) == 2) {
          *(uint *)(uVar12 + 0x60) = *(int *)(uVar12 + 0x60) + uStack_44;
        }
      }
      else {
        *(uint *)(uVar12 + 0x68) = *(int *)(uVar12 + 0x68) + uStack_44;
      }
      if ((param_4 & 0x2000) != 0) {
        if (((param_4 & 0x10044400) == 0) &&
           (puVar10 = (uint *)get_gate_vma(*(undefined4 *)
                                            (*(int *)(((uint)auStack_60 & 0xffffe000) + 0xc) + 0x178
                                            )), puVar3 != puVar10)) {
          *(uint *)(uVar12 + 0x58) = *(int *)(uVar12 + 0x58) + uStack_44;
        }
        else {
          puVar3[10] = puVar3[10] & 0xfff7dfff;
        }
      }
      vma_set_page_prot(puVar3);
      return param_2;
    }
    puVar3[0x14] = 0;
    fput(uStack_40);
    auStack_60[0] = puVar3[1];
    unmap_region(uVar12,puVar3,uVar11,*puVar3);
    if (uStack_38 == 0) {
      uStack_3c = uStack_38;
    }
    else {
      piVar8 = (int *)(*(int *)(uStack_40 + 0x8c) + 0xc);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar14 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar14);
      *piVar8 = *piVar8 + -1;
      uStack_3c = 0;
    }
  }
  else {
    piVar8 = (int *)(*(int *)(uStack_40 + 0x8c) + 0xc);
    iVar2 = 0;
    while( true ) {
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        iVar5 = *piVar8;
        bVar14 = false;
        if (iVar5 == iVar2) {
          bVar1 = (bool)hasExclusiveAccess(piVar8);
          bVar14 = true;
          if (bVar1) {
            bVar14 = false;
            *piVar8 = iVar2 + 1;
          }
        }
      } while (bVar14);
      if (iVar5 == iVar2) goto LAB_c047fd6c;
      if (iVar5 < 0) break;
      iVar2 = iVar5;
    }
    uVar13 = 0xffffffff;
  }
  if ((param_4 & 0x800) != 0) {
    piVar8 = (int *)(*(int *)(uStack_40 + 0x10) + 0xb8);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar14 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar14);
    *piVar8 = *piVar8 + 1;
  }
LAB_c047fed8:
  kmem_cache_free(*puStack_34,puVar3);
LAB_c047fee2:
  if (uStack_3c != 0) {
    uStack_3c = -uStack_3c;
    bVar14 = CARRY4(_DAT_c08423a8,uStack_3c);
    _DAT_c08423a8 = _DAT_c08423a8 + uStack_3c;
    _DAT_c08423ac = _DAT_c08423ac + ((int)uStack_3c >> 0x1f) + (uint)bVar14;
  }
  return uVar13;
}
