// 功能：调整已有 VMA 的起止/文件偏移/anon_vma 的核心（vma_adjust）：处理与前/后 VMA 的合并拆分、anon_vma 迁移合并、更新 vm_start/vm_end/vm_pgoff、mm 计数及区间树/红黑树节点，失败返回错误。
// 名称：__vma_adjust
// 地址：0xc047e31c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __vma_adjust(uint *param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint *param_6)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  bool bVar18;
  int iStack_58;
  uint uStack_50;
  int iStack_4c;
  int iStack_30;

  puVar13 = (uint *)param_1[2];
  uVar9 = param_1[0x14];
  puVar15 = (uint *)param_1[8];
  if (puVar13 == (uint *)0x0 || param_5 != (uint *)0x0) {
    uVar17 = 0;
    uStack_50 = 0;
    bVar18 = false;
    iStack_30 = 0;
    param_6 = param_1;
    goto LAB_c047e394;
  }
  uVar10 = puVar13[1];
  puVar12 = puVar13;
  puVar6 = param_1;
  puVar14 = puVar13;
  if (param_3 < uVar10) {
    if (param_3 <= *puVar13) {
      if (param_1[1] <= param_3) {
        iStack_30 = 0;
        uVar17 = 0;
        bVar18 = false;
        uStack_50 = 0;
        param_6 = param_1;
        goto LAB_c047e394;
      }
      uVar17 = 0;
      uStack_50 = -(param_1[1] - param_3 >> 0xc);
      param_6 = param_1;
      goto LAB_c047e6ba;
    }
    uVar17 = 0;
    uStack_50 = param_3 - *puVar13 >> 0xc;
    param_6 = param_1;
    uVar10 = param_3;
LAB_c047e690:
    uVar8 = puVar13[0x11];
    if (uVar8 != 0) goto LAB_c047e372;
  }
  else {
    if (puVar13 == param_6) {
      uVar17 = 3;
      uStack_50 = 0;
      puVar14 = param_1;
LAB_c047e6ba:
      puVar13 = puVar6;
      if (puVar13 == (uint *)0x0) {
        bVar18 = uStack_50 != 0;
        iStack_30 = uStack_50 << 0xc;
        puVar13 = puVar14;
        goto LAB_c047e394;
      }
      param_1 = puVar12;
      uVar10 = param_3;
      goto LAB_c047e690;
    }
    if (param_3 <= uVar10) {
      uVar17 = 1;
      uStack_50 = 0;
      param_6 = param_1;
      goto LAB_c047e690;
    }
    uVar8 = puVar13[0x11];
    if (uVar8 == 0) {
      uVar17 = 2;
      uStack_50 = 0;
      puVar12 = param_1;
      puVar6 = (uint *)puVar13[2];
      param_3 = uVar10;
      param_6 = param_1;
      goto LAB_c047e6ba;
    }
    uVar17 = 2;
    uStack_50 = 0;
    param_6 = param_1;
LAB_c047e372:
    if (param_1[0x11] == 0) {
      param_1[0x11] = uVar8;
      iVar7 = anon_vma_clone(param_1,puVar13);
      if (iVar7 != 0) {
        return iVar7;
      }
      bVar18 = uStack_50 != 0;
      iStack_30 = uStack_50 << 0xc;
      puVar13 = puVar14;
      param_3 = uVar10;
      goto LAB_c047e394;
    }
  }
  bVar18 = uStack_50 != 0;
  iStack_30 = uStack_50 << 0xc;
  puVar13 = puVar14;
  param_3 = uVar10;
LAB_c047e394:
  bVar3 = false;
  iStack_58 = 0;
  bVar2 = false;
  iStack_4c = 0;
  do {
    if (uVar9 != 0) {
      iStack_4c = *(int *)(uVar9 + 0x8c);
      iStack_58 = iStack_4c + 0x10;
      down_write(iStack_4c + 0x14);
      if (param_5 != (uint *)0x0) {
        __vma_link_file(param_5);
      }
    }
    piVar16 = (int *)param_6[0x11];
    bVar4 = bVar18;
    if (piVar16 != (int *)0x0) {
      bVar4 = false;
    }
    if (bVar4) {
      piVar16 = (int *)puVar13[0x11];
    }
    if (piVar16 != (int *)0x0) {
      down_write(*piVar16 + 4);
      for (puVar12 = (uint *)param_6[0xf]; param_6 + 0xf != puVar12; puVar12 = (uint *)*puVar12) {
        anon_vma_interval_tree_remove(puVar12 + -2,puVar12[-1] + 0x1c);
      }
      if (uStack_50 != 0) {
        for (puVar12 = (uint *)puVar13[0xf]; puVar13 + 0xf != puVar12; puVar12 = (uint *)*puVar12) {
          anon_vma_interval_tree_remove(puVar12 + -2,puVar12[-1] + 0x1c);
        }
      }
    }
    if (iStack_58 != 0) {
      disableIRQinterrupts();
      vma_interval_tree_remove(param_6,iStack_58);
      if (uStack_50 != 0) {
        vma_interval_tree_remove(puVar13,iStack_58);
      }
    }
    if (*param_6 != param_2) {
      *param_6 = param_2;
      bVar2 = true;
    }
    if (param_6[1] != param_3) {
      param_6[1] = param_3;
      bVar3 = true;
    }
    param_6[0x13] = param_4;
    if (uStack_50 == 0) {
      if (iStack_58 == 0) goto LAB_c047e43a;
LAB_c047e4d8:
      vma_interval_tree_insert(param_6,iStack_58);
      enableIRQinterrupts();
      if (uVar17 != 0) goto LAB_c047e440;
LAB_c047e4e8:
      if (param_5 == (uint *)0x0) {
        if (bVar2) {
          vma_gap_update(param_6);
        }
        if (bVar3) {
          if (puVar13 == (uint *)0x0) {
            puVar15[8] = param_6[1];
          }
          else if (uStack_50 == 0) {
            vma_gap_update(puVar13);
          }
        }
      }
      else {
        uVar8 = puVar15[1];
        uVar10 = uVar17;
        if (uVar8 == 0) {
          puVar12 = puVar15 + 1;
        }
        else {
          while( true ) {
            if (*param_5 < *(uint *)(uVar8 - 0xc)) {
              if (*(uint *)(uVar8 - 0x10) < param_5[1]) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc047e672);
                (*pcVar1)();
              }
              uVar11 = *(uint *)(uVar8 + 8);
              puVar12 = (uint *)(uVar8 + 8);
            }
            else {
              uVar11 = *(uint *)(uVar8 + 4);
              puVar12 = (uint *)(uVar8 + 4);
              uVar10 = uVar8;
            }
            if (uVar11 == 0) break;
            uVar8 = uVar11;
          }
          if (uVar10 != 0) {
            uVar10 = uVar10 - 0x10;
          }
        }
        __vma_link_list(puVar15,param_5,uVar10,uVar8);
        __vma_link_rb(puVar15,param_5,puVar12,uVar8);
        puVar15[0xd] = puVar15[0xd] + 1;
      }
    }
    else {
      puVar13[0x13] = puVar13[0x13] + uStack_50;
      *puVar13 = *puVar13 + iStack_30;
      if (iStack_58 != 0) {
        vma_interval_tree_insert(puVar13,iStack_58);
        goto LAB_c047e4d8;
      }
LAB_c047e43a:
      if (uVar17 == 0) goto LAB_c047e4e8;
LAB_c047e440:
      if (uVar17 == 3) {
        __vma_rb_erase(puVar13,puVar15 + 1);
        uVar8 = puVar13[2];
        uVar10 = puVar13[3];
        if (uVar10 == 0) {
          *puVar15 = uVar8;
        }
        else {
          *(uint *)(uVar10 + 8) = uVar8;
        }
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = uVar10;
        }
      }
      else {
        __vma_rb_erase(puVar13,puVar15 + 1);
        uVar10 = puVar13[2];
        param_6[2] = uVar10;
        if (uVar10 != 0) {
          *(uint **)(uVar10 + 0xc) = param_6;
        }
      }
      uVar10 = puVar15[2];
      puVar15[2] = uVar10 + 1;
      puVar15[3] = puVar15[3] + (uint)(0xfffffffe < uVar10);
      if (uVar9 != 0) {
        __remove_shared_vm_struct(puVar13,uVar9,iStack_4c);
      }
    }
    if (piVar16 != (int *)0x0) {
      for (puVar12 = (uint *)param_6[0xf]; param_6 + 0xf != puVar12; puVar12 = (uint *)*puVar12) {
        anon_vma_interval_tree_insert(puVar12 + -2,puVar12[-1] + 0x1c);
      }
      if (uStack_50 != 0) {
        for (puVar12 = (uint *)puVar13[0xf]; puVar13 + 0xf != puVar12; puVar12 = (uint *)*puVar12) {
          anon_vma_interval_tree_insert(puVar12 + -2,puVar12[-1] + 0x1c);
        }
      }
      up_write(*piVar16 + 4);
    }
    if (iStack_4c != 0) {
      up_write(iStack_4c + 0x14);
    }
    if (uVar17 == 0) {
      return 0;
    }
    if (uVar9 != 0) {
      fput(uVar9);
    }
    if (puVar13[0x11] != 0) {
      unlink_anon_vmas(puVar13);
    }
    uVar5 = _DAT_c0837b98;
    puVar15[0xd] = puVar15[0xd] - 1;
    kmem_cache_free(uVar5,puVar13);
    puVar13 = param_6;
    if ((uVar17 == 3) || (puVar13 = (uint *)param_6[2], uVar17 != 2)) {
      if (puVar13 != (uint *)0x0) {
        vma_gap_update(puVar13);
      }
      return 0;
    }
    param_3 = puVar13[1];
    uVar17 = 1;
  } while( true );
}
