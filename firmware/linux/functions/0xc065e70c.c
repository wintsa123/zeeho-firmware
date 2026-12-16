// 功能：TCP sendmsg 主实现：加锁后解析用户数据与 cmsg，按 MSS 分段分配/填充 skb，处理 zerocopy、内存等待、快速打开与时间戳，最后推送发送队列。
// 名称：tcp_sendmsg
// 地址：0xc065e70c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tcp_sendmsg(int param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  short *psVar16;
  byte *pbVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  byte *apbStack_a8 [2];
  undefined4 *puStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  int *piStack_90;
  byte *pbStack_8c;
  byte *pbStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  byte *pbStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 auStack_30 [4];
  short sStack_2c;

  lock_sock_nested(param_1,0);
  uVar18 = param_2[10];
  uStack_60 = uVar18 & 0x20000000;
  if (uStack_60 == 0) {
LAB_c065e73a:
    if ((uVar18 & 0x40) == 0) {
      uStack_38 = *(undefined4 *)(param_1 + 0x150);
    }
    else {
      uStack_38 = 0;
    }
    tcp_rate_check_app_limited(param_1);
    if ((((-0x103 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f < 0) &&
        ((*(char *)(param_1 + 0x12) != '\x03' || (*(int *)(param_1 + 0x588) == 0)))) &&
       (iVar15 = sk_stream_wait_connect(param_1,&uStack_38), iVar15 != 0)) {
      if (uStack_60 != 0) goto LAB_c065ebfa;
    }
    else {
      if ((int)((uint)*(byte *)(param_1 + 0x403) << 0x19) < 0) {
        if (*(char *)(param_1 + 0x404) == '\x01') {
          iVar15 = tcp_send_rcvq(param_1,param_2,param_3);
          uStack_60 = uStack_60 + iVar15;
          goto LAB_c065ebfa;
        }
        if (*(char *)(param_1 + 0x404) != '\0') goto LAB_c065e768;
      }
      else {
LAB_c065e768:
        sStack_2c = *(short *)(param_1 + 0x17c);
        if ((param_2[9] == 0) || (iVar15 = sock_cmsg_send(param_1,param_2,auStack_30), iVar15 == 0))
        {
          if (*(int *)(param_1 + 0x50) << 0xe < 0) {
            disableIRQinterrupts();
            *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) =
                 *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) & 0xfffffffe;
          }
          uStack_5c = (uint)apbStack_a8 & 0xffffe000;
          iStack_9c = 0;
          puStack_a0 = param_2;
LAB_c065e7aa:
          pbVar4 = (byte *)tcp_send_mss(param_1,&pbStack_3c,uVar18);
          if ((*(int *)(param_1 + 300) == 0) &&
             (uVar6 = *(byte *)(param_1 + 0x17e) & 2, (*(byte *)(param_1 + 0x17e) & 2) == 0)) {
            pbVar8 = (byte *)puStack_a0[4];
            uStack_98 = *(uint *)(param_1 + 0xf8) & 1;
            uStack_94 = uVar6;
            if (pbVar8 != (byte *)0x0) {
              piVar11 = *(int **)(param_1 + 0x194);
              piStack_90 = (int *)(param_1 + 0xd4);
              uStack_84 = uVar6;
LAB_c065e7ee:
              do {
                piVar14 = *(int **)(param_1 + 0xd8);
                if (piStack_90 == piVar14) {
                  piVar14 = (int *)0x0;
                }
                if (piVar11 == (int *)0x0) goto LAB_c065e8be;
                pbVar17 = pbStack_3c;
                if ((*(byte *)((int)piVar14 + 0x65) & 3) == 0) {
                  pbVar17 = pbVar4;
                }
                if ((int)(pbVar17 + -piVar14[0x15]) < 1) goto LAB_c065e8be;
                pbVar7 = pbVar17 + -piVar14[0x15];
                if ((int)((uint)*(byte *)((int)piVar14 + 0x27) << 0x1e) < 0) goto LAB_c065e8be;
                while( true ) {
                  iVar15 = piVar14[0x16];
                  if (pbVar8 < pbVar7) {
                    pbVar7 = pbVar8;
                  }
                  if ((iVar15 == 0) &&
                     (pbVar8 = (byte *)piVar14[0x28] + (-piVar14[0x22] - piVar14[0x27]),
                     0 < (int)pbVar8)) {
                    iVar9 = piVar14[0x15];
                    pbStack_8c = pbVar8;
                    if ((int)pbVar7 <= (int)pbVar8) {
                      pbStack_8c = pbVar7;
                    }
                    puVar19 = puStack_a0 + 2;
                    uVar5 = skb_put(piVar14);
                    if ((*(byte *)((int)piVar14 + 0x65) & 3) == 0) {
                      uStack_34 = *(byte *)((int)piVar14 + 0x65) & 3;
                      pbVar8 = (byte *)csum_and_copy_from_iter(uVar5,pbStack_8c,&uStack_34,puVar19);
                      if (pbStack_8c == pbVar8) {
                        uVar6 = uStack_34;
                        if (iVar9 << 0x1f < 0) {
                          uVar6 = uStack_34 >> 8 | uStack_34 << 0x18;
                        }
                        piVar14[0x1b] = piVar14[0x1b] + uVar6 + (uint)CARRY4(piVar14[0x1b],uVar6);
                        pbVar8 = pbStack_8c;
                        pbVar7 = pbStack_8c;
                        goto LAB_c065ea38;
                      }
                    }
                    else {
                      uStack_64 = *(uint *)(param_1 + 0xfc) & 0x40;
                      iStack_68 = iVar15;
                      if (uStack_64 == 0) {
                        pbVar8 = (byte *)copy_from_iter(uVar5,pbStack_8c,puVar19);
                        pbVar7 = pbStack_8c;
                        if (pbStack_8c == pbVar8) goto LAB_c065ea38;
                      }
                      else {
                        pbVar8 = (byte *)copy_from_iter_nocache();
                        pbVar7 = pbStack_8c;
                        if (pbStack_8c == pbVar8) goto LAB_c065ea38;
                      }
                    }
                    if (piVar14[0x16] == 0) {
                      piVar14[0x15] = iVar9;
                      piVar14[0x27] = piVar14[0x2a] + iVar9;
                    }
                    else {
                      warn_slowpath_null("include/linux/skbuff.h",0x90b);
                      iVar9 = piVar14[0x15];
                    }
                    if (iVar9 != 0) goto LAB_c065edd6;
                    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
                    iVar15 = *piVar14;
                    piVar11 = (int *)piVar14[1];
                    *piVar14 = 0;
                    piVar14[1] = 0;
                    *(int **)(iVar15 + 4) = piVar11;
                    *piVar11 = iVar15;
                    if (piVar14 == *(int **)(param_1 + 0x194)) {
                      *(undefined4 *)(param_1 + 0x194) = 0;
                    }
                    if (piVar14 == *(int **)(param_1 + 0x52c)) {
                      *(undefined4 *)(param_1 + 0x52c) = 0;
                    }
                    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
                    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - piVar14[0x2b];
                    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
                       (iVar15 = piVar14[0x2b] + *(int *)(param_1 + 0x98),
                       *(int *)(param_1 + 0x98) = iVar15, 0x1fffff < iVar15)) {
                      __sk_mem_reclaim(param_1,0x100000);
                    }
                    iVar15 = -0xe;
                    __kfree_skb(piVar14);
                    goto LAB_c065ef1a;
                  }
                  bVar1 = *(byte *)piVar14[0x28];
                  uVar6 = (uint)bVar1;
                  if ((*(uint *)(param_1 + 0xe8) & 0x402000) == 0x400000) {
                    piVar11 = (int *)(*(int *)(uStack_5c + 0xc) + 0x440);
                  }
                  else {
                    piVar11 = (int *)(param_1 + 0x18c);
                  }
                  pbStack_88 = pbVar7;
                  pbStack_8c = (byte *)sk_page_frag_refill(param_1,piVar11);
                  if (pbStack_8c == (byte *)0x0) goto LAB_c065e9ac;
                  iVar15 = *piVar11;
                  uVar20 = (uint)*(ushort *)(piVar11 + 1);
                  if (((uVar6 != 0) &&
                      (iVar9 = piVar14[0x28] + uVar6 * 8, iVar15 == *(int *)(iVar9 + 0x20))) &&
                     ((uint)*(ushort *)(iVar9 + 0x24) + (uint)*(ushort *)(iVar9 + 0x26) == uVar20))
                  break;
                  pbStack_8c = (byte *)((uStack_98 ^ 1) & 1);
                  if (0x10 < uVar6) {
                    pbStack_8c = (byte *)0x1;
                  }
                  if (pbStack_8c == (byte *)0x0) break;
                  *(byte *)(piVar14 + 9) = *(byte *)(piVar14 + 9) | 8;
                  *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4bc);
LAB_c065e8be:
                  if ((*(int *)(param_1 + 0xd0) <= *(int *)(param_1 + 0xe4)) ||
                     ((pcVar12 = *(code **)(*(int *)(param_1 + 0x20) + 0x54), pcVar12 != (code *)0x0
                      && (iVar15 = (*pcVar12)(param_1), iVar15 == 0)))) {
                    disableIRQinterrupts();
                    *(uint *)(*(int *)(param_1 + 0x184) + 8) =
                         *(uint *)(*(int *)(param_1 + 0x184) + 8) | 4;
                    goto LAB_c065e9ac;
                  }
                  if ((uStack_84 != 0) && (*(int *)(param_1 + 0x94) != 0)) {
                    __sk_flush_backlog(param_1);
                    goto LAB_c065e7aa;
                  }
                  iVar15 = *(int *)(param_1 + 0x3e4);
                  if (uStack_98 != 0 || uStack_94 != 0) {
                    uStack_74 = *(int *)(param_1 + 0x108) >> 0x10;
                    uStack_78 = *(int *)(param_1 + 0x108) << 0x10;
                    uStack_70 = *(uint *)(param_1 + 0xf8) & uStack_78;
                    uStack_6c = *(uint *)(param_1 + 0xfc) & uStack_74;
                    if (uStack_74 == uStack_6c && uStack_78 == uStack_70) {
                      if (piStack_90 == *(int **)(param_1 + 0xd4)) {
                        iVar15 = 0x670;
                      }
                      else {
                        iVar15 = 0;
                      }
                    }
                    else if (iVar15 - 0xe70U < 0x10001) {
                      iVar15 = 0xe70;
                    }
                  }
                  piVar14 = (int *)sk_stream_alloc_skb(param_1,iVar15,
                                                       *(undefined4 *)(param_1 + 0xe8),
                                                       piStack_90 == *(int **)(param_1 + 0xd4));
                  if (piVar14 == (int *)0x0) goto LAB_c065e9ac;
                  uVar6 = *(uint *)(param_1 + 0xf8);
                  uStack_80 = uVar6 & 8;
                  uStack_7c = 0;
                  if (uStack_80 == 0) {
                    if (*(short *)(param_1 + 0x10) == 2) {
                      uStack_50 = uVar6 & 2;
                      uStack_4c = 0;
                      uVar6 = uStack_50;
joined_r0xc065ee4e:
                      if (uVar6 != 0) goto LAB_c065e968;
                    }
                    else if (*(short *)(param_1 + 0x10) == 10) {
                      uStack_48 = uVar6 & 0x10;
                      uStack_44 = 0;
                      uVar6 = uStack_48;
                      goto joined_r0xc065ee4e;
                    }
                  }
                  else {
LAB_c065e968:
                    *(byte *)((int)piVar14 + 0x65) = *(byte *)((int)piVar14 + 0x65) | 3;
                  }
                  skb_entail(param_1,piVar14);
                  pbVar7 = pbStack_3c;
                  pbVar17 = pbStack_3c;
                  if ((int)((uint)*(byte *)(param_1 + 0x403) << 0x19) < 0) {
                    *(byte *)((int)piVar14 + 0x25) = *(byte *)((int)piVar14 + 0x25) | 0x10;
                    uStack_84 = 1;
                    pbVar8 = (byte *)puStack_a0[4];
                  }
                  else {
                    uStack_84 = 1;
                    pbVar8 = (byte *)puStack_a0[4];
                  }
                }
                pbVar8 = (byte *)(*(ushort *)((int)piVar11 + 6) - uVar20);
                if ((int)pbStack_88 <= (int)pbVar8) {
                  pbVar8 = pbStack_88;
                }
                pbStack_88 = pbVar8;
                if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
                   (*(int *)(param_1 + 0x98) < (int)pbStack_88)) {
                  iVar15 = __sk_mem_schedule(param_1,pbStack_88,0);
                  if (iVar15 != 0) {
                    iVar15 = *piVar11;
                    uVar20 = (uint)*(ushort *)(piVar11 + 1);
                    goto LAB_c065eae4;
                  }
LAB_c065e9ac:
                  if (iStack_9c != 0) {
                    apbStack_a8[0] = pbStack_3c;
                    tcp_push(param_1,uVar18 & 0xffff7fff,pbVar4,4);
                  }
                  iVar15 = sk_stream_wait_memory(param_1,&uStack_38);
                  if (iVar15 != 0) goto LAB_c065ef1a;
                  pbVar4 = (byte *)tcp_send_mss(param_1,&pbStack_3c,uVar18);
LAB_c065e9ca:
                  pbVar8 = (byte *)puStack_a0[4];
                  if (pbVar8 == (byte *)0x0) break;
LAB_c065e9d4:
                  piVar11 = *(int **)(param_1 + 0x194);
                  goto LAB_c065e7ee;
                }
LAB_c065eae4:
                iVar15 = (iVar15 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar20;
                if ((*(byte *)((int)piVar14 + 0x65) & 3) == 0) {
                  iVar9 = piVar14[0x15];
                  uStack_34 = *(byte *)((int)piVar14 + 0x65) & 3;
                  pbVar8 = (byte *)csum_and_copy_from_iter
                                             (iVar15,pbStack_88,&uStack_34,puStack_a0 + 2);
                  if (pbStack_88 != pbVar8) goto LAB_c065edd6;
                  uVar20 = uStack_34;
                  if (iVar9 << 0x1f < 0) {
                    uVar20 = uStack_34 >> 8 | uStack_34 << 0x18;
                  }
                  piVar14[0x1b] = piVar14[0x1b] + uVar20 + (uint)CARRY4(piVar14[0x1b],uVar20);
                  pbVar8 = pbStack_88;
                }
                else {
                  uStack_58 = 0;
                  uStack_54 = *(uint *)(param_1 + 0xfc) & 0x40;
                  if (uStack_54 == 0) {
                    pbVar8 = (byte *)copy_from_iter();
                    if (pbStack_88 != pbVar8) goto LAB_c065edd6;
                  }
                  else {
                    pbVar8 = (byte *)copy_from_iter_nocache(iVar15,pbStack_88,puStack_a0 + 2);
                    if (pbStack_88 != pbVar8) {
LAB_c065edd6:
                      iVar15 = -0xe;
                      goto LAB_c065ef1a;
                    }
                  }
                }
                piVar14[0x15] = (int)(pbVar8 + piVar14[0x15]);
                piVar14[0x16] = (int)(pbVar8 + piVar14[0x16]);
                piVar14[0x2b] = (int)(pbVar8 + piVar14[0x2b]);
                *(byte **)(param_1 + 0xe4) = pbStack_88 + *(int *)(param_1 + 0xe4);
                if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
                  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - (int)pbStack_88;
                }
                sVar2 = (short)pbStack_88;
                if (pbStack_8c == (byte *)0x0) {
                  iVar9 = *piVar11;
                  iVar15 = piVar11[1];
                  iVar13 = piVar14[0x28] + uVar6 * 8;
                  *(int *)(iVar13 + 0x28) = iVar9;
                  *(short *)(iVar13 + 0x2c) = (short)iVar15;
                  *(short *)(iVar13 + 0x2e) = sVar2;
                  if (*(int *)(iVar9 + 0x14) << 0x1f < 0) {
                    iVar9 = *(int *)(iVar9 + 0x14) + -1;
                  }
                  if (*(int *)(iVar9 + 8) == -1) {
                    *(byte *)((int)piVar14 + 0x62) = *(byte *)((int)piVar14 + 0x62) | 0x80;
                  }
                  *(byte *)piVar14[0x28] = bVar1 + 1;
                  iVar15 = *piVar11;
                  if (*(int *)(iVar15 + 0x14) << 0x1f < 0) {
                    iVar15 = *(int *)(iVar15 + 0x14) + -1;
                  }
                  piVar10 = (int *)(iVar15 + 0x10);
                  HintPreloadData(piVar10);
                  do {
                    ExclusiveAccess(piVar10);
                    bVar3 = (bool)hasExclusiveAccess(piVar10);
                  } while (!bVar3);
                  *piVar10 = *piVar10 + 1;
                }
                else {
                  iVar15 = piVar14[0x28] + uVar6 * 8;
                  *(short *)(iVar15 + 0x26) = sVar2 + *(short *)(iVar15 + 0x26);
                }
                *(short *)(piVar11 + 1) = sVar2 + (short)piVar11[1];
                pbVar7 = pbStack_88;
LAB_c065ea38:
                if (iStack_9c == 0) {
                  *(byte *)(piVar14 + 9) = *(byte *)(piVar14 + 9) & 0xf7;
                }
                *(byte **)(param_1 + 0x4bc) = pbVar8 + *(int *)(param_1 + 0x4bc);
                iStack_9c = iStack_9c + (int)pbVar7;
                *(undefined2 *)(piVar14 + 8) = 0;
                piVar14[7] = (int)(pbVar8 + piVar14[7]);
                pbVar8 = (byte *)puStack_a0[4];
                if (pbVar8 == (byte *)0x0) {
                  if ((uVar18 & 0x80) != 0) {
                    *(byte *)((int)piVar14 + 0x27) = *(byte *)((int)piVar14 + 0x27) | 2;
                  }
                  break;
                }
                if ((((byte *)piVar14[0x15] < pbVar17) || ((uVar18 & 1) != 0)) ||
                   ((int)((uint)*(byte *)(param_1 + 0x403) << 0x19) < 0)) goto LAB_c065e9d4;
                if ((int)(((*(uint *)(param_1 + 0x3e0) >> 1) - *(int *)(param_1 + 0x4bc)) +
                         *(int *)(param_1 + 0x4c4)) < 0) {
                  *(byte *)(piVar14 + 9) = *(byte *)(piVar14 + 9) | 8;
                  *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4bc);
                  __tcp_push_pending_frames(param_1,pbVar4,4);
                  goto LAB_c065e9ca;
                }
                piVar11 = *(int **)(param_1 + 0x194);
                if (piVar14 == piVar11) {
                  tcp_push_one(param_1,pbVar4);
                  goto LAB_c065e9ca;
                }
              } while( true );
            }
            goto LAB_c065eeb6;
          }
          iVar15 = -0x20;
LAB_c065ef1a:
          if (iStack_9c + uStack_60 != 0) {
LAB_c065eeb6:
            if (iStack_9c != 0) {
              if ((*(int *)(param_1 + 0xd8) != param_1 + 0xd4) &&
                 (sStack_2c != 0 && *(int *)(param_1 + 0xd8) != 0)) {
                tcp_tx_timestamp_part_0(param_1);
              }
              apbStack_a8[0] = pbStack_3c;
              uStack_60 = uStack_60 + iStack_9c;
              tcp_push(param_1,uVar18,pbVar4,*(byte *)(param_1 + 0x403) & 0xf);
            }
            goto LAB_c065ebfa;
          }
          goto LAB_c065ebde;
        }
      }
      iVar15 = -0x16;
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x403) << 0x19) < 0) {
      uStack_60 = 0;
      goto LAB_c065e73a;
    }
    psVar16 = (short *)*param_2;
    if (((psVar16 == (short *)0x0) || ((uint)param_2[1] < 2)) || (*psVar16 != 0)) {
      if (*(int *)(param_1 + 0x584) == 0) {
        if ((int)(*(uint *)(param_1 + 0xe8) << 0x1f) < 0) {
          iVar15 = __kmalloc(0x20,*(uint *)(param_1 + 0xe8) | 0x8000);
        }
        else {
          iVar15 = kmem_cache_alloc(_DAT_c08424ac);
        }
        *(int *)(param_1 + 0x584) = iVar15;
        if (iVar15 == 0) {
          iVar15 = -0x69;
        }
        else {
          uVar6 = param_2[10];
          uVar5 = param_2[1];
          *(undefined4 **)(iVar15 + 0x14) = param_2;
          *(undefined4 *)(iVar15 + 0x18) = param_3;
          iVar15 = __inet_stream_connect
                             (*(undefined4 *)(param_1 + 0x184),psVar16,uVar5,(uVar6 & 0x40) << 5);
          iVar9 = *(int *)(param_1 + 0x584);
          uStack_60 = *(uint *)(iVar9 + 0x1c);
          if (iVar9 != 0) {
            kfree(iVar9);
            *(undefined4 *)(param_1 + 0x584) = 0;
          }
          if (iVar15 == -0x73) {
            if (0 < (int)uStack_60) goto LAB_c065ebfa;
          }
          else if (iVar15 == 0) goto LAB_c065e73a;
        }
      }
      else {
        iVar15 = -0x72;
      }
    }
    else {
      iVar15 = -0x5f;
    }
  }
LAB_c065ebde:
  uStack_60 = sk_stream_error(param_1,uVar18,iVar15);
  if (*(int *)(param_1 + 0xdc) == 0 && uStack_60 == 0xfffffff5) {
    (**(code **)(param_1 + 0x1ac))(param_1);
  }
LAB_c065ebfa:
  release_sock(param_1);
  return uStack_60;
}
