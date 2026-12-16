// 功能：批量迁移页的核心流程：遍历页列表隔离、锁页、尝试解除映射，分配新页并 move_to_new_page 搬移数据，随后更新 rmap，失败页按原因放回 LRU 或恢复
// 名称：migrate_pages
// 地址：0xc048ca88
// 组件：Linux
// 反编译器：Ghidra 12.2

int migrate_pages(uint *param_1,code *param_2,code *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar13;
  uint in_cpsr;
  undefined1 auStack_50 [4];
  code *pcStack_4c;
  uint *puStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  int *apiStack_2c [2];

  iVar10 = *(int *)(((uint)auStack_50 & 0xffffe000) + 0xc);
  uVar7 = *(uint *)(iVar10 + 0xc);
  uStack_38 = uVar7 & 0x800000;
  if (uStack_38 == 0) {
    *(uint *)(iVar10 + 0xc) = uVar7 | 0x800000;
  }
  uStack_34 = (uint)auStack_50 & 0xffffe000;
  iStack_3c = 0;
  iStack_40 = 0;
  pcStack_4c = param_2;
  do {
    puVar8 = (uint *)*param_1;
    if (param_1 == puVar8) goto LAB_c048cdba;
    iStack_44 = 0;
    uVar7 = in_cpsr;
    puVar2 = (uint *)*puVar8;
    puStack_48 = param_1;
    do {
      puVar1 = puVar2;
      puVar11 = puVar8 + -5;
      _cond_resched();
      apiStack_2c[0] = (int *)0x0;
      puVar2 = (uint *)(*pcStack_4c)(puVar11,param_4,apiStack_2c);
      if (puVar2 == (uint *)0x0) {
        iStack_40 = -0xc;
        goto LAB_c048cdba;
      }
      if ((int)(*puVar8 << 0x1f) < 0) {
        puVar5 = (uint *)(*puVar8 - 1);
      }
      else {
        puVar5 = puVar11;
      }
      uVar9 = *puVar8;
      if (puVar5[4] == 1) {
        if ((int)(uVar9 << 0x1f) < 0) {
          puVar5 = (uint *)(uVar9 - 1);
        }
        else {
          puVar5 = puVar11;
        }
        disableIRQinterrupts();
        *puVar5 = *puVar5 & 0xffffffbf;
        if ((int)(*puVar8 << 0x1f) < 0) {
          puVar5 = (uint *)(*puVar8 - 1);
        }
        else {
          puVar5 = puVar11;
        }
        disableIRQinterrupts();
        *puVar5 = *puVar5 & 0xfff7ffff;
        in_cpsr = uVar7 & 0xffffff00;
        if ((puVar8[-4] & 3) == 2) {
          uVar9 = *puVar8;
          iVar10 = uVar9 << 0x1f;
          if (iVar10 < 0) {
            puVar5 = (uint *)(uVar9 - 1);
          }
          else {
            puVar5 = puVar11;
          }
          disableIRQinterrupts();
          uVar12 = *puVar5;
          *puVar5 = uVar12 | 1;
          in_cpsr = uVar7 & 0xffffff00;
          if ((int)(uVar12 << 0x1f) < 0) {
            __lock_page(puVar11,(uint)(byte)((iVar10 < 0) << 4 | (iVar10 == 0) << 3 |
                                             ((uVar9 & 2) != 0) << 2 | (uVar7 >> 0x1b & 1) != 0) <<
                                0x1b);
          }
          iVar10 = PageMovable(puVar11);
          if (iVar10 == 0) {
            *puVar11 = *puVar11 & 0xfffdffff;
          }
          unlock_page(puVar11);
        }
        if (param_3 == (code *)0x0) {
LAB_c048ce74:
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar5 = (uint *)(puVar2[5] - 1);
          }
          else {
            puVar5 = puVar2;
          }
          puVar5 = puVar5 + 4;
          HintPreloadData(puVar5);
          do {
            ExclusiveAccess(puVar5);
            uVar7 = *puVar5;
            bVar13 = (bool)hasExclusiveAccess(puVar5);
          } while (!bVar13);
          *puVar5 = uVar7 - 1;
          if (uVar7 - 1 == 0) {
            __put_page();
          }
        }
        else {
          (*param_3)(puVar2,param_4);
        }
LAB_c048cd02:
        puVar5 = (uint *)puVar8[1];
        uVar7 = *puVar8;
        *(uint **)(uVar7 + 4) = puVar5;
        *puVar5 = uVar7;
        *puVar8 = 0x100;
        puVar8[1] = 0x200;
        if ((puVar8[-4] & 3) != 2) {
          iVar10 = 0;
LAB_c048cb6c:
          if ((int)(*puVar8 << 0x1f) < 0) {
            puVar5 = (uint *)(*puVar8 - 1);
          }
          else {
            puVar5 = puVar11;
          }
          iVar3 = (~(*puVar5 >> 0x12) & 1) + 0x1a1;
          piVar6 = &DAT_c0833eb8 + iVar3;
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar13 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar13);
          *piVar6 = *piVar6 + -1;
          piVar6 = (int *)(iVar3 * 4 + -0x3f7be2c0);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar13 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar13);
          *piVar6 = *piVar6 + -1;
          if (iVar10 != 0) {
            if ((puVar8[-4] & 3) == 2) {
LAB_c048cf98:
              if ((int)(*puVar8 << 0x1f) < 0) {
                puVar5 = (uint *)(*puVar8 - 1);
              }
              else {
                puVar5 = puVar11;
              }
              disableIRQinterrupts();
              uVar7 = *puVar5;
              *puVar5 = uVar7 | 1;
              in_cpsr = in_cpsr & 0xffffff00;
              if ((int)(uVar7 << 0x1f) < 0) {
                __lock_page(puVar11);
              }
              iVar3 = PageMovable(puVar11);
              if (iVar3 == 0) {
                *puVar11 = *puVar11 & 0xfffdffff;
              }
              else {
                putback_movable_page(puVar11);
              }
              unlock_page(puVar11);
              if ((int)(*puVar8 << 0x1f) < 0) {
                puVar11 = (uint *)(*puVar8 - 1);
              }
              puVar8 = puVar11 + 4;
              HintPreloadData(puVar8);
              do {
                ExclusiveAccess(puVar8);
                uVar7 = *puVar8;
                bVar13 = (bool)hasExclusiveAccess(puVar8);
              } while (!bVar13);
              *puVar8 = uVar7 - 1;
              if (uVar7 - 1 == 0) {
                __put_page(puVar11);
              }
            }
            else {
              putback_lru_page(puVar11);
            }
            goto LAB_c048cd90;
          }
        }
        if ((int)(*puVar8 << 0x1f) < 0) {
          puVar11 = (uint *)(*puVar8 - 1);
        }
        puVar8 = puVar11 + 4;
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          uVar7 = *puVar8;
          bVar13 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar13);
        *puVar8 = uVar7 - 1;
        if (uVar7 - 1 == 0) {
          __put_page(puVar11);
        }
        if (apiStack_2c[0] != (int *)0x0) {
LAB_c048cbf8:
          *apiStack_2c[0] = 0;
        }
      }
      else {
        uVar12 = puVar8[-4];
        if ((int)(uVar9 << 0x1f) < 0) {
          puVar5 = (uint *)(uVar9 - 1);
        }
        else {
          puVar5 = puVar11;
        }
        disableIRQinterrupts();
        uVar9 = *puVar5;
        *puVar5 = uVar9 | 1;
        in_cpsr = uVar7 & 0xffffff00;
        if ((int)(uVar9 << 0x1f) < 0) {
          bVar13 = param_5 != 0;
          iVar10 = 0;
          if (bVar13) {
            iVar10 = iStack_3c + -2;
          }
          if (((bVar13 && iStack_3c != 2) && iVar10 < 0 == (bVar13 && SBORROW4(iStack_3c,2))) &&
             (-1 < *(int *)(*(int *)(uStack_34 + 0xc) + 0xc) << 0x14)) {
            if ((int)(*puVar8 << 0x1f) < 0) {
              puVar5 = (uint *)(*puVar8 - 1);
            }
            else {
              puVar5 = puVar11;
            }
            disableIRQinterrupts();
            uVar9 = *puVar5;
            *puVar5 = uVar9 | 1;
            in_cpsr = uVar7 & 0xffffff00;
            if ((int)(uVar9 << 0x1f) < 0) {
              __lock_page(puVar11);
            }
            goto LAB_c048cb34;
          }
LAB_c048cefc:
          iVar10 = -0xb;
LAB_c048cd90:
          if (param_3 != (code *)0x0) goto LAB_c048cd96;
LAB_c048ce3a:
          if ((int)(puVar2[5] << 0x1f) < 0) {
            puVar2 = (uint *)(puVar2[5] - 1);
          }
          puVar8 = puVar2 + 4;
          HintPreloadData(puVar8);
          do {
            ExclusiveAccess(puVar8);
            uVar7 = *puVar8;
            bVar13 = (bool)hasExclusiveAccess(puVar8);
          } while (!bVar13);
          *puVar8 = uVar7 - 1;
          if (uVar7 - 1 == 0) {
            __put_page(puVar2);
          }
        }
        else {
LAB_c048cb34:
          if (-1 < (int)(*puVar11 << 0x12)) {
LAB_c048cc50:
            if ((int)(*puVar8 << 0x1f) < 0) {
              puVar5 = (uint *)(*puVar8 - 1);
            }
            else {
              puVar5 = puVar11;
            }
            iVar3 = 0;
            if ((puVar5[1] & 1) != 0) {
              iVar3 = page_get_anon_vma(puVar11);
            }
            if ((int)(puVar2[5] << 0x1f) < 0) {
              puVar5 = (uint *)(puVar2[5] - 1);
            }
            else {
              puVar5 = puVar2;
            }
            disableIRQinterrupts();
            uVar7 = *puVar5;
            *puVar5 = uVar7 | 1;
            in_cpsr = in_cpsr & 0xffffff00;
            if ((int)(uVar7 << 0x1f) < 0) {
LAB_c048ce24:
              if (iVar3 == 0) goto LAB_c048ce2a;
LAB_c048ccc2:
              iVar10 = -0xb;
LAB_c048ccc6:
              piVar6 = (int *)(iVar3 + 0x10);
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                iVar4 = *piVar6;
                bVar13 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar13);
              *piVar6 = iVar4 + -1;
              if (iVar4 + -1 == 0) {
                __put_anon_vma(iVar3);
                unlock_page(puVar11);
              }
              else {
LAB_c048cce6:
                unlock_page(puVar11);
              }
              if (iVar10 == 0) {
                if ((uVar12 & 3) == 2) goto LAB_c048ce74;
                putback_lru_page(puVar2);
                goto LAB_c048cd02;
              }
              if (iVar10 == -0xb) goto LAB_c048cefc;
LAB_c048cb4c:
              puVar5 = (uint *)puVar8[1];
              uVar7 = *puVar8;
              *(uint **)(uVar7 + 4) = puVar5;
              *puVar5 = uVar7;
              *puVar8 = 0x100;
              puVar8[1] = 0x200;
              if ((puVar8[-4] & 3) != 2) goto LAB_c048cb6c;
              goto LAB_c048cf98;
            }
            if ((uVar12 & 3) == 2) {
LAB_c048cf02:
              iVar10 = move_to_new_page(puVar2,puVar11,param_5);
LAB_c048cf0e:
              unlock_page(puVar2);
              if (iVar3 != 0) goto LAB_c048ccc6;
              goto LAB_c048cce6;
            }
            if (puVar8[-4] != 0) {
              iVar10 = page_mapped(puVar11);
              if (iVar10 == 0) goto LAB_c048ccaa;
              try_to_unmap(puVar11,0x302);
              iVar10 = page_mapped(puVar11);
              puVar5 = puVar11;
              if (iVar10 == 0) {
                iVar10 = move_to_new_page(puVar2,puVar11,param_5);
                if (iVar10 == 0) {
                  puVar5 = puVar2;
                }
              }
              else {
                iVar10 = -0xb;
              }
              remove_migration_ptes(puVar11,puVar5,0);
              goto LAB_c048cf0e;
            }
            if ((*puVar11 & 0x1800) != 0) {
              try_to_free_buffers(puVar11);
              unlock_page(puVar2);
              goto LAB_c048ce24;
            }
LAB_c048ccaa:
            iVar10 = page_mapped(puVar11);
            if (iVar10 == 0) goto LAB_c048cf02;
            unlock_page(puVar2);
            if (iVar3 != 0) goto LAB_c048ccc2;
            iVar10 = -0xb;
            unlock_page(puVar11);
            goto LAB_c048cd90;
          }
          if (param_5 != 2) {
            iVar10 = -0x10;
            unlock_page(puVar11);
            goto LAB_c048cb4c;
          }
          if (2 < iStack_3c) {
            if ((int)(*puVar11 << 0x12) < 0) {
              wait_on_page_bit(puVar11,0xd);
            }
            goto LAB_c048cc50;
          }
LAB_c048ce2a:
          iVar10 = -0xb;
          unlock_page(puVar11);
          if (param_3 == (code *)0x0) goto LAB_c048ce3a;
LAB_c048cd96:
          (*param_3)(puVar2,param_4);
        }
        if (apiStack_2c[0] == (int *)0x0) {
          if (iVar10 == -0xb) {
LAB_c048cdda:
            iStack_44 = iStack_44 + 1;
          }
          else if (iVar10 != 0) goto joined_r0xc048cdf4;
        }
        else {
          if (iVar10 == 0) goto LAB_c048cbf8;
          *apiStack_2c[0] = iVar10;
          if (iVar10 == -0xb) goto LAB_c048cdda;
joined_r0xc048cdf4:
          if (iVar10 == -0xc) {
            iStack_40 = -0xc;
            goto LAB_c048cdba;
          }
          iStack_40 = iStack_40 + 1;
        }
      }
      uVar7 = in_cpsr;
      puVar2 = (uint *)*puVar1;
      puVar8 = puVar1;
    } while (puStack_48 != puVar1);
    iStack_3c = iStack_3c + 1;
    param_1 = puStack_48;
  } while (iStack_44 != 0 && iStack_3c < 10);
  iStack_40 = iStack_40 + iStack_44;
LAB_c048cdba:
  if (uStack_38 == 0) {
    iVar10 = *(int *)(((uint)auStack_50 & 0xffffe000) + 0xc);
    *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) & 0xff7fffff;
  }
  return iStack_40;
}
