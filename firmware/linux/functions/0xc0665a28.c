// 功能：处理除 ESTABLISHED 外各 TCP 状态（LISTEN/SYN_SENT/SYN_RECV 等）的报文：解析选项、校验 ACK/序号、执行状态转换并发送相应控制报文。
// 名称：tcp_rcv_state_process
// 地址：0xc0665a28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tcp_rcv_state_process(int param_1,int param_2)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  byte in_Q;
  undefined4 auStack_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  ushort uStack_20;
  undefined4 uStack_1c;

  cVar16 = *(char *)(param_1 + 0x12);
  iVar11 = (uint)*(ushort *)(param_2 + 0x96) + *(int *)(param_2 + 0xa4);
  if (cVar16 == '\a') goto LAB_c0665a94;
  if (cVar16 == '\n') {
    uVar8 = (uint)*(byte *)(iVar11 + 0xd);
    if ((int)(uVar8 << 0x1b) < 0) {
      return 1;
    }
    if (((int)(uVar8 << 0x1e) < 0) && ((*(byte *)(iVar11 + 0xd) & 5) == 0)) {
      *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
      iVar11 = (**(code **)(*(int *)(param_1 + 0x2cc) + 0x10))();
      __local_bh_enable_ip(0xc0665b82,0x200);
      if (iVar11 < 0) {
        return 1;
      }
      consume_skb(param_2);
      return uVar8 & 5;
    }
    goto LAB_c0665a94;
  }
  if (cVar16 == '\x02') {
    *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) & 0xfe;
    uStack_44 = 0;
    uStack_34 = 0xff;
    uStack_40 = 0;
    uStack_3c = 0;
    uVar1 = *(undefined2 *)(param_1 + 0x46a);
    uStack_38 = 0;
    tcp_parse_options(param_2,param_1 + 0x454,0,&uStack_44);
    bVar10 = *(byte *)(param_1 + 0x464);
    bVar5 = bVar10 & 1;
    if (((bVar10 & 1) != 0) && (*(int *)(param_1 + 0x460) != 0)) {
      *(int *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) - *(int *)(param_1 + 0x3ac);
    }
    uVar8 = (uint)*(byte *)(iVar11 + 0xd);
    if ((int)(uVar8 << 0x1b) < 0) {
      if ((-1 < *(int *)(param_1 + 0x398) - *(int *)(param_2 + 0x28)) ||
         (*(int *)(param_1 + 900) - *(int *)(param_2 + 0x28) < 0)) {
LAB_c0665b56:
        *(undefined2 *)(param_1 + 0x46a) = uVar1;
        *(ushort *)(param_1 + 0x464) = *(ushort *)(param_1 + 0x464) & 0xf005;
        return 1;
      }
      if (((bVar10 & 1) != 0) &&
         ((*(int *)(param_1 + 0x460) != 0 &&
          (-*(int *)(param_1 + 0x540) - 30000U <
           (uint)(*(int *)(param_1 + 0x460) - *(int *)(param_1 + 0x540)))))) {
        disableIRQinterrupts();
        iRam0000003c = iRam0000003c + 1;
        goto LAB_c0665b56;
      }
      if ((int)(uVar8 << 0x1d) < 0) {
        tcp_reset(param_1);
      }
      else {
        if (-1 < (int)(uVar8 << 0x1e)) goto LAB_c0665c42;
        if (((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1f) < 0) && ((uVar8 & 0xc0) != 0x40)) {
          *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) & 0xfe;
        }
        *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_2 + 0x18);
        tcp_ack(param_1,param_2,0x100);
        bVar10 = *(byte *)(param_1 + 0x464);
        uVar8 = (uint)bVar10;
        *(int *)(param_1 + 0x378) = *(int *)(param_2 + 0x18) + 1;
        *(int *)(param_1 + 0x380) = *(int *)(param_2 + 0x18) + 1;
        *(uint *)(param_1 + 0x3dc) =
             (*(ushort *)(iVar11 + 0xe) & 0xff) << 8 | (uint)(*(ushort *)(iVar11 + 0xe) >> 8);
        if ((bVar10 & 8) == 0) {
          uVar9 = *(uint *)(param_1 + 1000);
          *(byte *)(param_1 + 0x465) = bVar10 & 8;
          if (0xfffe < uVar9) {
            uVar9 = 0xffff;
          }
          *(uint *)(param_1 + 1000) = uVar9;
        }
        if ((int)(uVar8 << 0x1f) < 0) {
          *(undefined2 *)(param_1 + 0x360) = 0x20;
          *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x45c);
          *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) | 2;
          *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + -0xc;
          uVar4 = get_seconds();
          uVar8 = (uint)*(byte *)(param_1 + 0x464);
          *(undefined4 *)(param_1 + 0x454) = uVar4;
        }
        else {
          *(undefined2 *)(param_1 + 0x360) = 0x14;
        }
        if (uVar8 >> 4 != 0) {
          *(byte *)(param_1 + 0x464) = (byte)uVar8 & 0xf | (byte)((uVar8 >> 4 | 2) << 4);
        }
        tcp_mtup_init(param_1);
        tcp_sync_mss(param_1,*(undefined4 *)(param_1 + 0x2c4));
        uVar8 = *(uint *)(param_1 + 0x3e4);
        if (0x217 < uVar8) {
          uVar8 = 0x218;
        }
        uVar9 = *(uint *)(param_1 + 0x4b8) >> 1;
        if (*(ushort *)(param_1 + 0x400) <= uVar8) {
          uVar8 = (uint)*(ushort *)(param_1 + 0x400);
        }
        *(undefined4 *)(param_1 + 0x37c) = *(undefined4 *)(param_1 + 0x378);
        if (uVar9 <= uVar8) {
          uVar8 = uVar9;
        }
        if (uVar8 < 0x58) {
          uVar8 = 0x58;
        }
        *(short *)(param_1 + 0x2ee) = (short)uVar8;
        tcp_finish_connect(param_1,param_2);
        bVar10 = *(byte *)(param_1 + 0x405);
        uVar8 = (uint)bVar10;
        if ((bVar10 & 6) != 0) {
          puVar13 = (uint *)(uVar8 & 2);
          if (((bVar10 & 2) != 0) &&
             (puVar13 = *(uint **)(param_1 + 0xd4U), puVar13 == (uint *)(param_1 + 0xd4U))) {
            puVar13 = (uint *)0x0;
          }
          sVar6 = *(short *)(param_1 + 0x46a);
          if (*(short *)(param_1 + 0x468) == *(short *)(param_1 + 0x46a)) {
            uStack_20 = uStack_20 & 0xf005;
            uStack_1c = 0;
            tcp_parse_options(param_2,auStack_30,0);
            uVar8 = (uint)*(byte *)(param_1 + 0x405);
            sVar6 = uStack_1c._2_2_;
          }
          if ((uVar8 & 4) == 0) {
            uStack_34 = CONCAT31(uStack_34._1_3_,0xff);
            auStack_50[0] = 0;
            bVar10 = 0;
          }
          else if (*(int *)(param_1 + 0x54c) == 0) {
            if (((char)(byte)uStack_34 < '\0') && ((uVar8 & 2) == 0)) {
              if ((uVar8 & 8) == 0) {
                auStack_50[0] = 1;
              }
              else {
                auStack_50[0] = 2;
              }
              bVar10 = 0;
            }
            else {
              auStack_50[0] = 0;
              bVar10 = 0;
            }
          }
          else {
            auStack_50[0] = 0;
            bVar10 = puVar13 != (uint *)0x0 & (byte)uStack_34 >> 7;
          }
          tcp_fastopen_cache_set(param_1,sVar6,&uStack_44,bVar10);
          if (puVar13 != (uint *)0x0) {
            while (((puVar13 != (uint *)(param_1 + 0xd4) && (*(uint **)(param_1 + 0x194) != puVar13)
                    ) && (iVar12 = __tcp_retransmit_skb(param_1,puVar13,1), iVar12 == 0))) {
              puVar13 = (uint *)*puVar13;
            }
            cVar16 = *(int *)(param_1 + 0x588) < 0;
            cVar17 = *(int *)(param_1 + 0x588) == 0;
            cVar14 = '\x01';
            cVar15 = '\0';
            if ((bool)cVar17) {
              if (*(int *)(param_1 + 0x438) == 0) {
                *(undefined1 *)(param_1 + 0x2d6) = 0;
              }
              else {
                tcp_rearm_rto_part_0(param_1);
              }
            }
            disableIRQinterrupts();
            iRam0000016c = iRam0000016c + 1;
            if (((*(uint *)(param_1 + 0x50) & 1) == 0) &&
               ((**(code **)(param_1 + 0x1a4))
                          (param_1,(uint)(byte)(cVar16 << 4 | cVar17 << 3 | cVar14 << 2 |
                                                cVar15 << 1 | in_Q) << 0x1b),
               *(int *)(param_1 + 0x50) << 0xe < 0)) {
              sock_wake_async(*(undefined4 *)(param_1 + 0xb4),0,0x20002);
            }
            goto LAB_c0666192;
          }
          uVar8 = *(byte *)(param_1 + 0x405) & 0xffffffef |
                  ((*(byte *)(param_1 + 0x405) & 3) >> 1) << 4;
          *(char *)(param_1 + 0x405) = (char)uVar8;
          if ((int)(uVar8 << 0x1b) < 0) {
            disableIRQinterrupts();
            _DAT_00000168 = _DAT_00000168 + 1;
          }
          tcp_fastopen_add_skb(param_1,param_2);
        }
        if (((*(uint *)(param_1 + 0x50) & 1) == 0) &&
           ((**(code **)(param_1 + 0x1a4))(param_1), *(int *)(param_1 + 0x50) << 0xe < 0)) {
          sock_wake_async(*(undefined4 *)(param_1 + 0xb4),0,0x20002);
        }
        if (((*(int *)(param_1 + 0x19c) == 0) && (*(char *)(param_1 + 0x260) == '\0')) &&
           (*(char *)(param_1 + 0x2de) == '\0')) {
          tcp_send_ack(param_1);
LAB_c0666192:
          tcp_urg(param_1,param_2,iVar11);
          __kfree_skb(param_2);
          if (*(int *)(param_1 + 0x194) != 0) {
            uVar4 = tcp_current_mss(param_1);
            __tcp_push_pending_frames(param_1,uVar4,*(byte *)(param_1 + 0x403) & 0xf);
          }
          tcp_check_space(param_1);
          return 0;
        }
        bVar10 = *(byte *)(param_1 + 0x2dc);
        if (*(uint *)(param_1 + 0x4b8) < (uint)*(ushort *)(param_1 + 0x2ee) << 1) {
          uVar8 = 2;
        }
        else {
          uVar8 = __udivsi3(*(uint *)(param_1 + 0x4b8),(uint)*(ushort *)(param_1 + 0x2ee) << 1);
          if (0xf < uVar8) {
            uVar8 = 0x10;
          }
        }
        *(byte *)(param_1 + 0x2dc) = bVar10 | 3;
        if (*(byte *)(param_1 + 0x2dd) < uVar8) {
          *(char *)(param_1 + 0x2dd) = (char)uVar8;
        }
        *(undefined1 *)(param_1 + 0x2de) = 0;
        *(undefined4 *)(param_1 + 0x2e0) = 4;
        *(undefined4 *)(param_1 + 0x2e4) = 0xffff8ae4;
        sk_reset_timer(param_1,param_1 + 0x2a8);
      }
    }
    else {
      if (-1 < (int)(uVar8 << 0x1d)) {
        if (*(int *)(param_1 + 0x454) == 0) {
          bVar5 = 0;
        }
        if ((bVar5 != 0) && (0 < *(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x45c))) {
          uVar8 = get_seconds();
          if ((uVar8 < *(int *)(param_1 + 0x454) + 0x1fa400U) && (*(int *)(param_1 + 0x458) != 0))
          goto LAB_c0665c42;
          uVar8 = (uint)*(byte *)(iVar11 + 0xd);
        }
        if ((int)(uVar8 << 0x1e) < 0) {
          tcp_set_state(param_1,3);
          if ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1f) < 0) {
            *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) | 2;
            *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x45c);
            uVar4 = get_seconds();
            *(undefined2 *)(param_1 + 0x360) = 0x20;
            *(undefined4 *)(param_1 + 0x454) = uVar4;
          }
          else {
            *(undefined2 *)(param_1 + 0x360) = 0x14;
          }
          iVar12 = *(int *)(param_2 + 0x18) + 1;
          *(int *)(param_1 + 0x378) = iVar12;
          *(int *)(param_1 + 0x37c) = iVar12;
          *(int *)(param_1 + 0x380) = *(int *)(param_2 + 0x18) + 1;
          uVar8 = (*(ushort *)(iVar11 + 0xe) & 0xff) << 8 | (uint)(*(ushort *)(iVar11 + 0xe) >> 8);
          *(uint *)(param_1 + 0x3dc) = uVar8;
          uVar4 = *(undefined4 *)(param_2 + 0x18);
          *(uint *)(param_1 + 0x3e0) = uVar8;
          *(undefined4 *)(param_1 + 0x3d8) = uVar4;
          if (((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1f) < 0) &&
             ((*(byte *)(iVar11 + 0xd) & 0xc0) != 0xc0)) {
            *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) & 0xfe;
          }
          tcp_mtup_init(param_1);
          tcp_sync_mss(param_1,*(undefined4 *)(param_1 + 0x2c4));
          uVar8 = *(uint *)(param_1 + 0x3e4);
          if (0x217 < uVar8) {
            uVar8 = 0x218;
          }
          uVar9 = *(uint *)(param_1 + 0x4b8) >> 1;
          if (*(ushort *)(param_1 + 0x400) <= uVar8) {
            uVar8 = (uint)*(ushort *)(param_1 + 0x400);
          }
          if (uVar9 <= uVar8) {
            uVar8 = uVar9;
          }
          if (uVar8 < 0x58) {
            uVar8 = 0x58;
          }
          *(short *)(param_1 + 0x2ee) = (short)uVar8;
          tcp_send_synack(param_1);
          goto LAB_c0665a94;
        }
      }
LAB_c0665c42:
      *(undefined2 *)(param_1 + 0x46a) = uVar1;
      *(ushort *)(param_1 + 0x464) = *(ushort *)(param_1 + 0x464) & 0xf005;
    }
    goto LAB_c0665a94;
  }
  iVar12 = *(int *)(param_1 + 0x588);
  *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) & 0xfe;
  if (iVar12 != 0) {
    if (((*(char *)(param_1 + 0x12) != '\x03') && (*(char *)(param_1 + 0x12) != '\x04')) &&
       (DAT_c0834828 == '\0')) {
      DAT_c0834828 = '\x01';
      warn_slowpath_null("net/ipv4/tcp_input.c",0x178b);
    }
    iVar3 = tcp_check_req(param_1,param_2,iVar12,1);
    if (iVar3 == 0) goto LAB_c0665a94;
  }
  if ((*(byte *)(iVar11 + 0xd) & 0x16) == 0) goto LAB_c0665a94;
  iVar3 = tcp_validate_incoming(param_1,param_2,iVar11,0);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = tcp_ack(param_1,param_2,0xc100);
  if (iVar3 < 1) {
    if (*(char *)(param_1 + 0x12) == '\x03') {
      return 1;
    }
    tcp_send_challenge_ack_constprop_0(param_1);
    goto LAB_c0665a94;
  }
  switch(*(char *)(param_1 + 0x12)) {
  case '\x03':
    if (*(int *)(param_1 + 0x40c) == 0) {
      tcp_synack_rtt_meas(param_1,iVar12);
    }
    if (iVar12 == 0) {
      (**(code **)(*(int *)(param_1 + 0x2cc) + 8))(param_1);
      tcp_init_congestion_control(param_1);
      tcp_mtup_init(param_1);
      *(undefined4 *)(param_1 + 0x37c) = *(undefined4 *)(param_1 + 0x378);
      tcp_init_buffer_space(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x2d5) = 0;
      reqsk_fastopen_remove(param_1,iVar12);
    }
    tcp_set_state(param_1,1);
    (**(code **)(param_1 + 0x1a4))(param_1);
    if ((*(int *)(param_1 + 0x184) != 0) && (*(int *)(param_1 + 0x50) << 0xe < 0)) {
      sock_wake_async(*(undefined4 *)(param_1 + 0xb4),0,0x20002);
    }
    *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_2 + 0x28);
    *(uint *)(param_1 + 0x3dc) =
         ((*(ushort *)(iVar11 + 0xe) & 0xff) << 8 | (uint)(*(ushort *)(iVar11 + 0xe) >> 8)) <<
         (*(byte *)(param_1 + 0x465) & 0xf);
    *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_2 + 0x18);
    if ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1e) < 0) {
      *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + -0xc;
    }
    if (iVar12 == 0) {
      tcp_init_metrics(param_1);
    }
    else if (*(int *)(param_1 + 0x588) == 0) {
      if (*(int *)(param_1 + 0x438) == 0) {
        *(undefined1 *)(param_1 + 0x2d6) = 0;
      }
      else {
        tcp_rearm_rto_part_0(param_1);
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x2c8) + 0x3c) == 0) {
      tcp_update_pacing_rate(param_1);
    }
    uVar9 = *(uint *)(param_1 + 0x3dc) >> (*(byte *)(param_1 + 0x465) & 0xf);
    uVar8 = *(uint *)(param_1 + 0x3e4);
    *(undefined4 *)(param_1 + 0x3a4) = 0xffff8ad0;
    if (0x217 < uVar8) {
      uVar8 = 0x218;
    }
    uVar7 = *(uint *)(param_1 + 0x4b8) >> 1;
    if (*(ushort *)(param_1 + 0x400) <= uVar8) {
      uVar8 = (uint)*(ushort *)(param_1 + 0x400);
    }
    *(uint *)(param_1 + 0x364) =
         uVar9 << 0x18 | ((uVar9 & 0xff00) >> 8) << 0x10 |
         ((uVar9 & 0xff0000 | 0x100000) >> 0x10) << 8 |
         (uVar9 | (uint)*(ushort *)(param_1 + 0x360) << 0x1a) >> 0x18;
    if (uVar7 <= uVar8) {
      uVar8 = uVar7;
    }
    if (uVar8 < 0x58) {
      uVar8 = 0x58;
    }
    *(short *)(param_1 + 0x2ee) = (short)uVar8;
    break;
  case '\x04':
    if ((iVar12 != 0) && (reqsk_fastopen_remove(param_1,iVar12,0), *(int *)(param_1 + 0x588) == 0))
    {
      if (*(int *)(param_1 + 0x438) == 0) {
        *(undefined1 *)(param_1 + 0x2d6) = 0;
      }
      else {
        tcp_rearm_rto_part_0(param_1);
      }
    }
    if (*(int *)(param_1 + 0x398) == *(int *)(param_1 + 0x4bc)) {
      tcp_set_state(param_1,5);
      *(byte *)(param_1 + 0x17e) = *(byte *)(param_1 + 0x17e) | 2;
      if (*(int *)(param_1 + 0xc4) != 0) {
        *(undefined2 *)(*(int *)(param_1 + 0xc4) + 0x32) = 1;
      }
      if (*(int *)(param_1 + 0x50) << 0x1f < 0) {
        iVar12 = *(int *)(param_1 + 0x55c);
        if ((iVar12 < 0) ||
           ((*(int *)(param_2 + 0x1c) != *(int *)(param_2 + 0x18) &&
            ((int)((*(int *)(param_1 + 0x378) - *(int *)(param_2 + 0x1c)) +
                  (*(byte *)(iVar11 + 0xd) & 1)) < 0)))) {
          tcp_done(param_1);
          disableIRQinterrupts();
          iRam000000ec = iRam000000ec + 1;
          return 1;
        }
        if (iVar12 == 0) {
          iVar12 = 0;
        }
        iVar3 = *(int *)(param_1 + 0x2c0) * 4 - (*(int *)(param_1 + 0x2c0) >> 1);
        if (iVar3 < iVar12) {
          iVar3 = iVar12;
        }
        if (iVar3 < 0x1771) {
          if ((-1 < (int)((uint)*(byte *)(iVar11 + 0xd) << 0x1f)) && (*(int *)(param_1 + 0x70) == 0)
             ) {
            tcp_time_wait(param_1,5,iVar3);
            goto LAB_c0665a94;
          }
          inet_csk_reset_keepalive_timer(param_1);
        }
        else {
          inet_csk_reset_keepalive_timer(param_1,iVar3 + -6000);
        }
      }
      else {
        (**(code **)(param_1 + 0x1a4))(param_1);
      }
    }
    break;
  case '\t':
    if (*(int *)(param_1 + 0x398) == *(int *)(param_1 + 0x4bc)) {
      tcp_update_metrics(param_1);
      tcp_done(param_1);
      goto LAB_c0665a94;
    }
    break;
  case '\v':
    if (*(int *)(param_1 + 0x398) == *(int *)(param_1 + 0x4bc)) {
      tcp_time_wait(param_1,6,0);
      goto LAB_c0665a94;
    }
  }
  tcp_urg(param_1,param_2,iVar11);
  switch(*(undefined1 *)(param_1 + 0x12)) {
  case 1:
    goto switchD_c0665fd4_caseD_1;
  default:
    goto switchD_c0665fd4_caseD_2;
  case 4:
  case 5:
switchD_c0665fd4_caseD_4:
    if (((int)((uint)*(byte *)(param_1 + 0x17e) << 0x1f) < 0) &&
       (*(int *)(param_2 + 0x1c) != *(int *)(param_2 + 0x18))) {
      uVar8 = *(byte *)(iVar11 + 0xd) & 1;
      uVar9 = *(int *)(param_1 + 0x378) - *(int *)(param_2 + 0x1c);
      if ((int)(uVar9 + uVar8) < 0) {
        disableIRQinterrupts();
        iRam000000ec = iRam000000ec + 1;
        tcp_reset(param_1,(uint)(byte)((uVar9 + uVar8 == 0) << 3 | 0x10U | CARRY4(uVar9,uVar8) << 2
                                       | SCARRY4(uVar9,uVar8) << 1 | in_Q) << 0x1b);
        return 1;
      }
    }
switchD_c0665fd4_caseD_1:
    tcp_data_queue(param_1,param_2);
    if (*(char *)(param_1 + 0x12) != '\a') {
      bVar2 = true;
LAB_c0665ffc:
      if (*(int *)(param_1 + 0x194) != 0) {
        uVar4 = tcp_current_mss(param_1);
        __tcp_push_pending_frames(param_1,uVar4,*(byte *)(param_1 + 0x403) & 0xf);
      }
      tcp_check_space(param_1);
      if ((int)((uint)*(byte *)(param_1 + 0x2dc) << 0x1f) < 0) {
        __tcp_ack_snd_check(param_1,1);
      }
      if (!bVar2) {
LAB_c0665a94:
        tcp_drop(param_1,param_2);
      }
    }
    return 0;
  case 8:
  case 9:
  case 0xb:
    if (*(int *)(param_2 + 0x18) - *(int *)(param_1 + 0x378) < 0) goto switchD_c0665fd4_caseD_4;
switchD_c0665fd4_caseD_2:
    if (*(char *)(param_1 + 0x12) != '\a') {
      bVar2 = false;
      goto LAB_c0665ffc;
    }
    goto LAB_c0665a94;
  }
}
