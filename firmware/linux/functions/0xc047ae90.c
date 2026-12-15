// 功能：复制 page_range。
// 名称：copy_page_range
// 地址：0xc047ae90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 copy_page_range(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puStack_60;
  uint *puStack_5c;
  int iStack_58;
  uint uStack_54;
  uint *puStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint uStack_40;
  int iStack_3c;
  int aiStack_38 [5];

  uStack_4c = param_3[1];
  if (((param_3[10] & 0x10400400) == 0) && (param_3[0x11] == 0)) {
    return 0;
  }
  iVar9 = (*param_3 >> 0x15) * 8;
  puStack_44 = (uint *)((uint)&puStack_60 & 0xffffe000);
  puStack_60 = (uint *)(*(int *)(param_1 + 0x24) + iVar9);
  iStack_58 = *(int *)(param_2 + 0x24) + iVar9 + 8;
  uStack_40 = uStack_4c - 1;
  uVar17 = *param_3;
  puStack_50 = param_3;
  iStack_3c = param_2;
  do {
    uVar15 = uVar17 + 0x200000 & 0xffe00000;
    if (uStack_40 <= uVar15 - 1) {
      uVar15 = uStack_4c;
    }
    if (puStack_60 == (uint *)0x0) {
      return 0xfffffff4;
    }
    if (*(uint *)(iStack_58 + -8) != 0) {
      if ((*(uint *)(iStack_58 + -8) & 2) == 0) {
        uVar13 = 0;
        iVar9 = 0;
        uStack_54 = uVar15;
        do {
          __memzero(aiStack_38,0x10);
          puVar12 = puStack_60;
          uVar15 = *puStack_60;
          if (uVar15 == 0) {
            iVar10 = __pte_alloc(param_1,puStack_60,uVar17);
            if (iVar10 != 0) {
              return 0xfffffff4;
            }
            uVar15 = *puVar12;
          }
          iVar10 = ((uVar17 & 0x1fffff) >> 0xc) * 4;
          iVar14 = (uVar15 & 0xfffff000) + 0x7f000000 + iVar10;
          if (iVar14 == 0) {
            return 0xfffffff4;
          }
          puStack_5c = (uint *)((*(uint *)(iStack_58 + -8) & 0xfffff000) + 0x7f000000 + iVar10);
          do {
            while( true ) {
              puVar12 = puStack_5c;
              if ((0x1f < iVar9) && (iVar9 = 0, (*puStack_44 & 2) != 0)) {
                iVar9 = 0;
                goto LAB_c047b06e;
              }
              puVar7 = puStack_5c + 1;
              uVar15 = *puStack_5c;
              if (uVar15 != 0) break;
              uVar17 = uVar17 + 0x1000;
              iVar9 = iVar9 + 1;
              iVar14 = iVar14 + 4;
              puStack_5c = puVar7;
              if (uStack_54 == uVar17) goto LAB_c047b06e;
            }
            uVar16 = puStack_50[10];
            if ((~uVar15 & 1) == 0) {
              if ((uVar16 & 0x28) == 0x20) {
                uVar13 = uVar15 | 0x80;
                uVar6 = 0;
                if ((uVar17 < 0xbf000000) && ((~uVar15 & 0x103) == 0)) {
                  puStack_48 = puStack_5c;
                  puStack_5c = puVar7;
                  __sync_icache_dcache(uVar13);
                  uVar6 = 0x800;
                  puVar12 = puStack_48;
                  puVar7 = puStack_5c;
                }
                puStack_5c = puVar7;
                (*DAT_c078d024)(puVar12,uVar13,uVar6);
                uVar15 = uVar13;
                puVar7 = puStack_5c;
              }
              puStack_5c = puVar7;
              if ((uVar16 & 8) != 0) {
                uVar15 = uVar15 & 0xffffffbf;
              }
              uVar15 = uVar15 & 0xfffffffd;
              piVar4 = (int *)vm_normal_page(puStack_50,uVar17,uVar15);
              if (piVar4 != (int *)0x0) {
                if (piVar4[5] << 0x1f < 0) {
                  piVar11 = (int *)(piVar4[5] + -1);
                }
                else {
                  piVar11 = piVar4;
                }
                piVar11 = piVar11 + 4;
                HintPreloadData(piVar11);
                do {
                  ExclusiveAccess(piVar11);
                  bVar3 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar3);
                *piVar11 = *piVar11 + 1;
                piVar11 = piVar4 + 3;
                HintPreloadData(piVar11);
                do {
                  ExclusiveAccess(piVar11);
                  bVar3 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar3);
                *piVar11 = *piVar11 + 1;
                if (piVar4[5] << 0x1f < 0) {
                  piVar11 = (int *)(piVar4[5] + -1);
                }
                else {
                  piVar11 = piVar4;
                }
                if (piVar11[1] << 0x1f < 0) {
                  piVar11 = aiStack_38 + 1;
                }
                else {
                  if (piVar4[5] << 0x1f < 0) {
                    piVar4 = (int *)(piVar4[5] + -1);
                  }
                  piVar11 = aiStack_38 + 3;
                  if (-1 < *piVar4 << 0xd) {
                    piVar11 = aiStack_38;
                  }
                }
                *piVar11 = *piVar11 + 1;
              }
LAB_c047b010:
              if ((uVar17 < 0xbf000000) && ((~uVar15 & 0x103) == 0)) {
                __sync_icache_dcache(uVar15);
                uVar6 = 0x800;
              }
              else {
                uVar6 = 0;
              }
              (*DAT_c078d024)(iVar14,uVar15,uVar6);
            }
            else {
              uVar8 = (uVar15 & 0x7c) * 0x800000;
              uVar1 = uVar15 >> 7;
              uVar13 = uVar8 | uVar1;
              if (0x3a000000 < uVar8) {
                piVar4 = (int *)(_DAT_c08424f8 + uVar1 * 0x20);
                if (piVar4[5] << 0x1f < 0) {
                  piVar11 = (int *)(piVar4[5] + -1);
                }
                else {
                  piVar11 = piVar4;
                }
                if (-1 < *piVar11 << 0x1f) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)software_udf(2,0xc047b224);
                  puStack_5c = puVar7;
                  (*pcVar2)();
                }
                if (piVar4[5] << 0x1f < 0) {
                  piVar11 = (int *)(piVar4[5] + -1);
                }
                else {
                  piVar11 = piVar4;
                }
                if (piVar11[1] << 0x1f < 0) {
                  piVar11 = aiStack_38 + 1;
                }
                else {
                  if (piVar4[5] << 0x1f < 0) {
                    piVar4 = (int *)(piVar4[5] + -1);
                  }
                  piVar11 = aiStack_38;
                  if (*piVar4 << 0xd < 0) {
                    piVar11 = aiStack_38 + 3;
                  }
                }
                *piVar11 = *piVar11 + 1;
                puStack_5c = puVar7;
                if (((uVar15 & 0x7c) == 0x7c) && ((uVar16 & 0x28) == 0x20)) {
                  uVar15 = uVar1 << 7 | 0x78;
                  (*DAT_c078d024)(puVar12,uVar15,0);
                }
                goto LAB_c047b010;
              }
              puStack_5c = puVar7;
              iVar10 = swap_duplicate(uVar13);
              if (-1 < iVar10) {
                iVar10 = param_1 + 0x44;
                if ((iVar10 == *(int *)(param_1 + 0x44)) && (iVar10 == *(int *)(param_1 + 0x44))) {
                  iVar5 = *(int *)(iStack_3c + 0x44);
                  *(int *)(iVar5 + 4) = iVar10;
                  *(int *)(param_1 + 0x44) = iVar5;
                  *(int **)(param_1 + 0x48) = (int *)(iStack_3c + 0x44);
                  *(int *)(iStack_3c + 0x44) = iVar10;
                }
                aiStack_38[2] = aiStack_38[2] + 1;
                goto LAB_c047b010;
              }
              if (uVar13 != 0) break;
            }
            uVar17 = uVar17 + 0x1000;
            iVar9 = iVar9 + 8;
            iVar14 = iVar14 + 4;
            uVar13 = 0;
          } while (uStack_54 != uVar17);
LAB_c047b06e:
          piVar11 = (int *)(param_1 + 0x144);
          piVar4 = aiStack_38;
          do {
            if (*piVar4 != 0) {
              HintPreloadData(piVar11);
              do {
                ExclusiveAccess(piVar11);
                bVar3 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar3);
              *piVar11 = *piVar11 + *piVar4;
            }
            piVar11 = piVar11 + 1;
            piVar4 = piVar4 + 1;
          } while (piVar11 != (int *)(param_1 + 0x154));
          _cond_resched();
          if (uVar13 != 0) {
            iVar9 = add_swap_count_continuation(uVar13,0x24000c0);
            if (iVar9 < 0) {
              return 0xfffffff4;
            }
            iVar9 = 0;
          }
        } while (uStack_54 != uVar17);
        uVar15 = uStack_54;
      }
      else {
        pmd_clear_bad(iStack_58 + -8);
      }
    }
    puStack_60 = puStack_60 + 2;
    iStack_58 = iStack_58 + 8;
    if (uVar15 == uStack_4c) {
      return 0;
    }
    uVar17 = uVar15;
  } while( true );
}
