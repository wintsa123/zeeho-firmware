// 功能：处理到达的 TCP ACK：校验确认号、更新时间戳/RTT、处理 SACK 与拥塞窗口调整、检测丢包并触发恢复/重传，最后决定 ACK 发送时机。
// 名称：tcp_ack
// 地址：0xc066332c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tcp_ack(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r2;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  ulonglong uVar25;
  uint uStack_e0;
  int iStack_d0;
  int iStack_cc;
  uint uStack_c4;
  uint uStack_bc;
  int iStack_b8;
  int iStack_b4;
  uint uStack_b0;
  uint auStack_94 [2];
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  uint uStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined1 auStack_70 [8];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  undefined1 auStack_50 [32];
  int iStack_30;

  auStack_94[0] = param_3;
  mmioset(auStack_50,0,0x28);
  bVar2 = *(byte *)(param_1 + 0x402);
  iVar19 = *(int *)(param_1 + 0x398);
  HintPreloadData(*(undefined4 *)(param_1 + 0xd4));
  iVar21 = *(int *)(param_2 + 0x28);
  iVar17 = *(int *)(param_2 + 0x18);
  puStack_58 = auStack_50;
  iVar5 = *(int *)(param_1 + 0x438);
  iStack_8c = 0;
  iVar6 = *(int *)(param_1 + 0x490);
  iStack_68 = 0;
  iStack_64 = 0;
  iVar7 = *(int *)(param_1 + 0x494);
  if (iVar21 - iVar19 < 0) {
    if (-1 < (*(int *)(param_1 + 0x3e0) + iVar21) - iVar19) {
      if (*(char *)(param_2 + 0x25) != '\0') {
        uVar15 = tcp_sacktag_write_queue(param_1,param_2,iVar19,auStack_70);
        auStack_94[0] = auStack_94[0] | uVar15;
        tcp_fastretrans_alert(param_1,0,0,auStack_94,&iStack_8c);
        if (iStack_8c != 0) {
          tcp_xmit_recovery_part_0(param_1);
        }
      }
      if (param_1 != 0) {
        if (-1 < (int)(*(uint *)(param_1 + 0x50) << 0x15)) {
          return (*(uint *)(param_1 + 0x50) & 0x7ff) >> 10;
        }
        printk(&DAT_c0786d5c,iVar21,*(undefined4 *)(param_1 + 0x398),*(undefined4 *)(param_1 + 900))
        ;
      }
      return 0;
    }
    if ((int)(auStack_94[0] << 0x10) < 0) {
      return 0xffffffff;
    }
    tcp_send_challenge_ack_constprop_0(param_1);
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 900) - iVar21 < 0) {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x50) << 0x15 < 0) {
      printk(&DAT_c0786d44,iVar21,iVar19);
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  uVar25 = sched_clock();
  uVar15 = (uint)(uVar25 >> 0x20);
  iStack_84 = -30000;
  lVar4 = (uVar25 & 0xffffffff) * 0x8d4fdf3b;
  uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
  bVar24 = 0x72b020c4 < (uint)lVar4;
  uVar25 = (uVar25 & 0xffffffff) * 0x83126e97 +
           (ulonglong)
           CONCAT14(0x7ced9168 < uVar9 || CARRY4(uVar9 + 0x83126e97,(uint)bVar24),
                    uVar9 + 0x83126e97 + (uint)bVar24);
  uVar9 = (uint)(uVar25 >> 0x20);
  uVar23 = (uint)((ulonglong)uVar15 * 0x8d4fdf3b + (uVar25 & 0xffffffff) >> 0x20);
  lVar4 = (ulonglong)uVar15 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar23,uVar9),uVar23 + uVar9);
  uStack_88 = (uint)lVar4 >> 9 | (int)((ulonglong)lVar4 >> 0x20) << 0x17;
  if ((*(byte *)(param_1 + 0x2d6) - 4 < 2) && (*(int *)(param_1 + 0x588) == 0)) {
    if (*(int *)(param_1 + 0x438) != 0) {
      tcp_rearm_rto_part_0(param_1);
      goto LAB_c06633fa;
    }
    *(undefined1 *)(param_1 + 0x2d6) = 0;
    iStack_30 = 0;
  }
  else {
LAB_c06633fa:
    iStack_30 = *(int *)(param_1 + 0x438);
  }
  uVar9 = iVar19 - iVar21;
  uVar15 = auStack_94[0];
  if ((int)uVar9 < 0) {
    *(undefined1 *)(param_1 + 0x2d5) = 0;
    uVar15 = auStack_94[0] | 0x400;
  }
  uVar23 = *(uint *)(param_1 + 0x4d0);
  if ((int)uVar9 < 0) {
    auStack_94[0] = uVar15;
  }
  iStack_30 = (*(int *)(param_1 + 0x43c) - (*(int *)(param_1 + 0x4c8) + *(int *)(param_1 + 0x4cc)))
              + iStack_30;
  if ((((int)(uVar15 << 0x11) < 0) && ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1f) < 0)) &&
     (-1 < *(int *)(param_1 + 0x380) - *(int *)(param_2 + 0x18))) {
    iVar8 = *(int *)(param_1 + 0x45c);
    if (0 < *(int *)(param_1 + 0x458) - iVar8) {
      uVar15 = get_seconds();
      if ((uVar15 < *(int *)(param_1 + 0x454) + 0x1fa400U) && (*(int *)(param_1 + 0x458) != 0)) {
        uVar15 = auStack_94[0];
        goto LAB_c0663436;
      }
      iVar8 = *(int *)(param_1 + 0x45c);
    }
    *(int *)(param_1 + 0x458) = iVar8;
    uVar20 = get_seconds();
    *(undefined4 *)(param_1 + 0x454) = uVar20;
    uVar15 = auStack_94[0];
  }
LAB_c0663436:
  if ((uVar9 >> 0x1f & (uVar15 ^ 0x100) >> 8) == 0) {
    if (*(int *)(param_2 + 0x1c) == iVar17) {
      disableIRQinterrupts();
      _DAT_00000070 = _DAT_00000070 + 1;
    }
    else {
      auStack_94[0] = uVar15 | 1;
    }
    iVar8 = *(int *)(param_1 + 0x398);
    iVar10 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
    uVar1 = *(ushort *)(iVar10 + 0xe);
    uVar15 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    if (-1 < (int)((uint)*(byte *)(iVar10 + 0xd) << 0x1e)) {
      uVar15 = uVar15 << (*(byte *)(param_1 + 0x465) & 0xf);
    }
    if ((iVar8 - iVar21 < 0) || (*(int *)(param_1 + 0x3d8) - iVar17 < 0)) {
      *(int *)(param_1 + 0x3d8) = iVar17;
      if (uVar15 != *(uint *)(param_1 + 0x3dc)) goto LAB_c0663b06;
LAB_c0663b8a:
      uVar15 = 2;
    }
    else {
      if ((iVar17 == *(int *)(param_1 + 0x3d8)) && (*(uint *)(param_1 + 0x3dc) < uVar15)) {
LAB_c0663b06:
        *(uint *)(param_1 + 0x3dc) = uVar15;
        *(undefined4 *)(param_1 + 0x364) = 0;
        if ((*(int *)(param_1 + 0x4dc) == 0) &&
           (((*(int *)(param_1 + 0x4b8) != 0 &&
             (*(int *)(param_1 + 0x88) < *(int *)(param_1 + 0xac))) &&
            (*(short *)(param_1 + 0x448) == 0)))) {
          uVar9 = uVar15 >> (*(byte *)(param_1 + 0x465) & 0xf);
          *(uint *)(param_1 + 0x364) =
               uVar9 << 0x18 | ((uVar9 & 0xff00) >> 8) << 0x10 |
               ((uVar9 & 0xff0000 | 0x100000) >> 0x10) << 8 |
               (uVar9 | (uint)*(ushort *)(param_1 + 0x360) << 0x1a) >> 0x18;
        }
        if (((*(int *)(param_1 + 0x194) != 0) && (*(int *)(param_1 + 0x438) == 0)) &&
           (*(uint *)(param_1 + 0x2c0) < -*(int *)(param_1 + 0x3a4) - 30000U)) {
          tcp_cwnd_restart(param_1);
        }
        if (*(uint *)(param_1 + 0x3e0) < uVar15) {
          *(uint *)(param_1 + 0x3e0) = uVar15;
          tcp_sync_mss(param_1,*(undefined4 *)(param_1 + 0x2c4));
        }
        iVar8 = *(int *)(param_1 + 0x398);
        goto LAB_c0663b8a;
      }
      uVar15 = 0;
    }
    uVar9 = *(uint *)(param_1 + 0x390);
    *(int *)(param_1 + 0x398) = iVar21;
    *(uint *)(param_1 + 0x390) = uVar9 + (iVar21 - iVar8);
    *(uint *)(param_1 + 0x394) = *(int *)(param_1 + 0x394) + (uint)CARRY4(uVar9,iVar21 - iVar8);
    auStack_94[0] = auStack_94[0] | uVar15;
    if (*(char *)(param_2 + 0x25) != '\0') {
      uVar15 = tcp_sacktag_write_queue(param_1,param_2,iVar19,auStack_70);
      auStack_94[0] = uVar15 | auStack_94[0];
    }
    if (((*(byte *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96) + 0xd) & 0x42) ==
         0x40) && ((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1f) < 0)) {
      auStack_94[0] = auStack_94[0] | 0x40;
      uVar15 = 5;
    }
    else {
      uVar15 = 1;
    }
    if ((int)(auStack_94[0] << 0x1e) < 0) {
      uVar15 = uVar15 | 2;
    }
    pcVar11 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x28);
    if (pcVar11 != (code *)0x0) {
      (*pcVar11)(param_1,uVar15);
    }
  }
  else {
    auStack_94[0] = uVar15 | 2;
    uVar15 = *(uint *)(param_1 + 0x390);
    uVar9 = iVar21 - *(int *)(param_1 + 0x398);
    *(int *)(param_1 + 0x3d8) = iVar17;
    *(int *)(param_1 + 0x398) = iVar21;
    *(uint *)(param_1 + 0x390) = uVar15 + uVar9;
    *(uint *)(param_1 + 0x394) = *(int *)(param_1 + 0x394) + (uint)CARRY4(uVar15,uVar9);
    pcVar11 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x28);
    if (pcVar11 != (code *)0x0) {
      (*pcVar11)(param_1,2);
    }
    disableIRQinterrupts();
    _DAT_00000074 = _DAT_00000074 + 1;
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined1 *)(param_1 + 0x2d9) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0xffff8ad0;
  if (iVar5 == 0) {
    if ((int)(auStack_94[0] << 0x14) < 0) {
      tcp_fastretrans_alert(param_1,0,0,auStack_94,&iStack_8c);
    }
    if (*(int *)(param_1 + 0x194) != 0) {
      if ((*(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x3dc)) -
          *(int *)(*(int *)(param_1 + 0x194) + 0x1c) < 0) {
        uVar9 = *(uint *)(param_1 + 0x2c0);
        uVar15 = (uint)*(byte *)(param_1 + 0x2d7);
        if (uVar9 < 0x14) {
          uVar9 = 0x14;
        }
        iVar5 = uVar9 << (uVar15 - 0x20 & 0xff);
        uVar23 = uVar9 >> (0x20 - uVar15 & 0xff);
        uVar9 = uVar9 << uVar15;
        bVar24 = iVar5 == 0 && uVar23 == 0;
        if (iVar5 == 0 && uVar23 == 0) {
          bVar24 = uVar9 < 0x2ee1;
        }
        if (!bVar24) {
          uVar9 = 12000;
        }
        *(undefined1 *)(param_1 + 0x2d6) = 3;
        *(uint *)(param_1 + 0x28c) = uVar9 - 30000;
        sk_reset_timer(param_1,param_1 + 0x290);
      }
      else {
        *(undefined2 *)(param_1 + 0x2d6) = 0;
      }
    }
    if (*(int *)(param_1 + 0x408) == 0) {
      return 1;
    }
    tcp_process_tlp_ack(param_1,iVar21,auStack_94[0]);
    return 1;
  }
  iVar5 = *(int *)(param_1 + 0x4cc);
  piVar18 = (int *)(param_1 + 0xd4);
  piVar14 = *(int **)(param_1 + 0xd4);
  iStack_d0 = 0;
  iStack_cc = 0;
  uStack_c4 = *(uint *)(param_1 + 0x438);
  uVar15 = (uint)(piVar14 != piVar18 && piVar14 != (int *)0x0);
  if (piVar14 == piVar18 || piVar14 == (int *)0x0) {
    uStack_e0 = uVar15;
    uStack_bc = uVar15;
    uStack_b0 = uVar15;
  }
  else {
    uVar9 = 0;
    uStack_b0 = 0;
    uStack_e0 = 0;
    do {
      if (*(int **)(param_1 + 0x194) == piVar14) {
LAB_c0663ffa:
        iVar17 = *(int *)(param_1 + 0x398);
LAB_c0663866:
        if ((uint)(*(int *)(param_1 + 0x450) - iVar19) <= (uint)(iVar17 - iVar19)) {
LAB_c0663876:
          *(int *)(param_1 + 0x450) = iVar17;
        }
        if (piVar14 != (int *)0x0) {
LAB_c0663880:
          if ((int)((uint)*(byte *)((int)piVar14 + 0x25) << 0x1f) < 0) {
            uStack_bc = uVar9 & 0x14;
            uVar9 = uVar9 | 0x2000;
            goto LAB_c0663896;
          }
        }
        uStack_bc = uVar9 & 0x14;
        goto LAB_c0663896;
      }
      bVar3 = *(byte *)((int)piVar14 + 0x25);
      uVar16 = (uint)bVar3;
      if (((~*(byte *)((int)piVar14 + 0x27) & 1) == 0) &&
         (-1 < *(int *)(piVar14[0x28] + 0x18) - iVar19)) {
        iVar17 = *(int *)(param_1 + 0x398);
        if (*(int *)(piVar14[0x28] + 0x18) - iVar17 < 0) {
          __skb_tstamp_tx(piVar14,0,param_1,2);
          goto LAB_c06636a6;
        }
      }
      else {
LAB_c06636a6:
        iVar17 = *(int *)(param_1 + 0x398);
      }
      iVar8 = piVar14[7];
      if (iVar17 - iVar8 < 0) {
        uVar1 = *(ushort *)(piVar14 + 8);
        if ((uVar1 == 1) || (-1 < piVar14[6] - iVar17)) goto LAB_c0663866;
        iVar17 = tcp_trim_head(param_1,piVar14,iVar17 - piVar14[6]);
        if (iVar17 == 0) {
          uVar12 = (uint)uVar1 - (uint)*(ushort *)(piVar14 + 8);
          if (uVar12 == 0) goto LAB_c0663ffa;
          if ((*(ushort *)(piVar14 + 8) == 0) || (iVar8 = piVar14[7], -1 < piVar14[6] - iVar8)) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)software_udf(2,0xc06641ac);
            (*pcVar11)();
          }
          uVar22 = 0;
          goto LAB_c06636c0;
        }
        iVar17 = *(int *)(param_1 + 0x398);
        if ((uint)(*(int *)(param_1 + 0x450) - iVar19) <= (uint)(iVar17 - iVar19))
        goto LAB_c0663876;
        goto LAB_c0663880;
      }
      uVar12 = (uint)*(ushort *)(piVar14 + 8);
      HintPreloadData(*piVar14);
      uVar22 = uVar15;
LAB_c06636c0:
      if ((bVar3 & 0x92) == 0) {
        if ((int)(uVar16 << 0x1f) < 0) goto LAB_c0663bf2;
        iStack_b8 = piVar14[2];
        iStack_b4 = piVar14[3];
        if ((iStack_b4 == 0 && iStack_b8 == 0) && (DAT_c0834825 == '\0')) {
          DAT_c0834825 = '\x01';
          warn_slowpath_null("net/ipv4/tcp_input.c",0xc78);
          iVar8 = piVar14[7];
        }
        if (iStack_cc == 0 && iStack_d0 == 0) {
          iStack_d0 = iStack_b8;
          iStack_cc = iStack_b4;
        }
        if (uStack_e0 <= uStack_c4) {
          uStack_c4 = uStack_e0;
        }
        if (-1 < *(int *)(param_1 + 0x53c) - iVar8) {
          uVar9 = uVar9 | 0x200;
        }
        uStack_b0 = piVar14[0xc] & 0x3fffffff;
LAB_c066370c:
        if ((*(byte *)(param_1 + 0x464) >> 4 != 0) &&
           ((((*(uint *)(param_1 + 0x490) = *(int *)(param_1 + 0x490) + uVar12,
              (*(byte *)((int)piVar14 + 0x25) & 0x92) == 0 ||
              (-1 < (int)((uint)*(byte *)(param_1 + 0x464) << 0x1f))) ||
             (*(int *)(param_1 + 0x460) == 0)) || (-1 < *(int *)(param_1 + 0x460) - piVar14[3])))) {
          tcp_rack_advance(param_1,piVar14 + 2,uVar16);
        }
      }
      else {
        uVar9 = uVar9 | 8;
        if ((int)(uVar16 << 0x1e) < 0) {
          *(uint *)(param_1 + 0x43c) = *(int *)(param_1 + 0x43c) - uVar12;
        }
        if (-1 < (int)(uVar16 << 0x1f)) goto LAB_c066370c;
LAB_c0663bf2:
        *(uint *)(param_1 + 0x4cc) = *(int *)(param_1 + 0x4cc) - uVar12;
      }
      iVar17 = uVar16 << 0x1d;
      bVar24 = iVar17 < 0;
      if (bVar24) {
        iVar17 = *(int *)(param_1 + 0x4c8);
      }
      uStack_e0 = uStack_e0 + uVar12;
      if (bVar24) {
        iVar17 = iVar17 - uVar12;
      }
      if (bVar24) {
        *(int *)(param_1 + 0x4c8) = iVar17;
      }
      *(uint *)(param_1 + 0x438) = *(int *)(param_1 + 0x438) - uVar12;
      tcp_rate_skb_delivered(param_1,piVar14,puStack_58);
      if ((int)((uint)*(byte *)(piVar14 + 9) << 0x1e) < 0) {
        uVar9 = uVar9 | 0x10;
        *(undefined4 *)(param_1 + 0x540) = 0;
      }
      else {
        uVar9 = uVar9 | 4;
      }
      if (uVar22 == 0) goto LAB_c0663ffa;
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
      iVar17 = *piVar14;
      piVar13 = (int *)piVar14[1];
      *piVar14 = 0;
      piVar14[1] = 0;
      *(int **)(iVar17 + 4) = piVar13;
      *piVar13 = iVar17;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
      *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - piVar14[0x2b];
      if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
         (iVar17 = piVar14[0x2b] + *(int *)(param_1 + 0x98), *(int *)(param_1 + 0x98) = iVar17,
         0x1fffff < iVar17)) {
        __sk_mem_reclaim(param_1,0x100000);
      }
      __kfree_skb(piVar14);
      if (*(int **)(param_1 + 0x4d8) == piVar14) {
        *(undefined4 *)(param_1 + 0x4d8) = 0;
      }
      bVar24 = *(int **)(param_1 + 0x4d4) == piVar14;
      piVar14 = *(int **)(param_1 + 0xd4);
      if (bVar24) {
        *(undefined4 *)(param_1 + 0x4d4) = 0;
      }
    } while (piVar14 != piVar18 && piVar14 != (int *)0x0);
    uVar15 = uVar9;
    uStack_bc = uVar9 & 0x14;
  }
  uVar9 = uVar15;
  if ((uint)(*(int *)(param_1 + 0x398) - iVar19) < (uint)(*(int *)(param_1 + 0x450) - iVar19)) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)0x0;
    *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x398);
  }
LAB_c0663896:
  if ((iStack_cc == 0 && iStack_d0 == 0) || ((uVar9 & 8) != 0)) {
    if (iStack_64 != 0 || iStack_68 != 0) {
      uVar15 = 0xffffffff;
      goto LAB_c066390a;
    }
    iVar17 = -1;
    *(undefined4 *)(puStack_58 + 0x14) = 0xffffffff;
LAB_c0663c3a:
    if (((int)((uint)*(byte *)(param_1 + 0x464) << 0x1f) < 0) && (*(int *)(param_1 + 0x460) != 0)) {
      if (uStack_bc == 0) goto LAB_c06639f4;
      iVar19 = jiffies_to_usecs(-30000 - *(int *)(param_1 + 0x460));
      if (-1 < iVar19) {
        tcp_update_rtt_min(param_1,iVar19);
        tcp_rtt_estimator(param_1,iVar19);
        tcp_set_rto(param_1);
        *(undefined1 *)(param_1 + 0x2d7) = 0;
      }
    }
    else {
LAB_c0663dbc:
      if (uStack_bc == 0) goto LAB_c06639f4;
    }
  }
  else {
    uVar15 = uStack_88 - iStack_d0;
    if ((int)uVar15 < 1 || 0x346db < (uint)(iStack_84 - iStack_cc)) {
      uVar15 = jiffies_to_usecs();
    }
    iVar17 = uStack_88 - iStack_b8;
    if (iVar17 < 1 || 0x346db < (uint)(iStack_84 - iStack_b4)) {
      iVar17 = jiffies_to_usecs();
    }
    if (iStack_64 == 0 && iStack_68 == 0) {
      *(int *)(puStack_58 + 0x14) = iVar17;
      if ((int)uVar15 < 0) goto LAB_c0663c3a;
      tcp_update_rtt_min(param_1,iVar17);
      tcp_rtt_estimator(param_1,uVar15);
      tcp_set_rto(param_1);
      *(undefined1 *)(param_1 + 0x2d7) = 0;
      goto LAB_c0663dbc;
    }
LAB_c066390a:
    uVar16 = uStack_88 - iStack_68;
    if ((int)uVar16 < 1 || 0x346db < (uint)(iStack_84 - iStack_64)) {
      uVar16 = jiffies_to_usecs();
    }
    iVar17 = uStack_88 - iStack_60;
    if (iVar17 < 1 || 0x346db < (uint)(iStack_84 - iStack_5c)) {
      iVar17 = jiffies_to_usecs();
    }
    *(int *)(puStack_58 + 0x14) = iVar17;
    if ((int)uVar15 < 0) {
      if ((int)uVar16 < 0) goto LAB_c0663c3a;
      uVar15 = uVar16;
    }
    tcp_update_rtt_min(param_1,iVar17);
    tcp_rtt_estimator(param_1,uVar15);
    tcp_set_rto(param_1);
    *(undefined1 *)(param_1 + 0x2d7) = 0;
    if (uStack_bc == 0) {
      uVar15 = ~uVar16 >> 0x1f;
      if (piVar14 == (int *)0x0) {
        uVar15 = 0;
      }
      if (uVar15 != 0) {
        uVar15 = uStack_88 - piVar14[2];
        if ((int)uVar15 < 1 || 0x346db < (uint)(iStack_84 - piVar14[3])) {
          uVar15 = jiffies_to_usecs();
        }
        if ((uVar15 < uVar16) && (*(int *)(param_1 + 0x588) == 0)) {
          if (*(int *)(param_1 + 0x438) == 0) {
            *(undefined1 *)(param_1 + 0x2d6) = 0;
          }
          else {
            tcp_rearm_rto_part_0(param_1);
          }
        }
      }
      goto LAB_c06639f4;
    }
  }
  if (*(int *)(param_1 + 0x588) == 0) {
    if (*(int *)(param_1 + 0x438) == 0) {
      *(undefined1 *)(param_1 + 0x2d6) = 0;
    }
    else {
      tcp_rearm_rto_part_0(param_1);
    }
  }
  if ((*(int *)(param_1 + 0x2fc) != 0) &&
     (-1 < *(int *)(param_1 + 0x398) - *(int *)(param_1 + 0x57c))) {
    if ((1 << (*(byte *)(param_1 + 0x2d4) & 0x3f) & 0xcU) == 0) {
      uVar16 = *(uint *)(param_1 + 0x470);
      uVar15 = (uVar16 >> 2) + (uVar16 >> 1);
      if (uVar15 < *(uint *)(param_1 + 0x46c)) {
        uVar15 = *(uint *)(param_1 + 0x46c);
      }
    }
    else {
      uVar16 = *(uint *)(param_1 + 0x470);
      uVar15 = *(uint *)(param_1 + 0x46c);
    }
    *(uint *)(param_1 + 0x538) = uVar15;
    iVar19 = tcp_mss_to_mtu(param_1,*(undefined4 *)(param_1 + 0x3e4));
    uVar20 = *(undefined4 *)(param_1 + 0x2fc);
    uVar15 = __udivsi3(uVar16 * iVar19,uVar20);
    *(uint *)(param_1 + 0x470) = uVar15;
    *(undefined4 *)(param_1 + 0x474) = 0;
    *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
    if ((1 << (*(byte *)(param_1 + 0x2d4) & 0x3f) & 0xcU) == 0) {
      uVar15 = (uVar15 >> 2) + (uVar15 >> 1);
      if (uVar15 < *(uint *)(param_1 + 0x46c)) {
        uVar15 = *(uint *)(param_1 + 0x46c);
      }
    }
    else {
      uVar15 = *(uint *)(param_1 + 0x46c);
    }
    *(uint *)(param_1 + 0x46c) = uVar15;
    *(undefined4 *)(param_1 + 0x2f8) = uVar20;
    *(undefined4 *)(param_1 + 0x2fc) = 0;
    tcp_sync_mss(param_1,*(undefined4 *)(param_1 + 0x2c4));
    disableIRQinterrupts();
    iRam000001d4 = iRam000001d4 + 1;
  }
  uVar15 = (uint)(*(byte *)(param_1 + 0x464) >> 4);
  if (uVar15 == 0) {
    if (0 < (int)uStack_e0) {
      uVar15 = *(uint *)(param_1 + 0x4cc);
      if ((int)(uStack_e0 - uVar15) < 1) {
        iVar5 = *(int *)(param_1 + 0x490) + 1;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x490) + (uStack_e0 - uVar15);
      }
      iVar19 = 0;
      if (uStack_e0 - 1 < uVar15) {
        iVar19 = uVar15 + 1;
      }
      *(int *)(param_1 + 0x490) = iVar5;
      if (uStack_e0 - 1 < uVar15) {
        iVar19 = iVar19 - uStack_e0;
      }
      *(int *)(param_1 + 0x4cc) = iVar19;
    }
    tcp_check_reno_reordering(param_1,uStack_e0);
    if (*(uint *)(param_1 + 0x438) < (uint)(*(int *)(param_1 + 0x4cc) + *(int *)(param_1 + 0x4c8)))
    {
      warn_slowpath_null("net/ipv4/tcp_input.c",0x791);
    }
    uVar16 = *(uint *)(param_1 + 0x4d0);
    if ((uVar9 & 8) != 0) {
      uVar9 = uVar9 & 0xfffffdff;
    }
  }
  else {
    uVar16 = *(uint *)(param_1 + 0x4d0);
    if ((uStack_c4 < uVar23) && (uStack_c4 <= uVar16)) {
      tcp_update_reordering(param_1,uVar16 - uStack_c4,0);
      uVar16 = *(uint *)(param_1 + 0x4d0);
      uVar15 = (uint)(*(byte *)(param_1 + 0x464) >> 4);
    }
    uVar23 = uStack_e0;
    if (-1 < (int)(uVar15 << 0x1e)) {
      uVar23 = iVar5 - *(int *)(param_1 + 0x4cc);
    }
    if ((int)uVar23 < *(int *)(param_1 + 0x530)) {
      iVar5 = *(int *)(param_1 + 0x530) - uVar23;
    }
    else {
      iVar5 = 0;
    }
    *(int *)(param_1 + 0x530) = iVar5;
  }
  if (uStack_e0 < uVar16) {
    iVar5 = uVar16 - uStack_e0;
  }
  else {
    iVar5 = 0;
  }
  *(int *)(param_1 + 0x4d0) = iVar5;
LAB_c06639f4:
  pcVar11 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x30);
  if (pcVar11 != (code *)0x0) {
    uStack_7c = uStack_e0;
    uStack_74 = uStack_b0;
    iStack_78 = iVar17;
    (*pcVar11)(param_1,&uStack_7c);
  }
  if (*(int *)(param_1 + 0x4cc) < 0) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0xced);
  }
  if (*(int *)(param_1 + 0x4c8) < 0) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0xcee);
  }
  if (*(int *)(param_1 + 0x43c) < 0) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0xcef);
  }
  if ((*(int *)(param_1 + 0x438) == 0) && (*(byte *)(param_1 + 0x464) >> 4 != 0)) {
    if (*(int *)(param_1 + 0x4c8) != 0) {
      *(undefined4 *)(param_1 + 0x4c8) = 0;
    }
    if (*(int *)(param_1 + 0x4cc) != 0) {
      *(undefined4 *)(param_1 + 0x4cc) = 0;
    }
    if (*(int *)(param_1 + 0x43c) != 0) {
      *(undefined4 *)(param_1 + 0x43c) = 0;
    }
  }
  uVar9 = uVar9 | auStack_94[0];
  if ((((uVar9 & 0x17) == 0) || ((auStack_94[0] & 0x60) != 0)) ||
     (auStack_94[0] = uVar9, (*(byte *)(param_1 + 0x2d4) & 0x3f) != 0)) {
    auStack_94[0] = uVar9;
    tcp_fastretrans_alert(param_1,uStack_e0,(uVar9 & 0x417) == 0,auStack_94,&iStack_8c);
  }
  if (*(int *)(param_1 + 0x408) != 0) {
    tcp_process_tlp_ack(param_1,iVar21);
  }
  if ((((auStack_94[0] & 0x34) != 0) || ((auStack_94[0] & 0x17) == 0)) &&
     (*(int *)(param_1 + 0xc4) != 0)) {
    *(undefined2 *)(*(int *)(param_1 + 0xc4) + 0x32) = 1;
  }
  if (*(char *)(param_1 + 0x2d6) == '\x01') {
    tcp_schedule_loss_probe(param_1);
  }
  uVar15 = *(int *)(param_1 + 0x490) - iVar6;
  tcp_rate_gen(param_1,uVar15,*(int *)(param_1 + 0x494) - iVar7,(bVar2 & 3) >> 1,&uStack_88,
               auStack_50);
  pcVar11 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x3c);
  if (pcVar11 == (code *)0x0) {
    if ((1 << (*(byte *)(param_1 + 0x2d4) & 0x3f) & 0xcU) == 0) {
      if (*(int *)(param_1 + 0x44c) == 0) {
        uVar9 = (auStack_94[0] & 7) >> 2;
      }
      else {
        uVar9 = (uint)((auStack_94[0] & 0x34) != 0);
      }
      if (uVar9 != 0) {
        (**(code **)(*(int *)(param_1 + 0x2c8) + 0x1c))(param_1,iVar21,uVar15);
        *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
      }
    }
    else if (0 < (int)uVar15) {
      iVar5 = *(int *)(param_1 + 0x484);
      if (iVar5 == 0) {
        if (DAT_c0834826 == '\0') {
          DAT_c0834826 = '\x01';
          warn_slowpath_null("net/ipv4/tcp_input.c",0xa0b);
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0x4cc);
        iVar17 = *(int *)(param_1 + 0x4c8);
        iVar7 = *(int *)(param_1 + 0x438) + *(int *)(param_1 + 0x43c);
        uVar9 = uVar15 + *(int *)(param_1 + 0x488);
        uVar23 = (*(uint *)(param_1 + 0x46c) + iVar6 + iVar17) - iVar7;
        *(uint *)(param_1 + 0x488) = uVar9;
        if ((int)uVar23 < 0) {
          lVar4 = (ulonglong)uVar9 * (ulonglong)*(uint *)(param_1 + 0x46c) +
                  CONCAT44((iVar5 != 0) - 1,iVar5 + -1);
          uVar20 = (undefined4)lVar4;
          iVar19 = (int)((ulonglong)lVar4 >> 0x20);
          if (iVar19 == 0) {
            iVar5 = __udivsi3(uVar20,iVar5);
          }
          else {
            __do_div64(uVar20,iVar19);
            iVar5 = extraout_r2;
          }
          iVar19 = *(int *)(param_1 + 0x48c);
          uVar15 = iVar5 - iVar19;
        }
        else {
          iVar19 = *(int *)(param_1 + 0x48c);
          if ((auStack_94[0] & 0x88) == 8) {
            uVar16 = uVar9 - iVar19;
            if ((int)(uVar9 - iVar19) < (int)uVar15) {
              uVar16 = uVar15;
            }
            uVar15 = uVar16 + 1;
            if ((int)uVar23 <= (int)(uVar16 + 1)) {
              uVar15 = uVar23;
            }
          }
          else if ((int)uVar23 <= (int)uVar15) {
            uVar15 = uVar23;
          }
        }
        uVar9 = (uint)(iVar19 == 0);
        if ((int)uVar9 < (int)uVar15) {
          uVar9 = uVar15;
        }
        *(uint *)(param_1 + 0x470) = (iVar7 - (iVar6 + iVar17)) + uVar9;
      }
    }
    tcp_update_pacing_rate(param_1);
  }
  else {
    (*pcVar11)(param_1,auStack_50);
  }
  if (iStack_8c != 0) {
    tcp_xmit_recovery_part_0(param_1);
  }
  return 1;
}
