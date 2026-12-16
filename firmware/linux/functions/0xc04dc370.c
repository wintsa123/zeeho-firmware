// 功能：为 VFAT 添加目录项：生成合法 8.3 短名（重名时加数字后缀）、构造 LFN 项，fat_add_entries 写入并更新时间，返回目录项信息。
// 名称：vfat_add_entry
// 地址：0xc04dc370
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint vfat_add_entry(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                   undefined4 param_6)

{
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  uint *puVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  byte *pbVar9;
  byte extraout_r2;
  ushort *puVar10;
  undefined2 *puVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  size_t __n;
  uint uVar23;
  ushort *puVar24;
  uint *puVar25;
  byte *pbVar26;
  size_t sVar27;
  byte bVar28;
  uint uVar29;
  char cVar30;
  int iVar31;
  byte bVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  uint uVar35;
  bool bVar36;
  size_t sStack_98;
  uint uStack_94;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_78;
  size_t sStack_74;
  undefined1 *puStack_64;
  undefined1 auStack_4b [4];
  undefined4 uStack_47;
  undefined2 uStack_42;
  undefined2 auStack_3c [4];
  undefined4 uStack_33;
  byte abStack_2f [11];

  pcVar12 = (char *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 4));
  iVar13 = *(int *)(param_2 + 4);
  do {
    iVar14 = iVar13;
    if (iVar14 == 0) {
      return 0xfffffffe;
    }
    pcVar12 = pcVar12 + -1;
    iVar13 = iVar14 + -1;
  } while (*pcVar12 == '.');
  puVar4 = (uint *)kmem_cache_alloc(_DAT_c08424bc,0x2400040);
  if (puVar4 == (uint *)0x0) {
    return 0xfffffff4;
  }
  pbVar26 = *(byte **)(param_2 + 8);
  iVar13 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  uVar29 = 0xfffffff4;
  puVar5 = (ushort *)kmem_cache_alloc(DAT_c08009b8,0x24000c0);
  if (puVar5 == (ushort *)0x0) goto LAB_c04dc46a;
  bVar28 = *(byte *)(iVar13 + 0x78);
  uVar29 = (bVar28 & 0x3f) >> 5;
  if ((bVar28 & 0x20) == 0) {
    if (0 < iVar14) {
      iVar31 = *(int *)(iVar13 + 0x80);
      uVar23 = uVar29;
      puVar8 = puVar5;
      do {
        if (((int)((uint)bVar28 << 0x19) < 0) && (*pbVar26 == 0x3a)) {
          if (iVar14 + -5 < (int)uVar23) goto LAB_c04dc45c;
          uVar15 = 0;
          pbVar9 = pbVar26;
          do {
            pbVar9 = pbVar9 + 1;
            uVar35 = (uint)*pbVar9;
            uVar15 = uVar15 << 4;
            if ((uVar35 - 0x30 & 0xff) < 10) {
              uVar15 = uVar15 | uVar35 - 0x30;
            }
            else if (uVar35 - 0x61 < 6) {
              uVar15 = uVar15 | uVar35 - 0x57;
            }
            else {
              if (5 < uVar35 - 0x41) goto LAB_c04dc45c;
              uVar15 = uVar15 | uVar35 - 0x37;
            }
          } while (pbVar26 + 4 != pbVar9);
          uVar23 = uVar23 + 5;
          *(char *)puVar8 = (char)uVar15;
          iVar6 = 5;
          *(char *)((int)puVar8 + 1) = (char)(uVar15 >> 8);
        }
        else {
          iVar6 = (**(code **)(iVar31 + 0xc))(pbVar26,iVar14 - uVar23,puVar8);
          if (iVar6 < 0) goto LAB_c04dc45c;
          uVar23 = uVar23 + iVar6;
        }
        if (iVar14 <= (int)uVar23) {
          uVar29 = uVar29 + 1;
          puVar8 = puVar8 + 1;
          uVar23 = uVar29;
          if (0x13b13b13 < uVar29 * -0x3b13b13b) goto LAB_c04dc5b6;
          goto LAB_c04dc5da;
        }
        uVar29 = uVar29 + 1;
        puVar8 = puVar8 + 1;
        pbVar26 = pbVar26 + iVar6;
      } while (uVar29 != 0xff);
LAB_c04dc450:
      uVar29 = 0xffffffdc;
      goto LAB_c04dc460;
    }
    iVar14 = -2;
    uVar23 = uVar29;
LAB_c04dc4fc:
    if (*(short *)((int)puVar5 + iVar14) == 0x20) {
      uVar29 = 0xffffffea;
      kmem_cache_free(DAT_c08009b8,puVar5);
      goto LAB_c04dc46a;
    }
    iVar31 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
    iVar14 = *(int *)(iVar13 + 0x7c);
    puVar16 = puVar5 + uVar29;
    puVar8 = puVar16;
    do {
      puVar24 = puVar8;
      puVar8 = puVar24 + -1;
      if (puVar8 < puVar5) goto LAB_c04dc532;
    } while (puVar24[-1] != 0x2e);
    if (puVar8 == puVar16 + -1) {
LAB_c04dc640:
      puVar24 = (ushort *)0x0;
    }
    else {
LAB_c04dc532:
      if (puVar8 == puVar5 + -1) goto LAB_c04dc640;
      if (puVar8 == (ushort *)0x0) goto LAB_c04dc45c;
      puVar7 = puVar5;
      if (puVar5 < puVar8) {
        do {
          puVar10 = puVar7 + 1;
          if (*puVar7 != 0x20 && *puVar7 != 0x2e) break;
          puVar7 = puVar10;
        } while (puVar10 < puVar8);
      }
      if (puVar8 == puVar7) goto LAB_c04dc640;
      uVar29 = (int)puVar8 - (int)puVar5 >> 1;
    }
    if (0 < (int)uVar29) {
      puVar11 = auStack_3c;
      __n = 0;
      bVar2 = true;
      uStack_94 = 1;
      uStack_8c = 1;
      sStack_98 = 6;
      sStack_74 = 2;
      puVar8 = puVar5;
      do {
        puVar7 = puVar8 + 1;
        uVar15 = (uint)*puVar8;
        if (uVar15 == 0x20 || uVar15 == 0x2e) {
          bVar2 = false;
        }
        else {
          if ((((uVar15 - 0x5b & 0xfffd) == 0) || ((uVar15 - 0x3b & 0xfffd) == 0)) ||
             (uVar15 - 0x2b < 2)) {
            iVar6 = 1;
            uStack_42 = CONCAT11(uStack_42._1_1_,0x5f);
            bVar2 = false;
            uVar15 = 0x5f;
LAB_c04dc6bc:
            if (1 < (int)__n) goto LAB_c04dc6c2;
LAB_c04dcb16:
            iVar17 = iVar6 + __n;
            if (2 < iVar17) {
              sStack_74 = __n;
              goto LAB_c04dcb20;
            }
          }
          else {
            iVar6 = (**(code **)(iVar14 + 8))(uVar15,&uStack_42,6);
            if (iVar6 < 1) {
              uVar15 = 0x5f;
              iVar6 = 1;
              uStack_42 = CONCAT11(uStack_42._1_1_,0x5f);
              bVar2 = false;
              goto LAB_c04dc6bc;
            }
            if (iVar6 == 1) {
              uVar35 = (uint)(byte)uStack_42;
              if (0x7e < uVar35) {
                uStack_94 = 0;
              }
              bVar28 = *(byte *)(*(int *)(iVar14 + 0x14) + uVar35);
              uVar15 = (uint)bVar28;
              if (0x7e < uVar35) {
                uStack_8c = uStack_94;
              }
              if (uVar15 == 0) {
                if (((&DAT_c06e3e60)[uVar35] & 3) == 0) {
                  uVar15 = uVar35;
                }
                else {
LAB_c04dcbe0:
                  uStack_8c = 0;
                  uVar15 = uVar35;
                }
              }
              else {
                uStack_42 = CONCAT11(uStack_42._1_1_,bVar28);
                if (((&DAT_c06e3e60)[uVar15] & 3) != 0) {
                  if (uVar35 == uVar15) goto LAB_c04dcbe0;
                  uStack_94 = 0;
                }
              }
              goto LAB_c04dc6bc;
            }
            uVar15 = (uint)(byte)uStack_42;
            uStack_94 = 0;
            uStack_8c = 0;
            if ((int)__n < 2) goto LAB_c04dcb16;
LAB_c04dc6c2:
            if ((int)__n < 6) {
              iVar17 = iVar6 + __n;
LAB_c04dcb20:
              if (6 < iVar17) {
                sStack_98 = __n;
              }
            }
          }
          pbVar26 = (byte *)&uStack_42;
          puVar18 = puVar11;
          while( true ) {
            __n = __n + 1;
            puVar19 = (undefined2 *)((int)puVar18 + 1);
            *(char *)puVar18 = (char)uVar15;
            if (7 < (int)__n) {
              if ((int)puVar18 - (int)puVar11 < iVar6 + -1) {
                uStack_78 = 0;
              }
              else {
                uStack_78 = (uint)((int)uVar29 <= (int)puVar8 + (2 - (int)puVar5) >> 1);
              }
              goto LAB_c04dc708;
            }
            if (puVar19 == (undefined2 *)((int)puVar11 + iVar6)) break;
            pbVar26 = pbVar26 + 1;
            uVar15 = (uint)*pbVar26;
            puVar18 = puVar19;
          }
          puVar11 = puVar19;
        }
        puVar8 = puVar7;
      } while (puVar5 + uVar29 != puVar7);
      if (__n != 0) {
        uStack_78 = 1;
LAB_c04dc708:
        puVar25 = puVar4;
        if (puVar24 == (ushort *)0x0) {
          iVar6 = 1;
          uStack_88 = 1;
          uStack_84 = 1;
          sVar27 = 0;
        }
        else if (puVar24 < puVar16) {
          sVar27 = 0;
          iVar6 = 1;
          puVar22 = auStack_4b;
          uStack_88 = 1;
          uStack_84 = 1;
          do {
            puVar8 = puVar24 + 1;
            uVar29 = (uint)*puVar24;
            if (uVar29 != 0x20 && uVar29 != 0x2e) {
              if ((((uVar29 - 0x5b & 0xfffd) == 0) || ((uVar29 - 0x3b & 0xfffd) == 0)) ||
                 ((uVar29 - 0x2b < 2 ||
                  (iVar17 = (**(code **)(iVar14 + 8))(uVar29,&uStack_42,6), iVar17 < 1)))) {
                iVar6 = 0;
                iVar17 = 1;
                uStack_42 = CONCAT11(uStack_42._1_1_,0x5f);
              }
              else if (iVar17 == 1) {
                uVar29 = (uint)(byte)uStack_42;
                if (0x7e < uVar29) {
                  uStack_88 = 0;
                }
                uVar15 = (uint)*(byte *)(*(int *)(iVar14 + 0x14) + uVar29);
                if (0x7e < uVar29) {
                  uStack_84 = uStack_88;
                }
                if (uVar15 == 0) {
                  uVar15 = uVar29;
                }
                uStack_42 = CONCAT11(uStack_42._1_1_,(char)uVar15);
                if (((&DAT_c06e3e60)[uVar15] & 3) != 0) {
                  if (uVar29 == uVar15) {
                    uStack_84 = 0;
                  }
                  else {
                    uStack_88 = 0;
                  }
                }
              }
              else {
                uStack_88 = 0;
                uStack_84 = 0;
              }
              if ((int)(iVar17 + sVar27) < 4) {
                puVar11 = &uStack_42;
                puVar20 = puVar22;
                do {
                  puVar21 = puVar20 + 1;
                  *puVar20 = *(undefined1 *)puVar11;
                  puVar11 = (undefined2 *)((int)puVar11 + 1);
                  puVar20 = puVar21;
                } while (puVar22 + iVar17 != puVar21);
                sVar27 = sVar27 + iVar17;
                puVar22 = puVar22 + iVar17;
                if ((int)sVar27 < 3) goto LAB_c04dc7a8;
                if (puVar16 == puVar24 + 1) break;
              }
              *(undefined1 *)((int)auStack_3c + __n) = 0;
              bVar36 = (char)auStack_3c[0] == -0x1b;
              auStack_4b[sVar27] = 0;
              if (bVar36) {
                uStack_78 = 0;
                goto LAB_c04dcc2e;
              }
              abStack_2f[0] = 0x20;
              abStack_2f[1] = 0x20;
              abStack_2f[2] = 0x20;
              uStack_33 = 0x20202020;
              abStack_2f[3] = 0x20;
              abStack_2f[4] = 0x20;
              abStack_2f[5] = 0x20;
              abStack_2f[6] = 0x20;
              mmiocpy(&uStack_33,auStack_3c,__n);
              mmiocpy(abStack_2f + 4,auStack_4b,sVar27);
              goto LAB_c04dc822;
            }
            iVar6 = 0;
LAB_c04dc7a8:
            puVar24 = puVar8;
          } while (puVar8 < puVar16);
        }
        else {
          iVar6 = 1;
          sVar27 = 0;
          uStack_88 = 1;
          uStack_84 = 1;
        }
        *(undefined1 *)((int)auStack_3c + __n) = 0;
        cVar30 = (char)auStack_3c[0];
        auStack_4b[sVar27] = 0;
        if (cVar30 == -0x1b) {
LAB_c04dcc2e:
          auStack_3c[0] = CONCAT11(auStack_3c[0]._1_1_,5);
        }
        puStack_64 = auStack_4b;
        abStack_2f[0] = 0x20;
        abStack_2f[1] = 0x20;
        abStack_2f[2] = 0x20;
        uStack_33 = 0x20202020;
        abStack_2f[3] = 0x20;
        abStack_2f[4] = 0x20;
        abStack_2f[5] = 0x20;
        abStack_2f[6] = 0x20;
        mmiocpy(&uStack_33,auStack_3c,__n);
        mmiocpy(abStack_2f + 4,puStack_64,sVar27);
        if (((uStack_78 == 0) || (uStack_8c = uStack_8c | uStack_94 << 1, !bVar2)) ||
           (uStack_84 = uStack_84 | uStack_88 << 1, -1 < (int)((uStack_84 | iVar6 << 2) << 0x1d))) {
LAB_c04dc822:
          if ((*(char *)(iVar31 + 0x78) < '\0') ||
             (iVar14 = vfat_find_form(param_1,&uStack_33), -1 < iVar14)) {
            if (6 < (int)__n) {
              abStack_2f[3] = 0x20;
              __n = sStack_98;
            }
            cVar30 = '1';
            *(undefined1 *)((int)&uStack_33 + __n) = 0x7e;
            do {
              *(char *)(__n + 1 + (int)&uStack_33) = cVar30;
              iVar14 = vfat_find_form(param_1,&uStack_33);
              if (iVar14 < 0) goto LAB_c04dc8ce;
              cVar30 = cVar30 + '\x01';
            } while (cVar30 != ':');
            bVar28 = extraout_r2;
            sVar27 = __n;
            if (2 < (int)__n) {
              bVar28 = 0x20;
              sVar27 = sStack_74;
            }
            uVar29 = 0xffff8ad0;
            if (2 < (int)__n) {
              __n = sVar27;
              abStack_2f[3] = bVar28;
            }
            abStack_2f[sVar27 + 1] = 0x38;
            abStack_2f[sVar27] = 0x7e;
            while( true ) {
              snprintf((char *)&uStack_47,5,"%04X",uVar29 & 0xffff);
              *(undefined4 *)((int)&uStack_33 + __n) = uStack_47;
              iVar14 = vfat_find_form(param_1,&uStack_33);
              if (iVar14 < 0) break;
              uVar29 = uVar29 - 0xb;
            }
          }
          goto LAB_c04dc8ce;
        }
        iVar14 = vfat_find_form(param_1,&uStack_33);
        if (iVar14 == 0) {
          uVar29 = 0xffffffef;
          goto LAB_c04dc460;
        }
        uVar29 = (uint)*(ushort *)(iVar31 + 0x70);
        if ((int)(uVar29 << 0x17) < 0) {
          if ((uStack_94 == 0) || (-1 < (int)(uStack_84 << 0x1e))) goto LAB_c04dc8ce;
          bVar28 = 0;
        }
        else {
          if (-1 < (int)(uVar29 << 0x16)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc04dcd48);
            (*pcVar1)();
          }
          if ((uStack_8c == 0) || (uStack_84 == 0)) {
LAB_c04dc8ce:
            uVar29 = (uStack_33 >> 8 & 0xff) + (uStack_33 >> 1 & 0x7f) + (uStack_33 & 0xff) * 0x80;
            uVar29 = ((uVar29 & 0xff) >> 1) + (uStack_33 >> 0x10 & 0xff) + uVar29 * 0x80;
            uVar29 = ((uVar29 & 0xff) >> 1) + (uStack_33 >> 0x18) + uVar29 * 0x80;
            uVar29 = ((uVar29 & 0xff) >> 1) + (uint)abStack_2f[0] + uVar29 * 0x80;
            uVar29 = ((uVar29 & 0xff) >> 1) + (uint)abStack_2f[1] + uVar29 * 0x80;
            uVar29 = ((uVar29 & 0xff) >> 1) + (uint)abStack_2f[2] + uVar29 * 0x80;
            uVar29 = ((uVar29 & 0xff) >> 1) + (uint)abStack_2f[3] + uVar29 * 0x80;
            uVar29 = ((uVar29 & 0xff) >> 1) + (uint)abStack_2f[4] + uVar29 * 0x80;
            uVar29 = ((uVar29 & 0xff) >> 1) + (uint)abStack_2f[5] + uVar29 * 0x80;
            uVar23 = uVar23 / 0xd;
            if (uVar23 != 0) {
              uVar15 = uVar23;
              puVar8 = puVar5 + (uVar23 - 1) * 0xd;
              pbVar26 = (byte *)((int)puVar4 + 1);
              do {
                pbVar26[-1] = (byte)uVar15;
                pbVar26[10] = 0xf;
                uVar15 = uVar15 - 1;
                pbVar26[0xb] = 0;
                pbVar26[0xc] = (char)((uVar29 & 0xff) >> 1) + abStack_2f[6] + (char)uVar29 * -0x80;
                pbVar26[0x19] = 0;
                pbVar26[0x1a] = 0;
                uVar33 = *(undefined4 *)(puVar8 + 2);
                *(undefined4 *)pbVar26 = *(undefined4 *)puVar8;
                *(undefined4 *)(pbVar26 + 4) = uVar33;
                *(ushort *)(pbVar26 + 8) = puVar8[4];
                uVar34 = *(undefined4 *)(puVar8 + 7);
                uVar33 = *(undefined4 *)(puVar8 + 9);
                *(undefined4 *)(pbVar26 + 0xd) = *(undefined4 *)(puVar8 + 5);
                *(undefined4 *)(pbVar26 + 0x11) = uVar34;
                *(undefined4 *)(pbVar26 + 0x15) = uVar33;
                *(undefined4 *)(pbVar26 + 0x1b) = *(undefined4 *)(puVar8 + 0xb);
                puVar8 = puVar8 + -0xd;
                pbVar26 = pbVar26 + 0x20;
              } while (uVar15 != 0);
              puVar25 = puVar4 + uVar23 * 8;
            }
            uStack_78 = uVar23 + 1;
            bVar28 = 0;
            *(byte *)puVar4 = (byte)*puVar4 | 0x40;
          }
          else {
            if (uStack_8c == 1) {
              bVar28 = 8;
            }
            else {
              bVar28 = 0;
            }
            if (uStack_84 == 1) {
              bVar28 = bVar28 | 0x10;
            }
          }
        }
        uVar29 = CONCAT13(abStack_2f[3],
                          CONCAT12(abStack_2f[2],CONCAT11(abStack_2f[1],abStack_2f[0])));
        *puVar25 = uStack_33;
        puVar25[1] = uVar29;
        bVar3 = abStack_2f[6];
        if (param_3 == 0) {
          bVar32 = 0x20;
        }
        else {
          bVar32 = 0x10;
        }
        *(ushort *)(puVar25 + 2) = CONCAT11(abStack_2f[5],abStack_2f[4]);
        *(byte *)((int)puVar25 + 10) = bVar3;
        *(byte *)((int)puVar25 + 0xb) = bVar32;
        *(byte *)(puVar25 + 3) = bVar28;
        fat_time_unix2fat(iVar13,param_5,&uStack_42,auStack_3c,&uStack_47);
        *(undefined2 *)((int)puVar25 + 0xe) = uStack_42;
        *(undefined2 *)((int)puVar25 + 0x16) = uStack_42;
        *(undefined2 *)((int)puVar25 + 0x12) = auStack_3c[0];
        *(undefined2 *)(puVar25 + 4) = auStack_3c[0];
        *(undefined2 *)(puVar25 + 6) = auStack_3c[0];
        puVar25[7] = 0;
        *(short *)((int)puVar25 + 0x1a) = (short)param_4;
        *(byte *)((int)puVar25 + 0xd) = (byte)uStack_47;
        *(short *)(puVar25 + 5) = (short)((uint)param_4 >> 0x10);
        kmem_cache_free(DAT_c08009b8,puVar5);
        uVar29 = fat_add_entries(param_1,puVar4,uStack_78,param_6);
        if (uVar29 == 0) {
          uVar33 = *param_5;
          uVar34 = param_5[1];
          *(undefined4 *)(param_1 + 0x38) = uVar33;
          *(undefined4 *)(param_1 + 0x3c) = uVar34;
          *(undefined4 *)(param_1 + 0x40) = uVar33;
          *(undefined4 *)(param_1 + 0x44) = uVar34;
          *(undefined4 *)(param_1 + 0x48) = uVar33;
          *(undefined4 *)(param_1 + 0x4c) = uVar34;
          if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
             ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
            __mark_inode_dirty(param_1,7);
          }
          else {
            fat_sync_inode();
          }
        }
        goto LAB_c04dc46a;
      }
    }
LAB_c04dc45c:
    uVar29 = 0xffffffea;
  }
  else {
    uVar29 = utf8s_to_utf16s(pbVar26,iVar14,0,puVar5,0x101);
    if (-1 < (int)uVar29) {
      if (0xff < (int)uVar29) goto LAB_c04dc450;
      uVar23 = uVar29;
      if (0x13b13b12 < uVar29 * -0x3b13b13b + 0x9d89d89) {
        puVar8 = puVar5 + uVar29;
LAB_c04dc5b6:
        uVar23 = uVar29 + 1;
        *(undefined1 *)puVar8 = 0;
        *(undefined1 *)((int)puVar8 + 1) = 0;
        if (uVar23 % 0xd != 0) {
          iVar14 = 0xd - uVar23 % 0xd;
          puVar16 = puVar8;
          do {
            *(undefined1 *)(puVar16 + 1) = 0xff;
            puVar24 = puVar16 + 1;
            *(undefined1 *)((int)puVar16 + 3) = 0xff;
            puVar16 = puVar24;
          } while (puVar8 + iVar14 != puVar24);
          uVar23 = uVar23 + iVar14;
        }
      }
      if (uVar29 == 0) {
        iVar14 = -2;
        goto LAB_c04dc4fc;
      }
LAB_c04dc5da:
      puVar8 = puVar5 + -1;
      iVar14 = 0;
      while( true ) {
        puVar8 = puVar8 + 1;
        uVar15 = (uint)*puVar8;
        if ((uVar15 < 0x20) || ((uVar15 & 0xffffffbf) == 0x3c)) break;
        if ((uVar15 - 0x22 & 0xffff) < 0x1e) {
          if ((int)((0x31002101U >> (uVar15 - 0x22 & 0xff)) << 0x1f) < 0) break;
        }
        else if (uVar15 == 0x5c) break;
        if ((int)uVar29 <= iVar14 + 1) {
          iVar14 = iVar14 << 1;
          goto LAB_c04dc4fc;
        }
        iVar14 = iVar14 + 1;
      }
      goto LAB_c04dc45c;
    }
  }
LAB_c04dc460:
  kmem_cache_free(DAT_c08009b8,puVar5);
LAB_c04dc46a:
  kfree(puVar4);
  return uVar29;
}
