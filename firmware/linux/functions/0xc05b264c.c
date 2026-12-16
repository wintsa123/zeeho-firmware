// 功能：默认坏块表初始化：选择或校验 BBT 描述符，分配位图，扫描/读取/创建坏块表，必要时写回并校验多个镜像。
// 名称：nand_default_bbt
// 地址：0xc05b264c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nand_default_bbt(int param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  int iStack_3c;
  int iStack_38;
  uint *puStack_30;

  if ((*(uint *)(param_1 + 0x298) & 0x20000) == 0) {
    *(undefined4 *)(param_1 + 0x56c) = 0;
    *(undefined4 *)(param_1 + 0x570) = 0;
  }
  else if (*(int *)(param_1 + 0x56c) == 0) {
    if ((int)(*(uint *)(param_1 + 0x298) << 0xd) < 0) {
      *(undefined **)(param_1 + 0x56c) = &DAT_c0822f90;
      *(undefined **)(param_1 + 0x570) = &DAT_c0822fd4;
    }
    else {
      *(undefined **)(param_1 + 0x570) = &DAT_c082305c;
      *(undefined **)(param_1 + 0x56c) = &DAT_c0823018;
    }
  }
  puStack_30 = *(uint **)(param_1 + 0x574);
  if (puStack_30 == (uint *)0x0) {
    puStack_30 = (uint *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (puStack_30 == (uint *)0x0) {
      return -0xc;
    }
    uVar4 = *(uint *)(param_1 + 0x294);
    uVar7 = *(uint *)(param_1 + 0x298);
    puStack_30[9] = *(uint *)(param_1 + 0x2d4);
    if ((uVar4 & 2) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    *(uint **)(param_1 + 0x574) = puStack_30;
    *puStack_30 = uVar7 & 0xfffbffff | 0x80000000;
    puStack_30[0xd] = uVar4;
    puStack_30[0x10] = (uint)&DAT_c08230a0;
  }
  uVar7 = *(uint *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x2a4);
  piVar10 = *(int **)(param_1 + 0x56c);
  uVar4 = *(uint *)(param_1 + 8) >> (iVar8 + 2U & 0xff) | uVar7 << (0x1eU - iVar8 & 0xff) |
          uVar7 >> (iVar8 - 0x1eU & 0xff);
  piVar11 = *(int **)(param_1 + 0x570);
  if (uVar4 == 0 && uVar7 >> (iVar8 + 2U & 0xff) == 0) {
    uVar4 = 1;
  }
  iVar8 = __kmalloc(uVar4,0x24080c0);
  *(int *)(param_1 + 0x568) = iVar8;
  if (iVar8 == 0) {
    return -0xc;
  }
  if (piVar10 == (int *)0x0) {
    iVar8 = create_bbt(param_1,*(undefined4 *)(*(int *)(param_1 + 0x558) + 8),puStack_30,0xffffffff)
    ;
    if (iVar8 == 0) {
      return 0;
    }
    printk(&DAT_c076eefc);
  }
  else {
    verify_bbt_descr(param_1,piVar10);
    verify_bbt_descr(param_1,piVar11);
    iVar8 = 1 << (*(uint *)(param_1 + 0x2a4) & 0xff);
    iVar5 = vmalloc(*(int *)(param_1 + 0x1c) * (iVar8 >> (*(uint *)(param_1 + 0x29c) & 0xff)) +
                    iVar8);
    if (iVar5 != 0) {
      if (*piVar10 << 0x1a < 0) {
        if (*piVar10 << 0x17 < 0) {
          uVar4 = *(uint *)(param_1 + 0x29c);
          uVar7 = piVar10[1];
          scan_read(param_1,iVar5,uVar7 << (uVar4 & 0xff),
                    uVar7 >> (0x20 - uVar4 & 0xff) |
                    ((int)uVar7 >> 0x1f) << (uVar4 & 0xff) | uVar7 << (uVar4 - 0x20 & 0xff),
                    *(undefined4 *)(param_1 + 0x14),piVar10);
          iVar8 = piVar10[10];
          if (-1 < *piVar10 << 0xd) {
            iVar8 = iVar8 + *(int *)(param_1 + 0x14);
          }
          *(undefined1 *)(piVar10 + 0xb) = *(undefined1 *)(iVar5 + iVar8);
          printk(&DAT_c076ef38,piVar10[1]);
        }
        if ((piVar11 != (int *)0x0) && (*piVar11 << 0x17 < 0)) {
          uVar4 = *(uint *)(param_1 + 0x29c);
          uVar7 = piVar11[1];
          scan_read(param_1,iVar5,uVar7 << (uVar4 & 0xff),
                    uVar7 >> (0x20 - uVar4 & 0xff) |
                    ((int)uVar7 >> 0x1f) << (uVar4 & 0xff) | uVar7 << (uVar4 - 0x20 & 0xff),
                    *(undefined4 *)(param_1 + 0x14),piVar11);
          iVar8 = piVar11[10];
          if (-1 < *piVar11 << 0xd) {
            iVar8 = iVar8 + *(int *)(param_1 + 0x14);
          }
          *(undefined1 *)(piVar11 + 0xb) = *(undefined1 *)(iVar5 + iVar8);
          printk(&DAT_c076ef38,piVar11[1]);
        }
      }
      else {
        search_bbt(param_1,iVar5,piVar10);
        if (piVar11 != (int *)0x0) {
          search_bbt(param_1,iVar5,piVar11);
        }
      }
      puVar13 = *(uint **)(param_1 + 0x56c);
      puVar14 = *(uint **)(param_1 + 0x570);
      uVar7 = *puVar13;
      uVar4 = uVar7 & 0x80;
      if (uVar4 == 0) {
        iStack_38 = 1;
      }
      else {
        iStack_38 = *(int *)(param_1 + 0x2ac);
        if (iStack_38 < 1) {
LAB_c05b2856:
          mark_bbt_region(param_1,piVar10);
          if (piVar11 != (int *)0x0) {
            mark_bbt_region(param_1,piVar11);
          }
          vfree(iVar5);
          return 0;
        }
      }
      iVar15 = 0;
      do {
        iVar9 = iVar15;
        if (uVar4 == 0) {
          iVar9 = -1;
        }
        puVar12 = puVar13;
        if (puVar14 == (uint *)0x0) {
          if (puVar13[iVar15 + 1] != 0xffffffff) {
            if (puVar13 != (uint *)0x0) {
LAB_c05b27e6:
              bVar3 = false;
              bVar2 = false;
              goto LAB_c05b278e;
            }
            goto LAB_c05b2848;
          }
LAB_c05b28c2:
          if ((int)(uVar7 << 0x16) < 0) {
            if (-1 < *(int *)(param_1 + 0x298) << 0x15) {
              create_bbt(param_1,iVar5,puStack_30,iVar9);
            }
            *(undefined1 *)((int)puVar13 + iVar15 + 0x2c) = 1;
            if (puVar14 == (uint *)0x0) {
              bVar3 = false;
LAB_c05b298e:
              if (-1 < (int)(*puVar13 << 0x12)) goto LAB_c05b2848;
LAB_c05b28fc:
              iVar8 = write_bbt(param_1,iVar5,puVar13,puVar14,iVar9);
              if (iVar8 < 0) goto LAB_c05b2916;
            }
            else {
              bVar6 = 1;
              bVar2 = true;
              *(undefined1 *)((int)puVar14 + iVar15 + 0x2c) = 1;
              bVar1 = *(byte *)((int)puVar13 + iVar15 + 0x2c);
              bVar3 = puVar14 != (uint *)0x0;
LAB_c05b2826:
              if (bVar6 < bVar1) {
                bVar6 = bVar1;
              }
              *(byte *)((int)puVar13 + iVar15 + 0x2c) = bVar6;
              *(byte *)((int)puVar14 + iVar15 + 0x2c) = bVar6;
              if ((bVar2) && ((int)(*puVar13 << 0x12) < 0)) goto LAB_c05b28fc;
            }
            if ((bool)(puVar14 != (uint *)0x0 & bVar3)) goto LAB_c05b2898;
          }
LAB_c05b2848:
          iVar15 = iVar15 + 1;
        }
        else if (puVar13[iVar15 + 1] == 0xffffffff) {
          if (puVar14[iVar15 + 1] == 0xffffffff) goto LAB_c05b28c2;
LAB_c05b292c:
          bVar3 = false;
          bVar2 = true;
          puVar12 = puVar14;
LAB_c05b278e:
          iVar8 = read_abs_bbt(param_1,iVar5,puVar12,iVar9);
          if (iVar8 != -0x4a) {
            if (iVar8 == -0x75) {
              if (puVar14 != (uint *)0x0) {
                bVar2 = true;
                bVar3 = true;
                goto LAB_c05b281e;
              }
              if (-1 < (int)(*puVar13 << 0x12)) goto LAB_c05b2848;
              bVar3 = true;
              goto LAB_c05b28fc;
            }
            if (puVar14 != (uint *)0x0) {
LAB_c05b281e:
              bVar1 = *(byte *)((int)puVar13 + iVar15 + 0x2c);
              bVar6 = *(byte *)((int)puVar14 + iVar15 + 0x2c);
              goto LAB_c05b2826;
            }
            if (bVar2) goto LAB_c05b298e;
            goto LAB_c05b2848;
          }
LAB_c05b27a2:
          puVar12[iVar15 + 1] = 0xffffffff;
          *(undefined1 *)((int)puVar12 + iVar15 + 0x2c) = 0;
        }
        else {
          if (puVar14[iVar15 + 1] == 0xffffffff) {
            if (puVar13 != (uint *)0x0) {
LAB_c05b278a:
              bVar3 = true;
              bVar2 = false;
              goto LAB_c05b278e;
            }
            bVar6 = *(byte *)((int)puVar14 + iVar15 + 0x2c);
            if (bVar6 < *(byte *)(iVar15 + 0x2c)) {
              bVar6 = *(byte *)(iVar15 + 0x2c);
            }
            *(byte *)(iVar15 + 0x2c) = bVar6;
            *(byte *)((int)puVar14 + iVar15 + 0x2c) = bVar6;
          }
          else {
            bVar6 = *(byte *)((int)puVar13 + iVar15 + 0x2c);
            bVar1 = *(byte *)((int)puVar14 + iVar15 + 0x2c);
            if (bVar6 == bVar1) {
              if ((uVar7 & 0x100) != 0) {
                if (puVar13 != (uint *)0x0) goto LAB_c05b27e6;
                *(byte *)(iVar15 + 0x2c) = bVar6;
                *(byte *)((int)puVar14 + iVar15 + 0x2c) = bVar6;
                goto LAB_c05b2848;
              }
              if (puVar13 == (uint *)0x0) {
                iStack_3c = 0;
              }
              else {
                iStack_3c = read_abs_bbt(param_1,iVar5,puVar13,iVar9);
                if (iStack_3c == -0x4a) goto LAB_c05b27a2;
              }
              iVar8 = read_abs_bbt(param_1,iVar5,puVar14,iVar9);
              if (iVar8 != -0x4a) {
                bVar2 = iStack_3c == -0x75 || iVar8 == -0x75;
                bVar3 = bVar2;
                goto LAB_c05b281e;
              }
              puVar14[iVar15 + 1] = 0xffffffff;
              *(undefined1 *)((int)puVar14 + iVar15 + 0x2c) = 0;
              goto joined_r0xc05b27be;
            }
            if ((char)(bVar6 - bVar1) < '\x01') goto LAB_c05b292c;
            if (puVar13 != (uint *)0x0) goto LAB_c05b278a;
            if (bVar6 < bVar1) {
              bVar6 = bVar1;
            }
            *(byte *)(iVar15 + 0x2c) = bVar6;
            *(byte *)((int)puVar14 + iVar15 + 0x2c) = bVar6;
          }
LAB_c05b2898:
          if (-1 < (int)(*puVar14 << 0x12)) goto LAB_c05b2848;
          iVar8 = write_bbt(param_1,iVar5,puVar14,puVar13,iVar9);
          if (iVar8 < 0) goto LAB_c05b2916;
          iVar15 = iVar15 + 1;
        }
joined_r0xc05b27be:
        if (iStack_38 <= iVar15) goto LAB_c05b2856;
        uVar7 = *puVar13;
        uVar4 = uVar7 & 0x80;
      } while( true );
    }
    iVar8 = -0xc;
  }
LAB_c05b2916:
  kfree(*(undefined4 *)(param_1 + 0x568));
  *(undefined4 *)(param_1 + 0x568) = 0;
  return iVar8;
}
