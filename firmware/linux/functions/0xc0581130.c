// 功能：帧缓冲调试命令处理：支持 tpg、cb、fill、palette、sp、sb、sw、info、getUI、bmp 等命令，直接绘制测试图或处理位图。
// 名称：_debug_cmd
// 地址：0xc0581130
// 组件：Linux
// 反编译器：Ghidra 12.2

void _debug_cmd(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint *puVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  int iVar12;
  code *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *extraout_r3;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint unaff_r8;
  uint uVar28;
  uint uStack_208;
  uint uStack_204;
  uint uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  uint *puStack_1ec;
  uint uStack_1e8;
  uint uStack_1e4;
  uint uStack_1e0;
  char *pcStack_1dc;
  uint uStack_1d8;
  uint uStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  int iStack_1c0;
  uint uStack_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint uStack_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  uint auStack_198 [6];
  ushort uStack_17e;
  uint auStack_17c [3];
  uint auStack_170 [82];
  undefined4 uStack_28;

  if (0xfffff000 < param_2) {
    printk(&DAT_c0768744,"_debug_cmd",0x351);
    return;
  }
  uStack_1e8 = *(uint *)(param_2 + 0x244);
  pcVar6 = (char *)0x0;
  if (param_1 != 0) {
    pcVar6 = (char *)_mon_skipspace_part_0();
  }
  iVar7 = strncasecmp(pcVar6,"tpg",3);
  if (iVar7 == 0) {
    iVar7 = *(int *)(uStack_1e8 + 0x34);
    if (0 < iVar7) {
      uStack_1b0 = 0;
      do {
        uStack_1b4 = *(uint *)(param_2 + 0x28);
        uStack_1d4 = *(uint *)(param_2 + 0x24);
        pcStack_1dc = (char *)(*(int *)(uStack_1e8 + 0x30) * uStack_1b0 + *(int *)(param_2 + 0x230))
        ;
        if (0 < (int)uStack_1b4) {
          uStack_1d0 = uStack_1b0 & 1;
          iStack_1b8 = (int)uStack_1d4 >> 3;
          iStack_1c0 = (int)uStack_1d4 >> 1;
          uStack_1ac = uStack_1d0;
          if (1 < (int)uStack_1d4) {
            uStack_1ac = uStack_1d0 ^ 1;
          }
          uStack_1cc = 0;
          uStack_1bc = uStack_1b4 - 1;
          do {
            if (0 < (int)uStack_1d4) {
              uVar8 = 0;
              do {
                uStack_1d8 = *(int *)(param_2 + 0x244);
                if (*(int *)(param_2 + 0x74) == 0) {
                  iVar9 = *(int *)(param_2 + 0x48);
                  iVar7 = *(int *)(param_2 + 0x54);
                  uStack_1e0 = *(uint *)(param_2 + 0x68);
                  uStack_1e4 = 8 - *(int *)(param_2 + 0x6c);
                  uVar28 = *(uint *)(param_2 + 0x44);
                  uVar18 = *(uint *)(param_2 + 0x50);
                  iVar23 = *(int *)(param_2 + 0x60);
                  uVar20 = *(uint *)(param_2 + 0x5c);
                  uVar19 = 0xffffffff;
                  puStack_1ec = &DAT_c06ee548;
                  puVar10 = &uStack_19c;
                  while( true ) {
                    *puVar10 = ((uVar19 >> 0x18) >> (uStack_1e4 & 0xff)) << (uStack_1e0 & 0xff) |
                               ((uVar19 & 0xff) >> (8U - iVar23 & 0xff)) << (uVar20 & 0xff) |
                               (((uVar19 & 0xffffff) >> 0x10) >> (8U - iVar9 & 0xff)) <<
                               (uVar28 & 0xff) |
                               (((uVar19 & 0xffff) >> 8) >> (8U - iVar7 & 0xff)) << (uVar18 & 0xff);
                    uStack_1c8 = uVar8;
                    uStack_1c4 = param_2;
                    if (auStack_170 == puVar10 + 1) break;
                    puStack_1ec = puStack_1ec + 1;
                    uVar19 = *puStack_1ec;
                    puVar10 = puVar10 + 1;
                  }
                }
                else {
                  puVar25 = &DAT_c06ee548;
                  uVar11 = 0xffffffff;
                  puVar10 = &uStack_19c;
                  while( true ) {
                    _rgb2yuv_by_pixel(uVar11,&uStack_1a8,&uStack_1a4);
                    *puVar10 = *extraout_r3 | uStack_1a4 << 8 | uStack_1a8 << 0x10;
                    if (auStack_170 == puVar10 + 1) break;
                    puVar25 = puVar25 + 1;
                    uVar11 = *puVar25;
                    puVar10 = puVar10 + 1;
                  }
                }
                uVar18 = uStack_1cc;
                if (*(int *)(uStack_1d8 + 0x14) == 2) {
                  if (((uStack_1cc == 0) || (uVar8 == 0 || uStack_1bc == uStack_1cc)) ||
                     (uStack_1d4 - 1 == uVar8)) {
                    bVar17 = (byte)uStack_1d0;
                    if ((int)uVar8 < iStack_1c0) {
                      bVar17 = bVar17 ^ 1;
                    }
                    *pcStack_1dc = bVar17 + 9;
                  }
                  else if (uStack_1d0 == 0) {
                    cVar5 = __divsi3((uStack_1d4 - 1) - uVar8,iStack_1b8);
                    *pcStack_1dc = cVar5;
                  }
                  else {
                    cVar5 = __divsi3(uVar8,iStack_1b8);
                    *pcStack_1dc = cVar5;
                  }
                  puVar10 = *(uint **)(param_2 + 0x238);
                  puVar4 = &uStack_19c;
                  do {
                    puVar27 = puVar4;
                    puVar26 = puVar10;
                    uVar18 = puVar27[1];
                    uVar28 = puVar27[2];
                    uVar19 = puVar27[3];
                    *puVar26 = *puVar27;
                    puVar26[1] = uVar18;
                    puVar26[2] = uVar28;
                    puVar26[3] = uVar19;
                    puVar10 = puVar26 + 4;
                    puVar4 = puVar27 + 4;
                  } while (puVar27 + 4 != auStack_17c);
                  uVar18 = puVar27[5];
                  uVar28 = puVar27[6];
                  puVar26[4] = puVar27[4];
                  puVar26[5] = uVar18;
                  puVar26[6] = uVar28;
                  uVar28 = *(uint *)(param_2 + 0x3c);
                }
                else if (*(int *)(uStack_1d8 + 0x14) == 4) {
                  if ((uStack_1cc == 0) || (uStack_1bc == uStack_1cc)) {
LAB_c0581a8e:
                    uVar18 = uStack_1d0;
                    if ((int)uVar8 < iStack_1c0) {
                      uVar18 = uStack_1d0 ^ 1;
                    }
                    if ((uVar8 & 1) != 0) {
                      uVar18 = (&uStack_19c)[uVar18 + 9];
                      pcStack_1dc[-1] = (char)((uVar18 & 0xffff) >> 9) + pcStack_1dc[-1];
                      *pcStack_1dc = (char)(uVar18 >> 0x10);
                      pcStack_1dc[1] = (char)((uVar18 & 0xff) >> 1) + pcStack_1dc[1];
                      uVar28 = *(uint *)(param_2 + 0x3c);
                      goto LAB_c058189c;
                    }
                  }
                  else {
                    if (uVar8 != 0) {
                      if (uStack_1d4 - 1 != uVar8) {
                        if (uStack_1d0 == 0) {
                          iVar7 = __divsi3((uStack_1d4 - 1) - uVar8,iStack_1b8);
                          uVar18 = (&uStack_19c)[iVar7];
                        }
                        else {
                          iVar7 = __divsi3(uVar8,iStack_1b8);
                          uVar18 = (&uStack_19c)[iVar7];
                        }
                        cVar5 = (char)(uVar18 >> 0x10);
                        if ((uVar8 & 1) == 0) {
                          *pcStack_1dc = cVar5;
                          pcStack_1dc[1] = (char)((uVar18 & 0xffff) >> 9);
                          pcStack_1dc[3] = (char)((uVar18 & 0xff) >> 1);
                          uVar28 = *(uint *)(param_2 + 0x3c);
                        }
                        else {
                          *pcStack_1dc = cVar5;
                          pcStack_1dc[-1] = (char)((uVar18 & 0xffff) >> 9) + pcStack_1dc[-1];
                          pcStack_1dc[1] = (char)((uVar18 & 0xff) >> 1) + pcStack_1dc[1];
                          uVar28 = *(uint *)(param_2 + 0x3c);
                        }
                        goto LAB_c058189c;
                      }
                      goto LAB_c0581a8e;
                    }
                    uVar18 = uStack_1ac;
                  }
                  uVar18 = (&uStack_19c)[uVar18 + 9];
                  pcStack_1dc[1] = (char)((uVar18 & 0xffff) >> 9);
                  *pcStack_1dc = (char)(uVar18 >> 0x10);
                  pcStack_1dc[3] = (char)((uVar18 & 0xff) >> 1);
                  uVar28 = *(uint *)(param_2 + 0x3c);
                }
                else {
                  uVar28 = 0;
                  if (*(int *)(param_2 + 0x3c) != 0) {
                    uVar20 = 0;
                    uVar19 = uStack_1d0;
                    if ((int)uVar8 < iStack_1c0) {
                      uVar19 = uStack_1d0 ^ 1;
                    }
                    uVar22 = uStack_1d4 - 1;
                    puStack_1ec = (uint *)(uVar22 - uVar8);
                    uVar21 = uStack_1bc;
                    pcVar6 = pcStack_1dc;
                    do {
                      if (((uVar18 == 0) || (uVar8 == 0 || uVar21 == uVar18)) || (uVar22 == uVar8))
                      {
                        *pcVar6 = (char)((uint)(&uStack_19c)[uVar19 + 9] >> (uVar20 & 0xff));
                      }
                      else {
                        uStack_1e4 = uVar22;
                        uStack_1e0 = uVar21;
                        if (uStack_1d0 == 0) {
                          iVar7 = __divsi3(puStack_1ec,iStack_1b8);
                          *pcVar6 = (char)((uint)(&uStack_19c)[iVar7] >> (uVar20 & 0xff));
                          uVar21 = uStack_1e0;
                          uVar22 = uStack_1e4;
                        }
                        else {
                          iVar7 = __divsi3(uVar8,iStack_1b8);
                          *pcVar6 = (char)((uint)(&uStack_19c)[iVar7] >> (uVar20 & 0xff));
                          uVar21 = uStack_1e0;
                          uVar22 = uStack_1e4;
                        }
                      }
                      uVar28 = *(uint *)(param_2 + 0x3c);
                      uVar20 = uVar20 + 8;
                      pcVar6 = pcVar6 + 1;
                    } while (uVar20 < uVar28);
                  }
                }
LAB_c058189c:
                uVar8 = uVar8 + 1;
                pcStack_1dc = pcStack_1dc + (uVar28 >> 3);
              } while (uStack_1d4 != uVar8);
            }
            uStack_1cc = uStack_1cc + 1;
          } while (uStack_1b4 != uStack_1cc);
          iVar7 = *(int *)(uStack_1e8 + 0x34);
        }
        uStack_1b0 = uStack_1b0 + 1;
      } while ((int)uStack_1b0 < iVar7);
    }
    uVar8 = uStack_1e8;
    if (*(int *)(uStack_1e8 + 0x14) == 2) {
      auStack_198[0] = __udivsi3(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x28));
      uStack_19c = *(uint *)(uVar8 + 4);
      uVar11 = _ipc_swapbuf(&uStack_19c,iVar7);
      printk(&DAT_c076876c,uVar11);
    }
    printk(&DAT_c0768790,*(undefined4 *)(uStack_1e8 + 4));
    return;
  }
  iVar7 = strncasecmp(pcVar6,"cb",2);
  if (iVar7 == 0) {
    iVar7 = *(int *)(uStack_1e8 + 0x34);
    if (0 < iVar7) {
      iVar9 = 0;
      do {
        iVar23 = *(int *)(param_2 + 0x24);
        uVar8 = *(uint *)(param_2 + 0x28);
        if (0 < (int)uVar8) {
          unaff_r8 = 0;
        }
        iVar12 = *(int *)(uStack_1e8 + 0x30) * iVar9 + *(int *)(param_2 + 0x230);
        if (0 < (int)uVar8) {
          do {
            if (0 < iVar23) {
              iVar7 = 0;
              do {
                uStack_204 = 0xffffffff;
                iVar24 = iVar7 + 1;
                uStack_208 = unaff_r8;
                uStack_200 = iVar12;
                _gen_checkerboard_data(param_2,iVar23,uVar8,iVar7);
                iVar12 = iVar12 + (*(uint *)(param_2 + 0x3c) >> 3);
                iVar7 = iVar24;
              } while (iVar23 != iVar24);
            }
            unaff_r8 = unaff_r8 + 1;
          } while (uVar8 != unaff_r8);
          iVar7 = *(int *)(uStack_1e8 + 0x34);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar7);
    }
    uVar8 = uStack_1e8;
    if (*(int *)(uStack_1e8 + 0x14) == 2) {
      auStack_198[0] = __udivsi3(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x28));
      uStack_19c = *(uint *)(uVar8 + 4);
      uVar11 = _ipc_swapbuf(&uStack_19c,iVar7);
      printk(&DAT_c076876c,uVar11);
    }
    printk(&DAT_c07687b0,*(undefined4 *)(uStack_1e8 + 4));
    return;
  }
  uVar8 = strncasecmp(pcVar6,"fill",4);
  if (uVar8 == 0) {
    uStack_1a8 = uVar8;
    if (pcVar6 + 4 != (char *)0x0) {
      _mon_readint_part_0(pcVar6 + 4,&uStack_1a8);
    }
    puVar14 = *(undefined1 **)(param_2 + 0x230);
    uVar18 = *(uint *)(param_2 + 0x234);
    uVar8 = *(uint *)(param_2 + 0x3c) >> 3;
    iVar7 = __udivsi3(uVar18,uVar8);
    iVar9 = *(int *)(param_2 + 0x244);
    if (*(int *)(param_2 + 0x74) == 0) {
      uVar28 = ((uStack_1a8 >> 0x18) >> (8U - *(int *)(param_2 + 0x6c) & 0xff)) <<
               (*(uint *)(param_2 + 0x68) & 0xff) |
               (((uStack_1a8 & 0xffffff) >> 0x10) >> (8U - *(int *)(param_2 + 0x48) & 0xff)) <<
               (*(uint *)(param_2 + 0x44) & 0xff) |
               (((uStack_1a8 & 0xffff) >> 8) >> (8U - *(int *)(param_2 + 0x54) & 0xff)) <<
               (*(uint *)(param_2 + 0x50) & 0xff) |
               ((uStack_1a8 & 0xff) >> (8U - *(int *)(param_2 + 0x60) & 0xff)) <<
               (*(uint *)(param_2 + 0x5c) & 0xff);
    }
    else {
      _rgb2yuv_by_pixel(uStack_1a8,&uStack_1a4,&uStack_1a0,&uStack_19c);
      uVar28 = uStack_1a0 << 8 | uStack_1a4 << 0x10 | uStack_19c;
    }
    iVar9 = *(int *)(iVar9 + 0x14);
    if (iVar9 == 2) {
      if (uVar8 <= uVar18) {
        __memzero(puVar14,iVar7);
      }
      **(uint **)(param_2 + 0x238) = uVar28;
    }
    else if (iVar9 == 4) {
      uVar3 = (undefined1)(uVar28 >> 0x10);
      for (puVar15 = puVar14; (int)puVar15 - (int)puVar14 < iVar7 * 2; puVar15 = puVar15 + 4) {
        *puVar15 = uVar3;
        puVar15[1] = (char)(uVar28 >> 8);
        puVar15[2] = uVar3;
        puVar15[3] = (char)uVar28;
      }
    }
    else if (0 < iVar7) {
      uVar8 = *(uint *)(param_2 + 0x3c);
      iVar9 = 0;
      do {
        uVar18 = 0;
        puVar15 = puVar14;
        if (uVar8 != 0) {
          do {
            puVar14 = puVar15 + 1;
            *puVar15 = (char)(uVar28 >> (uVar18 & 0xff));
            uVar8 = *(uint *)(param_2 + 0x3c);
            uVar18 = uVar18 + 8;
            puVar15 = puVar14;
          } while (uVar18 < uVar8);
        }
        iVar9 = iVar9 + 1;
      } while (iVar7 != iVar9);
    }
    uVar8 = uStack_1e8;
    if (*(int *)(uStack_1e8 + 0x14) == 2) {
      auStack_198[0] = __udivsi3(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x28));
      uStack_19c = *(uint *)(uVar8 + 4);
      uVar11 = _ipc_swapbuf(&uStack_19c,*(undefined4 *)(uVar8 + 0x34));
      printk(&DAT_c076876c,uVar11);
    }
    uStack_208 = uStack_1a8 & 0xff;
    printk(&DAT_c07687e0,uStack_1a8 >> 0x18,(uStack_1a8 & 0xffffff) >> 0x10,
           (uStack_1a8 & 0xffff) >> 8);
    return;
  }
  uVar8 = strncasecmp(pcVar6,"palette",7);
  if (uVar8 == 0) {
    iVar7 = *(int *)(param_2 + 0x238);
    uVar18 = (uint)(iVar7 == 0);
    if (*(int *)(uStack_1e8 + 0x14) != 2) {
      uVar18 = 1;
    }
    uStack_1a0 = 0;
    uStack_19c = 0;
    if (uVar18 == 0) {
      uStack_1a0 = uVar8;
      if (pcVar6 + 7 == (char *)0x0) {
        uStack_19c = 0;
        uVar8 = 0;
      }
      else {
        uStack_19c = uVar8;
        iVar9 = _mon_readint_part_0(pcVar6 + 7,&uStack_1a0);
        uStack_19c = uVar18;
        if (iVar9 != 0) {
          _mon_readint_part_0(iVar9,&uStack_19c);
        }
        uVar8 = uStack_1a0;
        if (0xff < uStack_1a0) {
          printk(&DAT_c0768848,uStack_1a0,0x100);
          return;
        }
      }
      *(uint *)(iVar7 + uVar8 * 4) =
           (uint)(uStack_19c._3_1_ >> (8U - *(int *)(param_2 + 0x6c) & 0xff)) <<
           (*(uint *)(param_2 + 0x68) & 0xff);
      *(uint *)(iVar7 + uStack_1a0 * 4) =
           (uint)(uStack_19c._2_1_ >> (8U - *(int *)(param_2 + 0x48) & 0xff)) <<
           (*(uint *)(param_2 + 0x44) & 0xff) | *(uint *)(iVar7 + uStack_1a0 * 4);
      *(uint *)(iVar7 + uStack_1a0 * 4) =
           (uint)(uStack_19c._1_1_ >> (8U - *(int *)(param_2 + 0x54) & 0xff)) <<
           (*(uint *)(param_2 + 0x50) & 0xff) | *(uint *)(iVar7 + uStack_1a0 * 4);
      *(uint *)(iVar7 + uStack_1a0 * 4) =
           (uint)((byte)uStack_19c >> (8U - *(int *)(param_2 + 0x60) & 0xff)) <<
           (*(uint *)(param_2 + 0x5c) & 0xff) | *(uint *)(iVar7 + uStack_1a0 * 4);
      uStack_208 = (uStack_19c & 0xffffff) >> 0x10;
      uStack_204 = (uStack_19c & 0xffff) >> 8;
      uStack_200 = uStack_19c & 0xff;
      printk(&DAT_c076885c,uStack_1a0,uStack_19c,uStack_19c >> 0x18);
      return;
    }
LAB_c0581ce2:
    printk(&DAT_c0768828);
    return;
  }
  iVar7 = strncasecmp(pcVar6,"sp",2);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_2 + 0x238);
    if (*(int *)(uStack_1e8 + 0x14) == 2 && iVar7 != 0) {
      uVar8 = 0;
      do {
        if ((uVar8 & 0xf) == 0) {
          printk(&DAT_c07688a0,uVar8);
        }
        iVar9 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        printk(&DAT_c07688a8,*(undefined4 *)(iVar7 + iVar9));
      } while (uVar8 != 0x100);
      return;
    }
    goto LAB_c0581ce2;
  }
  auStack_198[0] = strncasecmp(pcVar6,"sb",2);
  if (auStack_198[0] == 0) {
    uStack_19c = *(uint *)(uStack_1e8 + 4);
    if (pcVar6 + 2 != (char *)0x0) {
      _mon_readint_part_0(pcVar6 + 2,auStack_198);
    }
    iVar7 = _ipc_swapbuf(&uStack_19c,*(undefined4 *)(uStack_1e8 + 0x34));
    if (iVar7 == 0) {
      *(uint *)(param_2 + 0x38) = auStack_198[0] * *(int *)(param_2 + 0x28);
    }
    printk(&DAT_c07688b8,uStack_19c,auStack_198[0],iVar7);
    return;
  }
  puVar10 = (uint *)strncasecmp(pcVar6,"sw",2);
  uVar8 = uStack_1e8;
  if (puVar10 == (uint *)0x0) {
    iVar9 = *(int *)(param_2 + 0x28);
    uStack_19c = *(uint *)(uStack_1e8 + 4);
    iVar7 = __udivsi3(*(undefined4 *)(param_2 + 0x38),iVar9);
    auStack_198[0] = 0;
    if (iVar7 + 1U < *(uint *)(uVar8 + 0x34)) {
      auStack_198[0] = iVar7 + 1U;
    }
    *(uint *)(param_2 + 0x38) = iVar9 * auStack_198[0];
    uVar11 = _ipc_swapbuf(&uStack_19c);
    printk(&DAT_c07688e8,uStack_19c,auStack_198[0],uVar11);
    return;
  }
  iVar7 = strncasecmp(pcVar6,"info",4);
  if (iVar7 == 0) {
    _device_info();
    return;
  }
  iVar7 = strncasecmp(pcVar6,"getUI",5);
  if (iVar7 == 0) {
    puVar25 = &uStack_19c;
    mmioset(puVar25,0,0x174);
    iVar7 = _Get_UI_Res(puVar25);
    if (iVar7 != 0) {
      printk(&DAT_c0768920,"_debug_cmd",0x404);
      return;
    }
    do {
      if ((puVar25[1] != 0) && (puVar25[2] != 0)) {
        uStack_1f4 = puVar25[0x1b];
        uStack_1f8 = puVar25[5];
        uStack_1fc = puVar25[0xd];
        uStack_200 = puVar25[6];
        uStack_204 = puVar25[4];
        uStack_208 = puVar25[3];
        printk(&DAT_c0768944,*puVar25);
        printk(&DAT_c076899c,puVar25 + 7,puVar25[0xe]);
        printk(&DAT_c07689b4,puVar25[0xf],puVar25[0x10],puVar25[0x11]);
        printk(&DAT_c07689e4,puVar25[0x12],puVar25[0x13],puVar25[0x14]);
        printk(&DAT_c0768a14,puVar25[0x15],puVar25[0x16],puVar25[0x17]);
        printk(&DAT_c0768a44,puVar25[0x18],puVar25[0x19],puVar25[0x1a]);
      }
      puVar25 = puVar25 + 0x1f;
    } while (&uStack_28 != puVar25);
    return;
  }
  iVar7 = strncasecmp(pcVar6,"bmp",3);
  if (iVar7 != 0) {
    printk(&DAT_c0768c28,"_debug_cmd",0x4f0,pcVar6);
    return;
  }
  pcVar6 = pcVar6 + 3;
  if (pcVar6 == (char *)0x0) {
    puVar10 = &uStack_1a8;
  }
  uStack_1a0 = 0;
  if (pcVar6 == (char *)0x0) {
    *puVar10 = 0;
    uVar8 = 0;
LAB_c05815b8:
    uVar11 = 0;
    uStack_1a4 = 0;
  }
  else {
    puVar10 = &uStack_1a8;
    iVar7 = _mon_readint_part_0(pcVar6,&uStack_1a0);
    uStack_1a8 = 0;
    if (iVar7 == 0) {
      uVar8 = uStack_1a0;
      goto LAB_c05815b8;
    }
    iVar7 = _mon_readint_part_0(iVar7,puVar10);
    uStack_1a4 = 0;
    if ((iVar7 == 0) || (iVar7 = _mon_readint_part_0(iVar7,&uStack_1a4), iVar7 == 0)) {
      uVar11 = 0;
      uVar8 = uStack_1a0;
    }
    else {
      uVar11 = _mon_skipspace_part_0();
      uVar8 = uStack_1a0;
    }
  }
  uVar18 = uStack_1a4;
  if ((int)*(uint *)(uStack_1e8 + 0x34) <= (int)uVar8) {
    uStack_208 = *(uint *)(uStack_1e8 + 0x34);
    printk(&DAT_c0768a78,"_debug_cmd",0x419,uVar8);
    return;
  }
  if ((*(int *)(uStack_1e8 + 0x14) - 2U & 0xfffffffd) == 0) {
    printk(&DAT_c0768aa4,"_debug_cmd",0x421);
    return;
  }
  uVar28 = *puVar10;
  pcVar6 = (char *)0x0;
  puStack_1ec = (uint *)(*(int *)(uStack_1e8 + 0x30) * uVar8 + *(int *)(param_2 + 0x230));
  mmioset(&uStack_19c,0,0x28);
  uStack_1e4 = *(uint *)(param_2 + 0x3c) >> 3;
  uStack_1d4 = *(undefined4 *)(((uint)&uStack_208 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)&uStack_208 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  uStack_1d8 = filp_open(uVar11,0,0);
  if (0xfffff000 < uStack_1d8) {
    printk(&DAT_c0768be4,"_Draw_Bmpfile",0x17e,uVar11);
    goto LAB_c0581548;
  }
  iVar9 = uStack_1d8 + 0x30;
  iVar7 = vfs_read(uStack_1d8,(int)&uStack_19c + 2,0x26,iVar9);
  if (iVar7 < 1) {
    printk(&DAT_c0768ad0,"_Draw_Bmpfile",0x12e,uVar11);
LAB_c0581d34:
    iVar7 = filp_close(uStack_1d8,0);
    if (iVar7 == 0) goto LAB_c0581548;
LAB_c0581d42:
    printk(&DAT_c0768c04,"_Draw_Bmpfile",0x185);
  }
  else {
    uVar8 = uStack_17e - 0x18 & 0xfff7;
    if (uVar8 != 0) {
      printk(&DAT_c0768af8,"_Draw_Bmpfile",0x13b);
      goto LAB_c0581d34;
    }
    uStack_1e0 = (uint)(uStack_17e >> 3);
    uStack_1e8 = auStack_198[4] * uStack_1e0 + 3 & 0xfffffffc;
    pcVar6 = (char *)0x0;
    if (*(uint *)(param_2 + 0x24) < auStack_198[4] + uVar28) {
      uStack_208 = uVar28;
      uStack_204 = *(uint *)(param_2 + 0x24);
      printk(&DAT_c0768b2c,"_Draw_Bmpfile",0x143);
      goto LAB_c0581d34;
    }
    if (*(uint *)(param_2 + 0x28) < auStack_198[5] + uVar18) {
      uStack_208 = uVar18;
      uStack_204 = *(uint *)(param_2 + 0x28);
      printk(&DAT_c0768b74,"_Draw_Bmpfile",0x14b,auStack_198[5]);
      goto LAB_c0581d34;
    }
    pcVar6 = (char *)sp_chunk_malloc_nocache(0,0,uStack_1e8 * auStack_198[5]);
    uVar19 = uStack_1d8;
    if ((char *)0xfffff000 < pcVar6) {
      printk(&DAT_c0768bbc,"_Draw_Bmpfile",0x154);
      goto LAB_c0581d34;
    }
    pcVar13 = *(code **)(*(int *)(uStack_1d8 + 0x14) + 4);
    uStack_208 = uVar8;
    (*pcVar13)(uStack_1d8,pcVar13,auStack_198[2],0);
    iVar7 = vfs_read(uVar19,pcVar6,auStack_198[5] * uStack_1e8,iVar9);
    if (iVar7 < 1) {
      printk(&DAT_c0768ad0,"_Draw_Bmpfile",0x15a,uVar11);
    }
    else {
      iVar7 = *(int *)(param_2 + 0x24);
      auStack_198[5] = auStack_198[5] - 1;
      puVar14 = (undefined1 *)(uStack_1e4 * (iVar7 * uVar18 + uVar28) + (int)puStack_1ec);
      if (-1 < (int)auStack_198[5]) {
        iVar9 = auStack_198[5] * uStack_1e8;
        do {
          if (auStack_198[4] != 0) {
            uVar18 = 0;
            uVar28 = *(uint *)(param_2 + 0x3c);
            pbVar16 = (byte *)(pcVar6 + iVar9);
            uVar8 = auStack_198[5];
            do {
              iVar23 = *(int *)(param_2 + 0x48);
              bVar17 = pbVar16[2];
              iVar7 = *(int *)(param_2 + 0x54);
              bVar1 = pbVar16[1];
              if (uStack_17e == 0x18) {
                uVar8 = 0xff;
              }
              uVar19 = *(uint *)(param_2 + 0x44);
              if (uStack_17e != 0x18) {
                uVar8 = (uint)pbVar16[3];
              }
              puStack_1ec = *(uint **)(param_2 + 0x6c);
              iVar12 = *(int *)(param_2 + 0x60);
              bVar2 = *pbVar16;
              uVar20 = *(uint *)(param_2 + 0x50);
              uVar21 = *(uint *)(param_2 + 0x5c);
              uVar8 = (uVar8 >> (8U - (int)puStack_1ec & 0xff)) <<
                      (*(uint *)(param_2 + 0x68) & 0xff);
              if (uVar28 != 0) {
                uVar22 = 0;
                puVar15 = puVar14;
                do {
                  puVar14 = puVar15 + 1;
                  *puVar15 = (char)(((uint)(bVar2 >> (8U - iVar12 & 0xff)) << (uVar21 & 0xff) |
                                     (uint)(bVar17 >> (8U - iVar23 & 0xff)) << (uVar19 & 0xff) |
                                     (uint)(bVar1 >> (8U - iVar7 & 0xff)) << (uVar20 & 0xff) | uVar8
                                    ) >> (uVar22 & 0xff));
                  uVar28 = *(uint *)(param_2 + 0x3c);
                  uVar22 = uVar22 + 8;
                  puVar15 = puVar14;
                } while (uVar22 < uVar28);
              }
              uVar18 = uVar18 + 1;
              pbVar16 = pbVar16 + uStack_1e0;
            } while (uVar18 < auStack_198[4]);
            iVar7 = *(int *)(param_2 + 0x24);
          }
          auStack_198[5] = auStack_198[5] - 1;
          iVar9 = iVar9 - uStack_1e8;
          puVar14 = puVar14 + uStack_1e4 * (iVar7 - auStack_198[4]);
          pcStack_1dc = pcVar6;
        } while (auStack_198[5] != 0xffffffff);
      }
    }
    iVar7 = filp_close(uStack_1d8,0);
    if (iVar7 != 0) goto LAB_c0581d42;
  }
  if (pcVar6 != (char *)0x0 && pcVar6 < (char *)0xfffff001) {
    sp_chunk_free(pcVar6);
  }
LAB_c0581548:
  *(uint *)(((uint)&uStack_208 & 0xffffe000) + 8) = uStack_1d4;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
