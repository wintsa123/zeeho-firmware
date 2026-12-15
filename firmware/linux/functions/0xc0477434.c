// 功能：隔离 zone 内可迁移页：按 pageblock 扫描 LRU 页，检查可迁移条件后调用 __isolate_lru_page/isolate_movable_page，更新跳过状态。
// 名称：isolate_migratepages_block
// 地址：0xc0477434
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint isolate_migratepages_block(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  byte in_Q;
  uint in_cpsr;
  int *piStack_58;
  uint uStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined1 *puStack_34;
  char acStack_29 [5];

  puStack_44 = &DAT_c08423b0;
  iStack_3c = *(int *)(param_1 + 0x3c);
  acStack_29[0] = '\0';
  uStack_54 = param_3;
  uStack_40 = param_4;
  if ((uint)(_DAT_c08423b0 + _DAT_c08423b8 + _DAT_c08423bc + _DAT_c08423b4) >> 1 <
      (uint)(_DAT_c08423c4 + _DAT_c08423c8)) {
    piVar9 = (int *)((uint)&piStack_58 & 0xffffe000);
    do {
      if (*(int *)(param_1 + 0x24) == 0) {
        return 0;
      }
      congestion_wait(0,10);
      if ((**(int **)(piVar9[3] + 4) << 0x1f < 0) && (*(int *)(piVar9[3] + 0x360) << 0x17 < 0)) {
        return 0;
      }
    } while ((uint)(_DAT_c08423b8 + _DAT_c08423b0 + _DAT_c08423bc + _DAT_c08423b4) >> 1 <
             (uint)(_DAT_c08423c8 + _DAT_c08423c4));
  }
  else {
    piVar9 = (int *)((uint)&piStack_58 & 0xffffe000);
  }
  if (*piVar9 << 0x1e < 0) {
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined1 *)(param_1 + 0x40) = 1;
      return 0;
    }
    _cond_resched();
  }
  bVar2 = *(byte *)(param_1 + 0x2a);
  uVar12 = 0;
  if (bVar2 != 0) {
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar6 = 1 << (*(uint *)(param_1 + 0x2c) & 0xff);
      uVar12 = iVar6 + param_2 & -iVar6;
    }
    else {
      uVar12 = 0;
      bVar2 = 0;
    }
  }
  iStack_48 = 0;
  if (param_2 < uStack_54) {
    puVar13 = (uint *)0x0;
    piStack_58 = (int *)0x0;
    piVar9 = &DAT_c0803a80;
    piStack_50 = (int *)&DAT_c08424f8;
    puStack_34 = &DAT_c0842418;
    do {
      if (param_2 < uVar12) {
        bVar5 = 0;
      }
      else {
        bVar5 = bVar2 & 1;
      }
      if (bVar5 != 0) {
        if (piStack_58 != (int *)0x0) break;
        iVar6 = 1 << (*(uint *)(param_1 + 0x2c) & 0xff);
        uVar12 = iVar6 + param_2 & -iVar6;
      }
      if ((param_2 & 0x1f) == 0) {
        piStack_4c = piVar9;
        iVar6 = compact_unlock_should_abort_constprop_0(iStack_48,acStack_29,param_1);
        piVar9 = piStack_4c;
        if (iVar6 != 0) break;
      }
      iVar11 = *piStack_50;
      iVar6 = (param_2 - *piVar9) * 0x20;
      puVar10 = (uint *)(iVar11 + iVar6);
      if (puVar13 == (uint *)0x0) {
        puVar13 = puVar10;
      }
      if (puVar10[3] == 0xffffff80) {
        if (9 < puVar10[7] - 1) goto LAB_c04775bc;
        param_2 = param_2 + (1 << (puVar10[7] & 0xff));
      }
      else {
        if ((*(int *)(iVar11 + iVar6) << 0x11 < 0) || ((int)(puVar10[5] << 0x1f) < 0)) {
          if ((*(int *)(iVar11 + iVar6) << 0x11 < 0) &&
             (uVar4 = (uint)*(ushort *)((int)puVar10 + 0x3a), uVar4 < 0xb)) {
LAB_c04775ae:
            param_2 = (param_2 - 1) + (1 << (uVar4 & 0xff));
          }
        }
        else {
          if ((int)(puVar10[5] << 0x1f) < 0) {
            puVar3 = (uint *)(puVar10[5] - 1);
          }
          else {
            puVar3 = puVar10;
          }
          if ((int)(*puVar3 << 0x1a) < 0) {
            piStack_4c = piVar9;
            iVar1 = page_mapping(puVar10);
            bVar15 = true;
            bVar16 = false;
            bVar17 = false;
            piVar9 = piStack_4c;
            if (iVar1 == 0) {
              if ((int)(puVar10[5] << 0x1f) < 0) {
                puVar3 = (uint *)(puVar10[5] - 1);
              }
              else {
                puVar3 = puVar10;
              }
              if ((*(int *)(iVar11 + iVar6) << 0x11 < 0) || ((int)(puVar10[5] << 0x1f) < 0)) {
                piStack_38 = piStack_4c;
                piStack_4c = (int *)puVar3[4];
                piVar8 = (int *)__page_mapcount(puVar10);
                piVar14 = piStack_4c;
                piVar9 = piStack_38;
              }
              else {
                piVar8 = (int *)(puVar10[3] + 1);
                piVar14 = (int *)puVar3[4];
              }
              bVar15 = piVar14 <= piVar8;
              bVar16 = SBORROW4((int)piVar8,(int)piVar14);
              iVar1 = (int)piVar8 - (int)piVar14;
              bVar17 = piVar8 == piVar14;
              if ((int)piVar8 < (int)piVar14) goto joined_r0xc04775ba;
            }
            if (acStack_29[0] == '\0') {
              iStack_48 = (uint)(byte)((iVar1 < 0) << 4 | bVar17 << 3 | bVar15 << 2 | bVar16 << 1 |
                                      in_Q) << 0x1b;
              disableIRQinterrupts();
              acStack_29[0] = '\x01';
              if ((int)(puVar10[5] << 0x1f) < 0) {
                puVar3 = (uint *)(puVar10[5] - 1);
              }
              else {
                puVar3 = puVar10;
              }
              if ((int)(*puVar3 << 0x1a) < 0) {
                if ((-1 < *(int *)(iVar11 + iVar6) << 0x11) && (-1 < (int)(puVar10[5] << 0x1f)))
                goto LAB_c0477646;
                if (*(int *)(iVar11 + iVar6) << 0x11 < 0) {
                  uVar4 = (uint)*(ushort *)((int)puVar10 + 0x3a);
                  goto LAB_c04775ae;
                }
              }
            }
            else {
LAB_c0477646:
              piStack_4c = *(int **)(iStack_3c + 0x18);
              piStack_38 = piVar9;
              iVar1 = __isolate_lru_page(puVar10,uStack_40);
              piVar9 = piStack_38;
              if (iVar1 == 0) {
                if ((int)(puVar10[5] << 0x1f) < 0) {
                  puVar3 = (uint *)(puVar10[5] - 1);
                }
                else {
                  puVar3 = puVar10;
                }
                if ((*puVar3 & 0x80000) == 0) {
                  if ((int)(puVar10[5] << 0x1f) < 0) {
                    puVar3 = (uint *)(puVar10[5] - 1);
                  }
                  else {
                    puVar3 = puVar10;
                  }
                  if ((~(*puVar3 >> 0x12) & 1) == 0) {
                    piStack_38 = (int *)&SUB_00000004;
                    iVar1 = 1;
                    iVar7 = 0;
                  }
                  else {
                    iVar7 = 2;
                    piStack_38 = (int *)&DAT_0000000c;
                    iVar1 = 3;
                  }
                  if ((puVar10[5] & 1) == 0) {
                    puVar3 = puVar10;
                  }
                  else {
                    puVar3 = (uint *)(puVar10[5] - 1);
                  }
                  if ((int)(*puVar3 << 0x19) < 0) {
                    iVar1 = iVar1 + 1;
                    piVar14 = (int *)(iVar1 * 4);
                    piVar8 = piVar14 + 0x19b;
                  }
                  else {
                    piVar8 = (int *)(iVar7 * 4) + 0x19c;
                    piVar14 = piStack_38;
                    piStack_38 = (int *)(iVar7 * 4);
                  }
                }
                else {
                  iVar1 = 5;
                  piVar8 = (int *)0x680;
                  piVar14 = (int *)0x14;
                  piStack_38 = (int *)&DAT_00000010;
                }
                puVar3 = (uint *)puVar10[6];
                piVar8 = (int *)((int)piVar8 + (int)piStack_4c);
                uVar4 = puVar10[5];
                HintPreloadData(piVar8);
                *(uint **)(uVar4 + 4) = puVar3;
                *puVar3 = uVar4;
                puVar10[5] = 0x100;
                puVar10[6] = 0x200;
                iVar6 = *(int *)(iVar11 + iVar6);
                do {
                  ExclusiveAccess(piVar8);
                  bVar17 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar17);
                *piVar8 = *piVar8 + -1;
                piVar8 = (int *)((int)piStack_38 + (int)puStack_44);
                HintPreloadData(piVar8);
                do {
                  ExclusiveAccess(piVar8);
                  bVar17 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar17);
                *piVar8 = *piVar8 + -1;
                piVar8 = piStack_4c + (iVar6 >> 0x1f) * -0xb8 + iVar1 + 0xa8;
                HintPreloadData(piVar8);
                do {
                  ExclusiveAccess(piVar8);
                  bVar17 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar17);
                *piVar8 = *piVar8 + -1;
                piVar14 = (int *)(puStack_34 + (int)piVar14);
                HintPreloadData(piVar14);
                do {
                  ExclusiveAccess(piVar14);
                  bVar17 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar17);
                *piVar14 = *piVar14 + -1;
                if ((int)(puVar10[5] << 0x1f) < 0) {
                  puVar3 = (uint *)(puVar10[5] - 1);
                }
                else {
                  puVar3 = puVar10;
                }
                iVar6 = (~(*puVar3 >> 0x12) & 1) + 0x1a1;
                piVar14 = &DAT_c0833eb8 + iVar6;
                HintPreloadData(piVar14);
                do {
                  ExclusiveAccess(piVar14);
                  bVar17 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar17);
                *piVar14 = *piVar14 + 1;
                piVar14 = (int *)(puStack_44 + iVar6 * 4 + -0x670);
                HintPreloadData(piVar14);
                do {
                  ExclusiveAccess(piVar14);
                  bVar17 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar17);
                *piVar14 = *piVar14 + 1;
                goto LAB_c04777b2;
              }
            }
          }
          else if (((puVar10[1] & 3) == 2) && ((*(uint *)(iVar11 + iVar6) & 0x20000) == 0)) {
            if (acStack_29[0] != '\0') {
              in_Q = (in_cpsr >> 0x1b & 1) != 0;
              acStack_29[0] = '\0';
              in_cpsr = in_cpsr & 0xffffff00;
            }
            piStack_4c = piVar9;
            iVar6 = isolate_movable_page(puVar10,uStack_40);
            piVar9 = piStack_4c;
            if (iVar6 != 0) {
LAB_c04777b2:
              uVar4 = *(uint *)(param_1 + 8);
              *(uint **)(uVar4 + 4) = puVar10 + 5;
              piStack_58 = (int *)((int)piStack_58 + 1);
              puVar10[5] = uVar4;
              puVar10[6] = (uint)(param_1 + 8);
              iVar6 = *(int *)(param_1 + 0x14) + 1;
              *(uint **)(param_1 + 8) = puVar10 + 5;
              *(int *)(param_1 + 0x14) = iVar6;
              if (*(int *)(param_1 + 0x20) == 0) {
                *(uint *)(param_1 + 0x20) = param_2;
              }
              if (iVar6 != 0x20) goto LAB_c04775bc;
              param_2 = param_2 + 1;
              break;
            }
          }
        }
joined_r0xc04775ba:
        if (bVar2 == 0) {
LAB_c04775bc:
          param_2 = param_2 + 1;
        }
        else {
          if (piStack_58 != (int *)0x0) {
            if (acStack_29[0] != '\0') {
              in_Q = (in_cpsr >> 0x1b & 1) != 0;
              acStack_29[0] = '\0';
              in_cpsr = in_cpsr & 0xffffff00;
            }
            piStack_58 = piVar9;
            putback_movable_pages(param_1 + 8);
            *(undefined4 *)(param_1 + 0x14) = 0;
            *(undefined4 *)(param_1 + 0x20) = 0;
            piVar9 = piStack_58;
          }
          if (param_2 < uVar12) {
            piStack_58 = (int *)0x0;
            param_2 = uVar12;
            uVar12 = uVar12 + (1 << (*(uint *)(param_1 + 0x2c) & 0xff));
          }
          else {
            piStack_58 = (int *)0x0;
            param_2 = param_2 + 1;
          }
        }
      }
    } while (param_2 < uStack_54);
  }
  else {
    puVar13 = (uint *)0x0;
    piStack_58 = (int *)0x0;
  }
  if (((uStack_54 < param_2) && (param_2 = uStack_54, acStack_29[0] == '\0')) ||
     (uStack_54 == param_2)) {
    update_pageblock_skip(param_1,puVar13,piStack_58,1);
    return uStack_54;
  }
  return param_2;
}
