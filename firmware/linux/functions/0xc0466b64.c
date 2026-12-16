// 功能：读取 page_from_freelist。
// 名称：get_page_from_freelist
// 地址：0xc0466b64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * get_page_from_freelist(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  char cVar20;
  bool bVar21;
  bool bVar22;
  char cVar23;
  bool bVar24;
  char cVar25;
  bool bVar26;
  char cVar27;
  byte in_Q;
  uint in_cpsr;
  uint uStack_78;
  int iStack_74;
  uint uStack_6c;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  uint *puStack_5c;
  int iStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;

  piVar16 = (int *)**(int **)(param_4 + 8);
  if (piVar16 == (int *)0x0) {
    return (uint *)0x0;
  }
  iStack_40 = 1 << (param_2 & 0xff);
  iStack_30 = param_2 * 0x34 + 0x58;
  iStack_44 = -iStack_40;
  piStack_50 = (int *)&DAT_c0842418;
  iStack_58 = 0;
  piVar4 = *(int **)(param_4 + 8);
  uStack_6c = param_3;
  uStack_60 = param_1;
  do {
    if (*(char *)(param_4 + 0x14) == '\0') {
LAB_c0466c0e:
      iVar1 = piVar16[0xa8];
      if ((int)(uStack_6c << 0x18) < 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = piVar16[0xb7];
      }
      if (param_2 == 0) {
        uVar8 = iVar1 - iVar7;
        uVar2 = piVar16[*(int *)(*(int *)(param_4 + 8) + 4) + 4] + piVar16[uStack_6c & 3];
        bVar24 = uVar2 <= uVar8;
        bVar26 = SBORROW4(uVar8,uVar2);
        bVar21 = (int)(uVar8 - uVar2) < 0;
        bVar22 = uVar8 == uVar2;
        if (!bVar24 || bVar22) {
          uStack_78 = uStack_6c;
          iStack_74 = iVar1;
          iVar1 = __zone_watermark_ok(piVar16,0);
          bVar21 = iVar1 < 0;
          bVar24 = true;
          bVar26 = false;
          bVar22 = false;
          if (iVar1 == 0) {
            bVar24 = (uStack_6c & 8) != 0;
            bVar21 = (int)(uStack_6c << 0x1d) < 0;
            bVar22 = uStack_6c << 0x1d == 0;
            if (!bVar21) goto LAB_c0466bd4;
          }
        }
        iVar10 = *(int *)(param_4 + 0xc);
        uVar2 = uStack_60 & 0x100;
        iStack_68 = (uint)(byte)(bVar21 << 4 | bVar22 << 3 | bVar24 << 2 | bVar26 << 1 | in_Q) <<
                    0x1b;
        disableIRQinterrupts();
        iVar7 = iVar10 + 1;
        piVar15 = (int *)piVar16[7];
        iVar1 = iVar7 * 8 + 4;
        puVar5 = (uint *)(piVar15 + iVar7 * 2 + 1);
        uStack_64 = uVar2;
        puStack_5c = puVar5;
        if (puVar5 == (uint *)piVar15[iVar7 * 2 + 1]) {
          iVar9 = piVar15[2];
          if (iVar9 == 0) {
            iVar14 = 0;
            piStack_54 = (int *)0x0;
          }
          else {
            piStack_2c = piVar16 + 0xb7;
            iVar14 = 0;
            iVar18 = 0;
            piStack_54 = (int *)iVar9;
            piStack_4c = piVar15;
            uStack_48 = param_2;
            uStack_3c = param_4;
            iStack_38 = iVar1;
            iStack_34 = iVar7;
            do {
              while( true ) {
                puVar6 = (uint *)__rmqueue(piVar16,0,iVar10);
                if (puVar6 == (uint *)0x0) {
                  piStack_54 = (int *)-iVar18;
                  param_2 = uStack_48;
                  param_4 = uStack_3c;
                  piVar15 = piStack_4c;
                  iVar1 = iStack_38;
                  iVar7 = iStack_34;
                  goto LAB_c0466ed0;
                }
                if ((puVar6[3] != 0xffffffff) ||
                   (puVar6[4] != 0 || (puVar6[1] != 0 || (*puVar6 & 0x1fffff) != 0))) break;
                if (uVar2 == 0) {
                  uVar8 = *puVar5;
                  *(uint **)(uVar8 + 4) = puVar6 + 5;
                  puVar6[5] = uVar8;
                  puVar6[6] = (uint)puVar5;
                  *puVar5 = (uint)(puVar6 + 5);
                }
                else {
                  puVar13 = (uint *)puVar5[1];
                  puVar5[1] = (uint)(puVar6 + 5);
                  puVar6[5] = (uint)puVar5;
                  puVar6[6] = (uint)puVar13;
                  *puVar13 = (uint)(puVar6 + 5);
                }
                puVar5 = puVar6 + 5;
                iVar14 = iVar14 + 1;
                iVar1 = _DAT_c0842454;
                if (puVar6[2] == 4) {
                  HintPreloadData(piStack_2c);
                  do {
                    ExclusiveAccess(piStack_2c);
                    bVar24 = (bool)hasExclusiveAccess(piStack_2c);
                  } while (!bVar24);
                  *piStack_2c = *piStack_2c + -1;
                  HintPreloadData(0xc0842454);
                  do {
                    ExclusiveAccess(0xc0842454);
                    bVar24 = (bool)hasExclusiveAccess(0xc0842454);
                    iVar1 = _DAT_c0842454 + -1;
                  } while (!bVar24);
                }
                _DAT_c0842454 = iVar1;
                iVar18 = iVar18 + 1;
                if (iVar9 == iVar18) goto LAB_c0466fc8;
              }
              iVar18 = iVar18 + 1;
              check_new_page_bad();
            } while (iVar9 != iVar18);
LAB_c0466fc8:
            piStack_54 = (int *)-(int)piStack_54;
            param_2 = uStack_48;
            param_4 = uStack_3c;
            piVar15 = piStack_4c;
            iVar1 = iStack_38;
            iVar7 = iStack_34;
          }
LAB_c0466ed0:
          piVar3 = piVar16 + 0xa8;
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            bVar24 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar24);
          *piVar3 = *piVar3 + (int)piStack_54;
          HintPreloadData(piStack_50);
          do {
            ExclusiveAccess(piStack_50);
            bVar24 = (bool)hasExclusiveAccess(piStack_50);
          } while (!bVar24);
          *piStack_50 = *piStack_50 + (int)piStack_54;
          *piVar15 = *piVar15 + iVar14;
          if (puStack_5c == *(uint **)((int)piVar15 + iVar1)) goto LAB_c0466fb2;
        }
        if (uStack_64 == 0) {
          piVar3 = (int *)piVar15[iVar7 * 2 + 1];
        }
        else {
          piVar3 = (int *)piVar15[iVar7 * 2 + 2];
        }
        puVar5 = (uint *)(piVar3 + -5);
        piVar12 = (int *)piVar3[1];
        iVar1 = *piVar3;
        *(int **)(iVar1 + 4) = piVar12;
        *piVar12 = iVar1;
        *piVar3 = 0x100;
        piVar3[1] = 0x200;
        *piVar15 = *piVar15 + -1;
        iVar1 = _DAT_c0842454;
LAB_c0466bc8:
        _DAT_c0842454 = iVar1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        in_cpsr = in_cpsr & 0xffffff00;
        if (puVar5 != (uint *)0x0) {
          if (iStack_40 < 1) {
            puVar5[7] = 0;
            puVar5[4] = 1;
          }
          else {
            puVar5[7] = 0;
            puVar5[4] = 1;
            if ((int)(uStack_60 << 0x10) < 0) {
              uVar2 = (uint)&uStack_78 & 0xffffe000;
              puVar6 = puVar5;
              do {
                *(int *)(*(int *)(uVar2 + 0xc) + 0x468) =
                     *(int *)(*(int *)(uVar2 + 0xc) + 0x468) + 1;
                __memzero(((int)puVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000);
                *(int *)(*(int *)(uVar2 + 0xc) + 0x468) =
                     *(int *)(*(int *)(uVar2 + 0xc) + 0x468) + -1;
                if (*(int *)(*(int *)(uVar2 + 0xc) + 0x468) < 0) {
                  warn_slowpath_null("include/linux/uaccess.h",0x12);
                }
                puVar6 = puVar6 + 8;
              } while ((uint *)((0x20 << (param_2 & 0xff)) + (int)puVar5) != puVar6);
            }
          }
          if (param_2 == 0) {
            puVar5[2] = (int)(uStack_6c << 0x1d) >> 0x1f;
            return puVar5;
          }
          if ((int)(uStack_60 << 0x11) < 0) {
            *(short *)((int)puVar5 + 0x3a) = (short)param_2;
            *puVar5 = *puVar5 | 0x4000;
            *(undefined2 *)(puVar5 + 0xe) = 1;
            if (1 < iStack_40) {
              puVar6 = puVar5 + 8;
              do {
                puVar6[4] = 0;
                puVar13 = puVar6 + 8;
                puVar6[1] = 0x400;
                puVar6[5] = (int)puVar5 + 1;
                puVar6 = puVar13;
              } while (puVar13 != (uint *)((0x20 << (param_2 & 0xff)) + (int)puVar5));
            }
            puVar5[9] = 0xffffffff;
          }
          puVar5[2] = (int)(uStack_6c << 0x1d) >> 0x1f;
          if (-1 < (int)(uStack_6c << 0x1b)) {
            return puVar5;
          }
          uVar2 = (uint)piVar16[10] / 100 + 0x400;
          if (uVar2 <= (uint)piVar16[3]) {
            return puVar5;
          }
          disableIRQinterrupts();
          if (uVar2 <= (uint)piVar16[3]) {
            return puVar5;
          }
          uVar2 = ((int)puVar5 - _DAT_c08424f8 >> 5) -
                  ((&DAT_c0833edc)[((int)*puVar5 >> 0x1f) * -0xb8] & 0xfffffc00);
          if ((*(uint *)((&DAT_c0833ed8)[((int)*puVar5 >> 0x1f) * -0xb8] + (uVar2 >> 0xd) * 4) >>
               ((uVar2 >> 10 & 7) * -4 + 0x1d & 0xff) & 7) - 3 < 3) {
            return puVar5;
          }
          piVar16[3] = piVar16[3] + 0x400;
          set_pageblock_migratetype(puVar5,3);
          move_freepages_block(piVar16,puVar5,3);
          return puVar5;
        }
      }
      else {
        uStack_78 = uStack_6c;
        iStack_74 = iVar1;
        iVar1 = __zone_watermark_ok(piVar16,param_2);
        if ((iVar1 != 0) || ((int)(uStack_6c << 0x1d) < 0)) {
          uVar11 = *(undefined4 *)(param_4 + 0xc);
          cVar25 = param_2 != 0;
          cVar27 = SBORROW4(param_2,1);
          cVar23 = ((uint)(1 < param_2) & uStack_60 >> 0xb) == 0;
          cVar20 = '\0';
          if (!(bool)cVar23) {
            cVar20 = '\0';
            cVar25 = '\x01';
            cVar27 = '\0';
            cVar23 = '\0';
            if (DAT_c0834754 == '\0') {
              cVar23 = '\0';
              cVar20 = '\0';
              DAT_c0834754 = '\x01';
              warn_slowpath_null("mm/page_alloc.c",0xa75);
            }
          }
          iVar1 = iStack_40;
          iStack_68 = (uint)(byte)(cVar20 << 4 | cVar23 << 3 | cVar25 << 2 | cVar27 << 1 | in_Q) <<
                      0x1b;
          disableIRQinterrupts();
          uStack_64 = uStack_6c & 0x10;
          puStack_5c = (uint *)(-0x58 - (int)piVar16);
          piStack_54 = (int *)((int)piVar16 + iStack_30);
          piStack_4c = piVar4;
          uStack_48 = param_4;
          if (uStack_64 != 0) goto LAB_c0466d76;
LAB_c0466d2a:
          puVar5 = (uint *)__rmqueue(piVar16,param_2,uVar11);
          if (puVar5 != (uint *)0x0) {
            if (0 < iVar1) {
LAB_c0466d42:
              while( true ) {
                iVar7 = 0;
                puVar6 = puVar5;
                while ((iVar7 = iVar7 + 1, puVar6[3] == 0xffffffff &&
                       ((puVar6[1] == 0 && (*puVar6 & 0x1fffff) == 0) && puVar6[4] == 0))) {
                  puVar6 = puVar6 + 8;
                  if (iVar1 <= iVar7) goto LAB_c0466f16;
                }
                check_new_page_bad(puVar6);
                if (uStack_64 == 0) break;
LAB_c0466d76:
                piVar15 = piStack_54;
                uVar2 = param_2;
                if (10 < param_2) break;
                while( true ) {
                  piVar3 = (int *)*piVar15;
                  iVar7 = (int)puStack_5c + (int)piVar15;
                  if ((piVar15 != piVar3) && (puVar5 = (uint *)(piVar3 + -5), puVar5 != (uint *)0x0)
                     ) break;
                  uVar2 = uVar2 + 1;
                  piVar15 = piVar15 + 0xd;
                  if (uVar2 == 0xb) goto code_r0xc0466f9e;
                }
                piVar15 = (int *)piVar3[1];
                iVar10 = *piVar3;
                uVar8 = 0x100;
                if ((int)param_2 < (int)uVar2) {
                  iVar7 = iVar7 + 0x40;
                  piVar4 = piVar16;
                }
                *(int **)(iVar10 + 4) = piVar15;
                if ((int)param_2 < (int)uVar2) {
                  iVar7 = iVar7 + (int)piVar16;
                }
                *piVar15 = iVar10;
                piVar3[-2] = -1;
                piVar3[2] = 0;
                *piVar3 = 0x100;
                piVar3[1] = 0x200;
                uVar19 = 1 << (uVar2 & 0xff);
                if ((int)param_2 < (int)uVar2) {
                  uVar8 = 0xffffff80;
                }
                piVar16[uVar2 * 0xd + 0x1c] = piVar16[uVar2 * 0xd + 0x1c] + -1;
                if ((int)param_2 < (int)uVar2) {
                  do {
                    uVar19 = uVar19 >> 1;
                    uVar2 = uVar2 - 1;
                    uVar17 = *(uint *)(iVar7 + -0x1c);
                    *(uint **)(uVar17 + 4) = puVar5 + uVar19 * 8 + 5;
                    puVar5[uVar19 * 8 + 5] = uVar17;
                    puVar5[uVar19 * 8 + 6] = (uint)(iVar7 + -0x1c);
                    *(uint **)(iVar7 + -0x1c) = puVar5 + uVar19 * 8 + 5;
                    *(int *)(iVar7 + -4) = *(int *)(iVar7 + -4) + 1;
                    puVar5[uVar19 * 8 + 7] = uVar2;
                    puVar5[uVar19 * 8 + 3] = uVar8;
                    iVar7 = iVar7 + -0x34;
                  } while (param_2 != uVar2);
                  piVar16 = piVar4;
                }
                piVar3[-3] = 3;
              }
              goto LAB_c0466d2a;
            }
LAB_c0466f16:
            piVar4 = piVar16 + 0xa8;
            uVar2 = puVar5[2];
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              bVar24 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar24);
            *piVar4 = *piVar4 + iStack_44;
            HintPreloadData(piStack_50);
            do {
              ExclusiveAccess(piStack_50);
              bVar24 = (bool)hasExclusiveAccess(piStack_50);
            } while (!bVar24);
            *piStack_50 = *piStack_50 + iStack_44;
            param_4 = uStack_48;
            piVar4 = piStack_4c;
            iVar1 = _DAT_c0842454;
            if (uVar2 == 4) {
              piVar15 = piVar16 + 0xb7;
              HintPreloadData(piVar15);
              do {
                ExclusiveAccess(piVar15);
                bVar24 = (bool)hasExclusiveAccess(piVar15);
              } while (!bVar24);
              *piVar15 = *piVar15 + iStack_44;
              HintPreloadData(0xc0842454);
              do {
                ExclusiveAccess(0xc0842454);
                bVar24 = (bool)hasExclusiveAccess(0xc0842454);
                iVar1 = _DAT_c0842454 + iStack_44;
              } while (!bVar24);
            }
            goto LAB_c0466bc8;
          }
LAB_c0466fae:
          param_4 = uStack_48;
          piVar4 = piStack_4c;
LAB_c0466fb2:
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          in_cpsr = in_cpsr & 0xffffff00;
        }
      }
    }
    else if (piVar16[6] != iStack_58) {
      iVar1 = node_dirty_ok();
      if (iVar1 != 0) goto LAB_c0466c0e;
      iStack_58 = piVar16[6];
    }
LAB_c0466bd4:
    if ((*(int *)(param_4 + 4) == 0) && ((uint)piVar4[3] <= *(uint *)(param_4 + 0x10))) {
      piVar16 = (int *)piVar4[2];
      piVar4 = piVar4 + 2;
      if (piVar16 == (int *)0x0) {
        return (uint *)0x0;
      }
    }
    else {
      piVar4 = (int *)__next_zones_zonelist();
      piVar16 = (int *)*piVar4;
      if (piVar16 == (int *)0x0) {
        return (uint *)0x0;
      }
    }
  } while( true );
code_r0xc0466f9e:
  puVar5 = (uint *)__rmqueue(piVar16,param_2,uVar11);
  if (puVar5 == (uint *)0x0) goto LAB_c0466fae;
  goto LAB_c0466d42;
}
