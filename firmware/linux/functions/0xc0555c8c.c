// 功能：n_tty 批量接收输入：在读锁下按缓冲 room 循环处理字符，逐字符调用带 flag 的接收分支或特殊字符处理，维护流控/计数并返回接收字节数
// 名称：n_tty_receive_buf_common
// 地址：0xc0555c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int n_tty_receive_buf_common(int param_1,byte *param_2,byte *param_3,uint param_4,byte param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  code *pcVar9;
  int *piVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbStack_68;
  uint uStack_64;
  byte *pbStack_60;
  uint uStack_5c;
  int iStack_54;
  uint uStack_4c;

  piVar10 = *(int **)(param_1 + 0x164);
  down_read();
  iStack_54 = 0;
  pbStack_68 = param_3;
  uStack_64 = param_4;
  pbStack_60 = param_2;
  do {
    uVar5 = *(uint *)(param_1 + 0x70);
    iVar6 = piVar10[0x891] - *piVar10;
    iVar2 = iVar6 + 0x1000;
    if ((int)(uVar5 << 0x1c) < 0) {
      iVar2 = (iVar6 + 0x1002) / 3;
    }
    uStack_5c = iVar2 - 1;
    uVar20 = uStack_64;
    if ((int)uStack_5c < 1) {
      if ((-1 < (int)((uint)*(byte *)((int)piVar10 + 0x41) << 0x1b)) ||
         (piVar10[2] != piVar10[0x891])) {
        *(byte *)(piVar10 + 0x10) = param_5 & 1;
        uVar20 = uStack_64 & (int)uStack_64 >> 0x1f;
        if (-1 < (int)uStack_64) {
          *(undefined4 *)(param_1 + 0x130) = 0;
          sVar1 = *(short *)(*(int *)(param_1 + 0xc) + 0x28);
          goto joined_r0xc055641e;
        }
        uStack_5c = 0;
LAB_c0555f6a:
        uVar5 = *(uint *)(param_1 + 0x70);
        uStack_4c = uStack_5c;
        goto LAB_c0555d10;
      }
      if (uStack_5c != 0) {
        *piVar10 = *piVar10 + -1;
      }
      *(undefined1 *)(piVar10 + 0x10) = 0;
      if (0 < (int)uStack_64) {
        uVar20 = 1;
      }
      if (uStack_64 == 0) {
        *(undefined4 *)(param_1 + 0x130) = 1;
        if (*(short *)(*(int *)(param_1 + 0xc) + 0x28) != 4) goto LAB_c05561e4;
        goto LAB_c0555f1a;
      }
      if (pbStack_68 == (byte *)0x0) {
        uStack_5c = 1;
        goto LAB_c0555f6a;
      }
      uStack_4c = 1;
      if (*pbStack_68 != 3) {
        uVar5 = *(uint *)(param_1 + 0x70);
        uStack_5c = 1;
        goto LAB_c0555d10;
      }
      pbStack_60 = pbStack_60 + uVar20;
      uStack_5c = 1;
LAB_c0555ee4:
      pbStack_68 = pbStack_68 + uVar20;
    }
    else {
      if ((int)uStack_5c <= (int)uStack_64) {
        uVar20 = uStack_5c;
      }
      if (uVar20 == 0) {
        *(uint *)(param_1 + 0x130) = uStack_5c;
        sVar1 = *(short *)(*(int *)(param_1 + 0xc) + 0x28);
joined_r0xc055641e:
        if (sVar1 != 4) goto LAB_c05561e4;
        goto LAB_c0555f2c;
      }
      uStack_4c = 0;
LAB_c0555d10:
      puVar13 = *(uint **)(param_1 + 0x164);
      if ((int)(uVar5 << 0x1a) < 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
        if ((uVar5 & 0x200) != 0) {
          uVar14 = (*(uint *)(param_1 + 0x7c) & 0xffff) >> 0xf;
        }
      }
      bVar4 = *(byte *)((int)puVar13 + 0x41);
      uVar3 = (uint)bVar4;
      uVar18 = uVar3 & 8;
      if ((bVar4 & 8) == 0) {
        uVar7 = uVar3 & 4;
        if ((bVar4 & 4) == 0) {
          puVar8 = puVar13;
          pbVar11 = pbStack_68;
          uVar16 = uVar20;
          pbVar19 = pbStack_60;
          if (*(int *)(param_1 + 0x7c) << 0xf < 0) {
            if (uVar14 != 0) {
              if ((int)(uVar3 << 0x1f) < 0) goto LAB_c0555d56;
LAB_c0555d8c:
              do {
                uVar5 = uVar16 - 1;
                if (pbVar11 != (byte *)0x0) {
                  uVar7 = (uint)*pbVar11;
                  pbVar11 = pbVar11 + 1;
                }
                if (uVar7 == 0) {
                  uVar14 = *(uint *)(param_1 + 0x70);
                  pbVar15 = pbVar19 + 1;
                  uVar3 = (uint)*pbVar19;
                  iVar2 = *(int *)(param_1 + 0x7c);
                  if ((int)(uVar14 << 0x1a) < 0) {
                    uVar3 = uVar3 & 0x7f;
                  }
                  if ((((int)(uVar14 << 0x16) < 0) && (iVar2 << 0x10 < 0)) &&
                     ((int)((uint)(byte)(&DAT_c06e3e60)[uVar3] << 0x1f) < 0)) {
                    uVar3 = uVar3 + 0x20 & 0xff;
                  }
                  if (iVar2 << 0xf < 0) {
                    uVar14 = *puVar8;
                    *(char *)((int)puVar8 + (uVar14 & 0xfff) + 0x42) = (char)uVar3;
                    *puVar8 = uVar14 + 1;
                  }
                  else if ((int)((puVar8[((int)uVar3 >> 5) + 6] >> (uVar3 & 0x1f)) << 0x1f) < 0) {
                    iVar2 = n_tty_receive_char_special(param_1,uVar3);
                    if (iVar2 != 0) {
                      if (uVar5 == 0) break;
                      pbVar12 = pbVar11;
                      if (pbVar11 != (byte *)0x0) {
                        pbVar12 = pbVar11 + 1;
                        uVar7 = (uint)*pbVar11;
                      }
                      pbVar15 = pbVar19 + 2;
                      n_tty_receive_char_lnext(param_1,pbVar19[1]);
                      uVar5 = uVar16 - 2;
                      pbVar11 = pbVar12;
                    }
                  }
                  else {
                    puVar17 = *(uint **)(param_1 + 0x164);
                    if (((*(byte *)(param_1 + 0x124) & 3) == 1) && ((uVar14 & 0xc00) == 0xc00)) {
                      start_tty(param_1);
                      process_echoes(param_1);
                      iVar2 = *(int *)(param_1 + 0x7c);
                    }
                    if (iVar2 << 0x1c < 0) {
                      if ((int)((uint)*(byte *)((int)puVar17 + 0x41) << 0x1e) < 0) {
                        *(undefined1 *)((int)puVar17 + (puVar17[3] & 0xfff) + 0x1244) = 0x2f;
                        puVar17[3] = puVar17[3] + 1;
                        *(byte *)((int)puVar17 + 0x41) = *(byte *)((int)puVar17 + 0x41) & 0xfd;
                        if (puVar17[2] == *puVar17) goto LAB_c055624a;
                      }
                      else if (puVar17[2] == *puVar17) {
LAB_c055624a:
                        *(undefined1 *)((int)puVar17 + (puVar17[3] & 0xfff) + 0x1244) = 0xff;
                        uVar14 = puVar17[3];
                        puVar17[3] = uVar14 + 1;
                        *(undefined1 *)((int)puVar17 + (uVar14 + 1 & 0xfff) + 0x1244) = 0x81;
                        puVar17[3] = puVar17[3] + 1;
                      }
                      echo_char(uVar3,param_1);
                      commit_echoes(param_1);
                    }
                    if (uVar3 == 0xff) {
                      uVar14 = *puVar17;
                      if ((*(uint *)(param_1 + 0x70) & 8) != 0) {
                        uVar18 = uVar14 & 0xfff;
                        uVar14 = uVar14 + 1;
                        *(undefined1 *)((int)puVar17 + uVar18 + 0x42) = 0xff;
                      }
                    }
                    else {
                      uVar14 = *puVar17;
                    }
                    *(char *)((int)puVar17 + (uVar14 & 0xfff) + 0x42) = (char)uVar3;
                    *puVar17 = uVar14 + 1;
                  }
                }
                else {
                  pbVar15 = pbVar19 + 1;
                  n_tty_receive_char_flagged(param_1,*pbVar19);
                }
                pbVar19 = pbVar15;
                uVar16 = uVar5;
              } while (uVar5 != 0);
              puVar8 = *(uint **)(param_1 + 0x164);
              goto LAB_c0555e62;
            }
            goto LAB_c0556018;
          }
          if (*(int *)(param_1 + 0x174) == 0) {
            if ((int)(uVar3 << 0x1f) < 0) {
LAB_c0555d56:
              if (pbStack_68 == (byte *)0x0) {
                bVar4 = 0;
              }
              else {
                bVar4 = *pbStack_68;
                pbVar11 = pbStack_68 + 1;
              }
              uVar16 = uVar20 - 1;
              pbVar19 = pbStack_60 + 1;
              n_tty_receive_char_lnext(param_1,*pbStack_60,bVar4);
              puVar8 = *(uint **)(param_1 + 0x164);
              if (uVar14 == 0) {
                if (-1 < *(int *)(param_1 + 0x70) << 0x1c) goto LAB_c0556112;
              }
LAB_c0555d86:
              if (uVar16 != 0) goto LAB_c0555d8c;
            }
            else {
              if (uVar14 != 0) goto LAB_c0555d8c;
              if ((int)(uVar5 << 0x1c) < 0) goto LAB_c0555d86;
LAB_c0556112:
              if (uVar16 != 0) {
                do {
                  uVar5 = uVar16 - 1;
                  if (pbVar11 != (byte *)0x0) {
                    uVar7 = (uint)*pbVar11;
                    pbVar11 = pbVar11 + 1;
                  }
                  if (uVar7 == 0) {
                    pbVar15 = pbVar19 + 1;
                    bVar4 = *pbVar19;
                    uVar14 = (uint)bVar4;
                    if ((int)((puVar8[((int)uVar14 >> 5) + 6] >> (uVar14 & 0x1f)) << 0x1f) < 0) {
                      iVar2 = n_tty_receive_char_special(param_1,uVar14);
                      if (iVar2 != 0) {
                        if (uVar5 == 0) break;
                        pbVar12 = pbVar11;
                        if (pbVar11 != (byte *)0x0) {
                          pbVar12 = pbVar11 + 1;
                          uVar7 = (uint)*pbVar11;
                        }
                        pbVar15 = pbVar19 + 2;
                        n_tty_receive_char_lnext(param_1,pbVar19[1]);
                        uVar5 = uVar16 - 2;
                        pbVar11 = pbVar12;
                      }
                    }
                    else {
                      puVar17 = *(uint **)(param_1 + 0x164);
                      if (((*(byte *)(param_1 + 0x124) & 3) == 1) &&
                         ((*(uint *)(param_1 + 0x70) & 0xc00) == 0xc00)) {
                        start_tty(param_1);
                        process_echoes(param_1);
                      }
                      if (*(int *)(param_1 + 0x7c) << 0x1c < 0) {
                        if ((int)((uint)*(byte *)((int)puVar17 + 0x41) << 0x1e) < 0) {
                          *(undefined1 *)((int)puVar17 + (puVar17[3] & 0xfff) + 0x1244) = 0x2f;
                          puVar17[3] = puVar17[3] + 1;
                          *(byte *)((int)puVar17 + 0x41) = *(byte *)((int)puVar17 + 0x41) & 0xfd;
                          if (puVar17[2] == *puVar17) goto LAB_c0556390;
                        }
                        else if (puVar17[2] == *puVar17) {
LAB_c0556390:
                          *(undefined1 *)((int)puVar17 + (puVar17[3] & 0xfff) + 0x1244) = 0xff;
                          uVar3 = puVar17[3];
                          puVar17[3] = uVar3 + 1;
                          *(undefined1 *)((int)puVar17 + (uVar3 + 1 & 0xfff) + 0x1244) = 0x81;
                          puVar17[3] = puVar17[3] + 1;
                        }
                        echo_char(uVar14,param_1);
                        commit_echoes(param_1);
                      }
                      uVar14 = *puVar17;
                      *(byte *)((int)puVar17 + (uVar14 & 0xfff) + 0x42) = bVar4;
                      *puVar17 = uVar14 + 1;
                    }
                  }
                  else {
                    pbVar15 = pbVar19 + 1;
                    n_tty_receive_char_flagged(param_1,*pbVar19);
                  }
                  uVar16 = uVar5;
                  pbVar19 = pbVar15;
                } while (uVar5 != 0);
                puVar8 = *(uint **)(param_1 + 0x164);
              }
            }
LAB_c0555e62:
            if (((*(uint *)(param_1 + 0x7c) & 0x48) != 0) && (puVar8[4] != puVar8[3])) {
              mutex_lock(puVar8 + 0x899);
              puVar8[4] = puVar8[3];
              __process_echoes(param_1);
              mutex_unlock(puVar8 + 0x899);
            }
            pcVar9 = *(code **)(*(int *)(param_1 + 0x10) + 0x24);
            if (pcVar9 != (code *)0x0) {
              (*pcVar9)(param_1);
            }
          }
          else {
            pbVar11 = pbStack_60;
            pbVar19 = pbStack_68;
            uVar5 = uVar20;
            do {
              uVar5 = uVar5 - 1;
              pbVar15 = pbVar19;
              if (pbVar19 != (byte *)0x0) {
                pbVar15 = pbVar19 + 1;
                uVar7 = (uint)*pbVar19;
              }
              pbVar19 = pbVar11;
              if (uVar7 == 0) {
                iVar2 = *(int *)(param_1 + 0x70);
                pbVar19 = pbVar11 + 1;
                uVar14 = (uint)*pbVar11;
                if (iVar2 << 0x1a < 0) {
                  uVar14 = uVar14 & 0x7f;
                }
                if (((iVar2 << 0x16 < 0) && (*(int *)(param_1 + 0x7c) << 0x10 < 0)) &&
                   ((int)((uint)(byte)(&DAT_c06e3e60)[uVar14] << 0x1f) < 0)) {
                  uVar14 = uVar14 + 0x20 & 0xff;
                }
                if (iVar2 << 0x15 < 0) {
                  if (*(byte *)(param_1 + 0x8a) == uVar14) {
                    stop_tty(param_1);
                  }
                  else if ((*(byte *)(param_1 + 0x89) == uVar14) ||
                          ((((*(byte *)(param_1 + 0x124) & 3) == 1 && (iVar2 << 0x14 < 0)) &&
                           ((*(byte *)(param_1 + 0x81) != uVar14 &&
                            ((*(byte *)(param_1 + 0x82) != uVar14 &&
                             (*(byte *)(param_1 + 0x8b) != uVar14)))))))) {
                    start_tty(param_1);
                    process_echoes(param_1);
                  }
                }
              }
              pbVar11 = pbVar19;
              pbVar19 = pbVar15;
            } while (uVar5 != 0);
          }
        }
        else {
LAB_c0556018:
          pbVar19 = pbStack_60 + 1;
          pbVar15 = pbVar19 + uVar20;
          pbVar11 = pbStack_68;
          do {
            pbVar12 = pbVar11;
            if (pbVar11 != (byte *)0x0) {
              pbVar12 = pbVar11 + 1;
              uVar18 = (uint)*pbVar11;
            }
            if (uVar18 == 0) {
              uVar5 = *puVar13;
              *(byte *)((int)puVar13 + (uVar5 & 0xfff) + 0x42) = pbVar19[-1];
              *puVar13 = uVar5 + 1;
            }
            else {
              n_tty_receive_char_flagged(param_1,pbVar19[-1],uVar18);
            }
            pbVar19 = pbVar19 + 1;
            pbVar11 = pbVar12;
          } while (pbVar19 != pbVar15);
        }
        bVar4 = *(byte *)((int)puVar13 + 0x41);
      }
      else {
        uVar5 = 0x1000 - (*puVar13 & 0xfff);
        if (uVar20 <= uVar5) {
          uVar5 = uVar20;
        }
        mmiocpy((void *)((*puVar13 & 0xfff) + 0x42 + (int)puVar13),pbStack_60,uVar5);
        uVar14 = *puVar13;
        *puVar13 = uVar14 + uVar5;
        uVar3 = uVar14 + uVar5 & 0xfff;
        uVar14 = 0x1000 - uVar3;
        if (uVar20 - uVar5 <= uVar14) {
          uVar14 = uVar20 - uVar5;
        }
        mmiocpy((void *)(uVar3 + 0x42 + (int)puVar13),pbStack_60 + uVar5,uVar14);
        bVar4 = *(byte *)((int)puVar13 + 0x41);
        *puVar13 = *puVar13 + uVar14;
      }
      if (((-1 < (int)((uint)bVar4 << 0x1b)) || (*(int *)(param_1 + 0x7c) << 0xf < 0)) &&
         (puVar13[1] = *puVar13, *puVar13 != puVar13[0x891])) {
        kill_fasync(param_1 + 0x13c,0x1d,0x20001);
        __wake_up(param_1 + 0x14c,1,1);
      }
      pbStack_60 = pbStack_60 + uVar20;
      if (pbStack_68 != (byte *)0x0) goto LAB_c0555ee4;
    }
    uStack_64 = uStack_64 - uVar20;
    iStack_54 = iStack_54 + uVar20;
  } while (-1 < *(int *)(param_1 + 0x114) << 0xb);
  *(uint *)(param_1 + 0x130) = uStack_5c;
  if (*(short *)(*(int *)(param_1 + 0xc) + 0x28) == 4) {
    if (uStack_4c != 0) {
LAB_c0555f1a:
      *(undefined4 *)(param_1 + 0x134) = 2;
      tty_unthrottle_safe(param_1);
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
  }
  else {
LAB_c05561e4:
    piVar10 = *(int **)(param_1 + 0x164);
    if ((-1 < (int)((uint)*(byte *)((int)piVar10 + 0x41) << 0x1b)) || (piVar10[2] != piVar10[0x891])
       ) {
      do {
        *(undefined4 *)(param_1 + 0x134) = 1;
        if (0x7f < (uint)((piVar10[0x891] + 0x1000) - *piVar10)) break;
        iVar2 = tty_throttle_safe(param_1);
      } while (iVar2 != 0);
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
  }
LAB_c0555f2c:
  up_read(param_1 + 0x58);
  return iStack_54;
}
