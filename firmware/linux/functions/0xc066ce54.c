// 功能：IPv4 TCP 接收主流程：拉取 TCP 头并校验，按四元组查询 established/listener/timewait 套接字；处理校验和、过滤、TIME_WAIT、请求块与状态机分发，异常时回 RST，最终释放 skb/引用。
// 名称：tcp_v4_rcv
// 地址：0xc066ce54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tcp_v4_rcv(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  _STACK *p_Var7;
  _STACK *p_Var8;
  undefined4 uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  int *piVar15;
  ushort uVar16;
  undefined4 uVar17;
  _STACK *p_Var18;
  uint uVar19;
  undefined2 *puVar20;
  uint uVar21;
  _STACK *p_Var22;
  int iVar23;
  uint uVar24;
  int iStack_3c;

  if ((*(byte *)(param_1 + 100) & 7) != 0) goto LAB_c066d00a;
  iRam00000028 = iRam00000028 + 1;
  uVar11 = *(uint *)(param_1 + 0x54);
  if ((uVar11 - *(int *)(param_1 + 0x58) < 0x14) &&
     ((uVar11 < 0x14 ||
      (iVar23 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar11), iVar23 == 0)))
     ) goto LAB_c066d00a;
  bVar14 = *(byte *)(*(int *)(param_1 + 0xa8) + 0xc);
  uVar11 = (uint)(bVar14 >> 4);
  if (0x4f < bVar14) {
    uVar6 = *(uint *)(param_1 + 0x54);
    uVar12 = uVar11 * 4;
    if ((uVar6 - *(int *)(param_1 + 0x58) < uVar11 << 2) &&
       ((uVar6 < uVar12 ||
        (iVar23 = __pskb_pull_tail(param_1,uVar12 + (*(int *)(param_1 + 0x58) - uVar6)), iVar23 == 0
        )))) goto LAB_c066d00a;
    bVar14 = *(byte *)(param_1 + 0x65) & 3;
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb;
    if (bVar14 == 1) {
      bVar14 = *(byte *)(param_1 + 0x66);
      *(byte *)(param_1 + 0x66) = bVar14 | 4;
      if ((bVar14 & 0x30) == 0) {
        puVar20 = *(undefined2 **)(param_1 + 0xa8);
        iVar23 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
      }
      else {
        puVar20 = *(undefined2 **)(param_1 + 0xa8);
        iVar23 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
        *(byte *)(param_1 + 0x66) =
             bVar14 & 0xcf | 4 | (byte)((((bVar14 & 0x3f) >> 4) + 3 & 3) << 4);
      }
      goto LAB_c066cf38;
    }
    bVar3 = *(byte *)(param_1 + 0x66);
    if ((int)((uint)bVar3 << 0x1d) < 0) {
      iVar13 = *(int *)(param_1 + 0xa4);
      puVar20 = *(undefined2 **)(param_1 + 0xa8);
LAB_c066d01e:
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
      iVar23 = iVar13 + (uint)*(ushort *)(param_1 + 0x98);
      goto LAB_c066cf38;
    }
    if (bVar14 == 3) {
      iVar13 = *(int *)(param_1 + 0xa4);
      puVar20 = *(undefined2 **)(param_1 + 0xa8);
      if (-1 < (int)((iVar13 - (int)puVar20) + (uint)*(ushort *)(param_1 + 0x6c)))
      goto LAB_c066d01e;
      uVar21 = (uint)*(ushort *)(param_1 + 0x98);
      uVar19 = *(uint *)(param_1 + 0x54);
      uVar12 = *(uint *)(iVar13 + uVar21 + 0xc);
      uVar24 = *(uint *)(iVar13 + uVar21 + 0x10);
      uVar6 = uVar24 + uVar12;
      uVar11 = uVar19 + 6 >> 8 | (uVar19 + 6) * 0x1000000;
      uVar11 = uVar6 + uVar11 + CARRY4(uVar24,uVar12) +
               (uint)(CARRY4(uVar6,uVar11) || CARRY4(uVar6 + uVar11,(uint)CARRY4(uVar24,uVar12)));
LAB_c066cef6:
      if (-1 < (int)((uint)bVar3 << 0x19)) goto LAB_c066cefa;
    }
    else {
      uVar21 = (uint)*(ushort *)(param_1 + 0x98);
      iVar13 = *(int *)(param_1 + 0xa4);
      uVar19 = *(uint *)(param_1 + 0x54);
      iVar23 = iVar13 + uVar21;
      uVar12 = *(uint *)(iVar23 + 0xc);
      uVar6 = *(uint *)(iVar23 + 0x10);
      uVar24 = uVar6 + uVar12;
      uVar11 = uVar19 + 6 >> 8 | (uVar19 + 6) * 0x1000000;
      uVar11 = uVar24 + uVar11 + CARRY4(uVar6,uVar12) +
               (uint)(CARRY4(uVar24,uVar11) || CARRY4(uVar24 + uVar11,(uint)CARRY4(uVar6,uVar12)));
      if (bVar14 != 2) goto LAB_c066cef6;
      uVar6 = (uint)CARRY4(*(uint *)(param_1 + 0x6c),uVar11) + *(uint *)(param_1 + 0x6c) + uVar11;
      if (~(uVar6 + (uVar6 >> 0x10 | uVar6 * 0x10000)) >> 0x10 == 0) {
        puVar20 = *(undefined2 **)(param_1 + 0xa8);
        *(byte *)(param_1 + 0x66) = bVar3 | 4;
        goto LAB_c066cf38;
      }
LAB_c066cefa:
      *(uint *)(param_1 + 0x6c) = uVar11;
      if (0x4c < uVar19) {
        puVar20 = *(undefined2 **)(param_1 + 0xa8);
        iVar23 = iVar13 + uVar21;
LAB_c066cf38:
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x2c);
        uVar11 = *(uint *)(puVar20 + 2);
        uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
        *(uint *)(param_1 + 0x18) = uVar11;
        *(uint *)(param_1 + 0x1c) =
             ((uVar11 + *(int *)(param_1 + 0x54)) -
             ((int)((uint)*(byte *)((int)puVar20 + 0xd) << 0x1e) >> 0x1f)) +
             (*(byte *)((int)puVar20 + 0xd) & 1) + (uint)(*(byte *)(puVar20 + 6) >> 4) * -4;
        uVar11 = *(uint *)(puVar20 + 4);
        *(uint *)(param_1 + 0x28) =
             uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18;
        uVar1 = *(undefined1 *)((int)puVar20 + 0xd);
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined1 *)(param_1 + 0x24) = uVar1;
        uVar1 = *(undefined1 *)(iVar23 + 1);
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = uVar1;
        do {
          p_Var18 = *(_STACK **)(param_1 + 0x10);
          if (p_Var18 == (_STACK *)0x0) {
            iVar13 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
            uVar11 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
            uVar9 = *(undefined4 *)(iVar13 + 0xc);
            uVar17 = *(undefined4 *)(iVar13 + 0x10);
            if ((uVar11 == 0) || (iStack_3c = *(int *)(uVar11 + 0x60), iStack_3c == 0)) {
              iStack_3c = *(int *)(param_1 + 0x74);
            }
            uVar2 = *puVar20;
            bVar14 = *(byte *)(puVar20 + 6);
            uVar16 = puVar20[1] << 8 | (ushort)puVar20[1] >> 8;
            p_Var18 = (_STACK *)
                      __inet_lookup_established
                                (&DAT_c082e2c8,&DAT_c084d184,uVar9,uVar2,uVar17,uVar16,iStack_3c);
            if (p_Var18 == (_STACK *)0x0) {
              p_Var18 = (_STACK *)
                        __inet_lookup_listener
                                  (&DAT_c082e2c8,&DAT_c084d184,param_1,(uint)(bVar14 >> 4) << 2,
                                   uVar9,uVar2,uVar17,uVar16,iStack_3c);
              if (p_Var18 == (_STACK *)0x0) {
                if (((*(int *)(param_1 + 0x50) != 0) &&
                    (uVar16 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30),
                    uVar10 = uVar16 & 4, (uVar16 & 4) == 0)) &&
                   (iVar23 = __xfrm_policy_check(uVar10,uVar10,param_1,2), iVar23 == 0))
                goto LAB_c066d00a;
                bVar14 = *(byte *)(param_1 + 0x65) & 3;
                if ((((bVar14 != 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1d))) &&
                    ((bVar14 != 3 ||
                     ((int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                           (uint)*(ushort *)(param_1 + 0x6c)) < 0)))) &&
                   (iVar23 = __skb_checksum_complete(param_1), iVar23 != 0)) goto LAB_c066cff6;
                tcp_v4_send_reset(0,param_1);
                goto LAB_c066d00a;
              }
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
          }
          else {
            bVar4 = true;
            *(undefined4 *)(param_1 + 0x4c) = 0;
            *(undefined4 *)(param_1 + 0x10) = 0;
          }
          p_Var22 = p_Var18;
          if (*(char *)((int)&p_Var18->comp + 2) == '\x06') {
            do {
              if (((*(int *)(param_1 + 0x50) != 0) &&
                  (uVar16 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30),
                  uVar10 = uVar16 & 4, (uVar16 & 4) == 0)) &&
                 (iVar13 = __xfrm_policy_check(uVar10,uVar10,param_1,2), iVar13 == 0)) {
LAB_c066d0d2:
                inet_twsk_put(p_Var22);
                goto LAB_c066d00a;
              }
              bVar14 = *(byte *)(param_1 + 0x65) & 3;
              if ((((bVar14 != 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1d))) &&
                  ((bVar14 != 3 ||
                   ((int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                         (uint)*(ushort *)(param_1 + 0x6c)) < 0)))) &&
                 (iVar13 = __skb_checksum_complete(param_1), iVar13 != 0)) {
                inet_twsk_put(p_Var22);
                goto LAB_c066cff6;
              }
              iVar13 = tcp_timewait_state_process(p_Var22,param_1,puVar20);
              if (iVar13 == 2) {
LAB_c066d0da:
                tcp_v4_send_ack_constprop_0
                          (param_1,p_Var22[5].data,p_Var22[4].comp,
                           (uint)p_Var22[7].num_alloc >> *(sbyte *)((int)&p_Var22[5].comp + 1),
                           p_Var22[7].comp + -30000,p_Var22[8].num,p_Var22[1].num,
                           ((byte)p_Var22[6].num & 3) >> 1,*(undefined1 *)((int)&p_Var22[6].num + 3)
                          );
                goto LAB_c066d0d2;
              }
              if (iVar13 != 3) {
                if (iVar13 == 1) {
                  tcp_v4_send_reset(p_Var22,param_1);
                  inet_twsk_deschedule_put(p_Var22);
                }
                goto LAB_c066d00a;
              }
              uVar11 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
              if ((uVar11 == 0) || (iVar13 = *(int *)(uVar11 + 0x60), iVar13 == 0)) {
                iVar13 = *(int *)(param_1 + 0x74);
              }
              p_Var18 = (_STACK *)
                        __inet_lookup_listener
                                  (&DAT_c082e2c8,&DAT_c084d184,param_1,
                                   (uint)(*(byte *)(puVar20 + 6) >> 4) << 2,
                                   *(undefined4 *)(iVar23 + 0xc),*puVar20,
                                   *(undefined4 *)(iVar23 + 0x10),
                                   puVar20[1] << 8 | (ushort)puVar20[1] >> 8,iVar13);
              if (p_Var18 == (_STACK *)0x0) goto LAB_c066d0da;
              inet_twsk_deschedule_put(p_Var22);
              p_Var22 = p_Var18;
            } while (*(char *)((int)&p_Var18->comp + 2) == '\x06');
            bVar4 = false;
          }
          if (*(char *)((int)&p_Var18->comp + 2) != '\f') {
            p_Var22 = p_Var18;
            goto LAB_c066d440;
          }
          p_Var22 = (_STACK *)p_Var18[4].num;
          bVar14 = *(byte *)(param_1 + 0x65) & 3;
          if ((((bVar14 != 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1d))) &&
              ((bVar14 != 3 ||
               ((int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                     (uint)*(ushort *)(param_1 + 0x6c)) < 0)))) &&
             (iVar13 = __skb_checksum_complete(param_1), iVar13 != 0)) {
            p_Var22 = p_Var18 + 5;
            HintPreloadData(p_Var22);
            do {
              ExclusiveAccess(p_Var22);
              iVar23 = p_Var22->num + -1;
              bVar4 = (bool)hasExclusiveAccess(p_Var22);
            } while (!bVar4);
            p_Var22->num = iVar23;
            if (iVar23 == 0) {
              if ((p_Var18[5].num != 0) && (DAT_c083482c == '\0')) {
                DAT_c083482c = '\x01';
                warn_slowpath_null("include/net/request_sock.h",0x6f);
              }
              (**(code **)(p_Var18[7].sorted + 0x1c))(p_Var18);
              p_Var22 = (_STACK *)p_Var18[4].num;
              if (p_Var22 != (_STACK *)0x0) {
                p_Var8 = p_Var22 + 5;
                HintPreloadData(p_Var8);
                do {
                  ExclusiveAccess(p_Var8);
                  iVar23 = p_Var8->num + -1;
                  bVar4 = (bool)hasExclusiveAccess(p_Var8);
                } while (!bVar4);
                p_Var8->num = iVar23;
                if (iVar23 == 0) {
                  sk_free(p_Var22);
                }
              }
              kfree(p_Var18[7].comp);
              kmem_cache_free(*(undefined4 *)(p_Var18[7].sorted + 8),p_Var18);
            }
            goto LAB_c066cff6;
          }
          if (*(char *)((int)&p_Var22->comp + 2) == '\n') goto code_r0xc066d36e;
          inet_csk_reqsk_queue_drop_and_put(p_Var22,p_Var18);
        } while( true );
      }
      iVar23 = __skb_checksum_complete(param_1);
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (iVar23 == 0) << 2;
      if (iVar23 == 0) {
        puVar20 = *(undefined2 **)(param_1 + 0xa8);
        iVar23 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
        goto LAB_c066cf38;
      }
    }
LAB_c066cff6:
    iRam0000003c = iRam0000003c + 1;
  }
  iRam00000034 = iRam00000034 + 1;
  goto LAB_c066d00a;
code_r0xc066d36e:
  p_Var8 = p_Var22 + 5;
  HintPreloadData(p_Var8);
  do {
    ExclusiveAccess(p_Var8);
    bVar4 = (bool)hasExclusiveAccess(p_Var8);
  } while (!bVar4);
  p_Var8->num = p_Var8->num + 1;
  p_Var7 = (_STACK *)tcp_check_req(p_Var22,param_1,p_Var18,0);
  if (p_Var7 == (_STACK *)0x0) {
    p_Var8 = p_Var18 + 5;
    HintPreloadData(p_Var8);
    do {
      ExclusiveAccess(p_Var8);
      iVar23 = p_Var8->num + -1;
      bVar4 = (bool)hasExclusiveAccess(p_Var8);
    } while (!bVar4);
    p_Var8->num = iVar23;
    if (iVar23 == 0) {
      if ((p_Var18[5].num != 0) && (DAT_c083482c == '\0')) {
        DAT_c083482c = '\x01';
        warn_slowpath_null("include/net/request_sock.h",0x6f);
      }
      (**(code **)(p_Var18[7].sorted + 0x1c))(p_Var18);
      p_Var8 = (_STACK *)p_Var18[4].num;
      if (p_Var8 != (_STACK *)0x0) {
        p_Var7 = p_Var8 + 5;
        HintPreloadData(p_Var7);
        do {
          ExclusiveAccess(p_Var7);
          iVar23 = p_Var7->num + -1;
          bVar4 = (bool)hasExclusiveAccess(p_Var7);
        } while (!bVar4);
        p_Var7->num = iVar23;
        if (iVar23 == 0) {
          sk_free(p_Var8);
        }
      }
      kfree(p_Var18[7].comp);
      bVar4 = true;
      kmem_cache_free(*(undefined4 *)(p_Var18[7].sorted + 8),p_Var18);
    }
    else {
      bVar4 = true;
    }
  }
  else if (p_Var22 == p_Var7) {
    p_Var22 = p_Var18 + 5;
    HintPreloadData(p_Var22);
    do {
      ExclusiveAccess(p_Var22);
      iVar13 = p_Var22->num + -1;
      bVar4 = (bool)hasExclusiveAccess(p_Var22);
    } while (!bVar4);
    p_Var22->num = iVar13;
    bVar4 = true;
    p_Var22 = p_Var7;
    if (iVar13 == 0) {
      if ((p_Var18[5].num != 0) && (DAT_c083482c == '\0')) {
        DAT_c083482c = '\x01';
        warn_slowpath_null("include/net/request_sock.h",0x6f);
      }
      (**(code **)(p_Var18[7].sorted + 0x1c))(p_Var18);
      p_Var8 = (_STACK *)p_Var18[4].num;
      if (p_Var8 != (_STACK *)0x0) {
        p_Var7 = p_Var8 + 5;
        HintPreloadData(p_Var7);
        do {
          ExclusiveAccess(p_Var7);
          iVar13 = p_Var7->num + -1;
          bVar4 = (bool)hasExclusiveAccess(p_Var7);
        } while (!bVar4);
        p_Var7->num = iVar13;
        if (iVar13 == 0) {
          sk_free(p_Var8);
        }
      }
      bVar4 = true;
      kfree(p_Var18[7].comp);
      kmem_cache_free(*(undefined4 *)(p_Var18[7].sorted + 8),p_Var18);
    }
LAB_c066d440:
    if (*(byte *)(iVar23 + 8) < *(byte *)((int)&p_Var22[0x18].num + 1)) {
      _DAT_00000134 = _DAT_00000134 + 1;
    }
    else {
      if (p_Var22[9].data == (char **)0x0) {
        if ((*(int *)(param_1 + 0x50) != 0) &&
           (uVar16 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30), (uVar16 & 4) == 0
           )) {
          iVar23 = __xfrm_policy_check(p_Var22,uVar16 & 4,param_1,2);
          goto joined_r0xc066d61c;
        }
      }
      else {
        iVar23 = __xfrm_policy_check(p_Var22,0,param_1,2);
joined_r0xc066d61c:
        if (iVar23 == 0) goto LAB_c066d57a;
      }
      iVar23 = tcp_filter(p_Var22,param_1);
      if (iVar23 == 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
        if (*(char *)((int)&p_Var22->comp + 2) == '\n') {
          uVar9 = tcp_v4_do_rcv(p_Var22,param_1);
LAB_c066d4d4:
          if (!bVar4) {
            return uVar9;
          }
          p_Var18 = p_Var22 + 5;
          HintPreloadData(p_Var18);
          do {
            ExclusiveAccess(p_Var18);
            iVar23 = p_Var18->num + -1;
            bVar4 = (bool)hasExclusiveAccess(p_Var18);
          } while (!bVar4);
          p_Var18->num = iVar23;
          if (iVar23 == 0) {
            sk_free(p_Var22);
            return uVar9;
          }
          return uVar9;
        }
        p_Var22[4].comp = (_func_290 *)0x0;
        uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 4);
        if (uVar11 == 0) {
          uVar11 = 1;
        }
        p_Var22[0x2c].num = p_Var22[0x2c].num + uVar11;
        if ((uint)(*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 0xc) >>
                  4) * 4 < *(uint *)(param_1 + 0x54)) {
          p_Var22[0x2c].data = (char **)(uVar11 + (int)p_Var22[0x2c].data);
        }
        uVar9 = 0;
        if (p_Var22[5].num_alloc == 0) {
          iVar23 = tcp_prequeue();
          if (iVar23 == 0) {
            uVar9 = tcp_v4_do_rcv(p_Var22,param_1);
          }
          goto LAB_c066d4d4;
        }
        iVar23 = tcp_add_backlog(p_Var22,param_1);
        if (iVar23 == 0) goto LAB_c066d4d4;
      }
    }
  }
  else {
    iVar23 = tcp_child_process(p_Var22,p_Var7,param_1);
    if (iVar23 == 0) {
      HintPreloadData(p_Var8);
      do {
        ExclusiveAccess(p_Var8);
        iVar23 = p_Var8->num + -1;
        bVar4 = (bool)hasExclusiveAccess(p_Var8);
      } while (!bVar4);
      p_Var8->num = iVar23;
      if (iVar23 == 0) {
        sk_free(p_Var22);
        return 0;
      }
      return 0;
    }
    tcp_v4_send_reset(p_Var7,param_1);
    bVar4 = true;
  }
LAB_c066d57a:
  piVar15 = &p_Var22[8].sorted;
  HintPreloadData(piVar15);
  uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 4);
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  do {
    ExclusiveAccess(piVar15);
    bVar5 = (bool)hasExclusiveAccess(piVar15);
  } while (!bVar5);
  *piVar15 = *piVar15 + uVar11;
  if (bVar4) {
    p_Var18 = p_Var22 + 5;
    HintPreloadData(p_Var18);
    do {
      ExclusiveAccess(p_Var18);
      iVar23 = p_Var18->num + -1;
      bVar4 = (bool)hasExclusiveAccess(p_Var18);
    } while (!bVar4);
    p_Var18->num = iVar23;
    if (iVar23 == 0) {
      sk_free(p_Var22);
    }
  }
LAB_c066d00a:
  kfree_skb(param_1);
  return 0;
}
