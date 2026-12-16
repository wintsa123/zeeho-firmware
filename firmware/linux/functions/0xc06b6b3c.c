// 功能：IPv6 TCP接收总入口：校验首部与校验和，早期解复用；依次查找已建立套接字、监听器、时间等待与请求块，分发到tcp_v6_do_rcv或发送RST/ACK，并做xfrm策略检查与丢弃统计。
// 名称：tcp_v6_rcv
// 地址：0xc06b6b3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tcp_v6_rcv(int param_1)

{
  undefined2 uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  _STACK *p_Var7;
  _STACK *p_Var8;
  byte bVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  _func_290 *p_Var15;
  ushort uVar16;
  _STACK *p_Var17;
  _STACK *p_Var18;
  undefined4 uVar19;
  undefined2 *puVar20;

  if ((*(byte *)(param_1 + 100) & 7) != 0) goto LAB_c06b6cb6;
  iRam00000028 = iRam00000028 + 1;
  uVar11 = *(uint *)(param_1 + 0x54);
  if ((uVar11 - *(int *)(param_1 + 0x58) < 0x14) &&
     ((uVar11 < 0x14 ||
      (iVar5 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar11), iVar5 == 0))))
  goto LAB_c06b6cb6;
  bVar9 = *(byte *)(*(int *)(param_1 + 0xa8) + 0xc);
  uVar11 = (uint)(bVar9 >> 4);
  if (0x4f < bVar9) {
    uVar4 = *(uint *)(param_1 + 0x54);
    uVar12 = uVar11 * 4;
    if ((uVar4 - *(int *)(param_1 + 0x58) < uVar11 << 2) &&
       ((uVar4 < uVar12 ||
        (iVar5 = __pskb_pull_tail(param_1,uVar12 + (*(int *)(param_1 + 0x58) - uVar4)), iVar5 == 0))
       )) goto LAB_c06b6cb6;
    bVar9 = *(byte *)(param_1 + 0x65) & 3;
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb;
    if (bVar9 == 1) {
      bVar9 = *(byte *)(param_1 + 0x66);
      *(byte *)(param_1 + 0x66) = bVar9 | 4;
      if ((bVar9 & 0x30) == 0) {
        puVar20 = *(undefined2 **)(param_1 + 0xa8);
        iVar5 = *(int *)(param_1 + 0xa4);
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
      }
      else {
        puVar20 = *(undefined2 **)(param_1 + 0xa8);
        iVar5 = *(int *)(param_1 + 0xa4);
        *(byte *)(param_1 + 0x66) = bVar9 & 0xcf | 4 | (byte)((((bVar9 & 0x3f) >> 4) + 3 & 3) << 4);
      }
      goto LAB_c06b6c2a;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1d) < 0) {
      iVar5 = *(int *)(param_1 + 0xa4);
      puVar20 = *(undefined2 **)(param_1 + 0xa8);
LAB_c06b6cca:
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
      goto LAB_c06b6c2a;
    }
    if (bVar9 == 3) {
      iVar5 = *(int *)(param_1 + 0xa4);
      puVar20 = *(undefined2 **)(param_1 + 0xa8);
      if (-1 < (int)((iVar5 - (int)puVar20) + (uint)*(ushort *)(param_1 + 0x6c))) goto LAB_c06b6cca;
    }
    else {
      iVar5 = *(int *)(param_1 + 0xa4);
    }
    uVar11 = *(uint *)(param_1 + 0x54);
    iVar5 = iVar5 + (uint)*(ushort *)(param_1 + 0x98);
    uVar11 = __csum_ipv6_magic(iVar5 + 8,iVar5 + 0x18,
                               uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                               (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18,0x6000000,0);
    uVar11 = ~(~(uVar11 + (uVar11 >> 0x10 | uVar11 << 0x10)) >> 0x10);
    if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
      uVar4 = (uint)CARRY4(*(uint *)(param_1 + 0x6c),uVar11) + *(uint *)(param_1 + 0x6c) + uVar11;
      if (~(uVar4 + (uVar4 >> 0x10 | uVar4 * 0x10000)) >> 0x10 == 0) {
        puVar20 = *(undefined2 **)(param_1 + 0xa8);
        iVar5 = *(int *)(param_1 + 0xa4);
        *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
        goto LAB_c06b6c2a;
      }
LAB_c06b6bf6:
      *(uint *)(param_1 + 0x6c) = uVar11;
      if (*(uint *)(param_1 + 0x54) < 0x4d) {
        iVar5 = __skb_checksum_complete(param_1);
        *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (iVar5 == 0) << 2;
        if (iVar5 != 0) goto LAB_c06b6ca2;
      }
      iVar5 = *(int *)(param_1 + 0xa4);
      puVar20 = *(undefined2 **)(param_1 + 0xa8);
LAB_c06b6c2a:
      iVar5 = iVar5 + (uint)*(ushort *)(param_1 + 0x98);
      do {
        p_Var17 = *(_STACK **)(param_1 + 0x10);
        if (p_Var17 == (_STACK *)0x0) {
          uVar19 = *(undefined4 *)(param_1 + 0x18);
          iVar14 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
          uVar1 = *puVar20;
          uVar16 = puVar20[1] << 8 | (ushort)puVar20[1] >> 8;
          bVar9 = *(byte *)(puVar20 + 6);
          iVar6 = iVar14 + 8;
          iVar14 = iVar14 + 0x18;
          p_Var17 = (_STACK *)
                    __inet6_lookup_established
                              (&DAT_c082e2c8,&DAT_c084d184,iVar6,uVar1,iVar14,uVar16,uVar19);
          if (p_Var17 == (_STACK *)0x0) {
            p_Var17 = (_STACK *)
                      inet6_lookup_listener
                                (&DAT_c082e2c8,&DAT_c084d184,param_1,(uint)(bVar9 >> 4) << 2,iVar6,
                                 uVar1,iVar14,uVar16,uVar19);
            if (p_Var17 == (_STACK *)0x0) {
              if (((*(int *)(param_1 + 0x50) != 0) &&
                  (uVar16 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30),
                  uVar10 = uVar16 & 4, (uVar16 & 4) == 0)) &&
                 (iVar6 = __xfrm_policy_check(uVar10,uVar10,param_1,10), iVar6 == 0))
              goto LAB_c06b6cb6;
              tcp_v6_fill_cb(param_1,iVar5,puVar20);
              bVar9 = *(byte *)(param_1 + 0x65) & 3;
              if ((((bVar9 != 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1d))) &&
                  ((bVar9 != 3 ||
                   ((int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                         (uint)*(ushort *)(param_1 + 0x6c)) < 0)))) &&
                 (iVar5 = __skb_checksum_complete(param_1), iVar5 != 0)) goto LAB_c06b6ca2;
              tcp_v6_send_reset(0,param_1);
              goto LAB_c06b6cb6;
            }
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
        }
        else {
          bVar2 = true;
          *(undefined4 *)(param_1 + 0x4c) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        p_Var18 = p_Var17;
        if (*(char *)((int)&p_Var17->comp + 2) == '\x06') {
          do {
            if (((*(int *)(param_1 + 0x50) != 0) &&
                (uVar16 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30),
                uVar10 = uVar16 & 4, (uVar16 & 4) == 0)) &&
               (iVar6 = __xfrm_policy_check(uVar10,uVar10,param_1,10), iVar6 == 0)) {
LAB_c06b6d36:
              inet_twsk_put(p_Var18);
              goto LAB_c06b6cb6;
            }
            tcp_v6_fill_cb(param_1,iVar5,puVar20);
            bVar9 = *(byte *)(param_1 + 0x65) & 3;
            if ((((bVar9 != 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1d))) &&
                ((bVar9 != 3 ||
                 ((int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                       (uint)*(ushort *)(param_1 + 0x6c)) < 0)))) &&
               (iVar6 = __skb_checksum_complete(param_1), iVar6 != 0)) {
              inet_twsk_put(p_Var18);
              goto LAB_c06b6ca2;
            }
            iVar6 = tcp_timewait_state_process(p_Var18,param_1,puVar20);
            if (iVar6 == 2) {
LAB_c06b6d3e:
              uVar11 = p_Var18[6].num & 0x3fffff;
              tcp_v6_send_response_constprop_0
                        (param_1,p_Var18[5].data,p_Var18[4].comp,
                         (uint)p_Var18[7].num_alloc >> *(sbyte *)((int)&p_Var18[5].comp + 1),
                         p_Var18[7].comp + -30000,p_Var18[8].num,p_Var18[1].num,0,
                         *(undefined1 *)((int)&p_Var18[6].num + 3),
                         (uVar11 >> 2) << 0x18 | (uVar11 >> 10 & 0xff) << 0x10 |
                         (uVar11 >> 0x12) << 8);
              goto LAB_c06b6d36;
            }
            if (iVar6 != 3) {
              if (iVar6 == 1) {
                *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x30);
                *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x34);
                *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x38);
                *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x3c);
                *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x40);
                tcp_v6_send_reset(p_Var18,param_1);
                inet_twsk_deschedule_put(p_Var18);
              }
              goto LAB_c06b6cb6;
            }
            iVar6 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
            p_Var17 = (_STACK *)
                      inet6_lookup_listener
                                (&DAT_c082e2c8,&DAT_c084d184,param_1,
                                 (uint)(*(byte *)(puVar20 + 6) >> 4) << 2,iVar6 + 8,*puVar20,
                                 iVar6 + 0x18,puVar20[1] << 8 | (ushort)puVar20[1] >> 8,
                                 *(undefined4 *)(param_1 + 0x30));
            if (p_Var17 == (_STACK *)0x0) goto LAB_c06b6d3e;
            inet_twsk_deschedule_put(p_Var18);
            *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x34);
            *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x30);
            *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x3c);
            *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x40);
            p_Var18 = p_Var17;
          } while (*(char *)((int)&p_Var17->comp + 2) == '\x06');
          bVar2 = false;
        }
        if (*(char *)((int)&p_Var17->comp + 2) != '\f') {
          p_Var18 = p_Var17;
          goto LAB_c06b710e;
        }
        p_Var18 = (_STACK *)p_Var17[4].num;
        tcp_v6_fill_cb(param_1,iVar5,puVar20);
        bVar9 = *(byte *)(param_1 + 0x65) & 3;
        if (((bVar9 != 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1d))) &&
           (((bVar9 != 3 ||
             ((int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                   (uint)*(ushort *)(param_1 + 0x6c)) < 0)) &&
            (iVar6 = __skb_checksum_complete(param_1), iVar6 != 0)))) {
          p_Var18 = p_Var17 + 5;
          HintPreloadData(p_Var18);
          do {
            ExclusiveAccess(p_Var18);
            iVar5 = p_Var18->num + -1;
            bVar2 = (bool)hasExclusiveAccess(p_Var18);
          } while (!bVar2);
          p_Var18->num = iVar5;
          if (iVar5 == 0) {
            if ((p_Var17[5].num != 0) && (DAT_c0834832 == '\0')) {
              DAT_c0834832 = '\x01';
              warn_slowpath_null("include/net/request_sock.h",0x6f);
            }
            (**(code **)(p_Var17[7].sorted + 0x1c))(p_Var17);
            p_Var18 = (_STACK *)p_Var17[4].num;
            if (p_Var18 != (_STACK *)0x0) {
              p_Var8 = p_Var18 + 5;
              HintPreloadData(p_Var8);
              do {
                ExclusiveAccess(p_Var8);
                iVar5 = p_Var8->num + -1;
                bVar2 = (bool)hasExclusiveAccess(p_Var8);
              } while (!bVar2);
              p_Var8->num = iVar5;
              if (iVar5 == 0) {
                sk_free(p_Var18);
              }
            }
            kfree(p_Var17[7].comp);
            kmem_cache_free(*(undefined4 *)(p_Var17[7].sorted + 8),p_Var17);
          }
          goto LAB_c06b6ca2;
        }
        if (*(char *)((int)&p_Var18->comp + 2) == '\n') goto code_r0xc06b6fd2;
        inet_csk_reqsk_queue_drop_and_put(p_Var18,p_Var17);
      } while( true );
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x19)) goto LAB_c06b6bf6;
LAB_c06b6ca2:
    iRam0000003c = iRam0000003c + 1;
  }
  iRam00000034 = iRam00000034 + 1;
  goto LAB_c06b6cb6;
code_r0xc06b6fd2:
  p_Var8 = p_Var18 + 5;
  HintPreloadData(p_Var8);
  do {
    ExclusiveAccess(p_Var8);
    bVar2 = (bool)hasExclusiveAccess(p_Var8);
  } while (!bVar2);
  p_Var8->num = p_Var8->num + 1;
  p_Var7 = (_STACK *)tcp_check_req(p_Var18,param_1,p_Var17,0);
  if (p_Var7 == (_STACK *)0x0) {
    p_Var8 = p_Var17 + 5;
    HintPreloadData(p_Var8);
    do {
      ExclusiveAccess(p_Var8);
      iVar5 = p_Var8->num + -1;
      bVar2 = (bool)hasExclusiveAccess(p_Var8);
    } while (!bVar2);
    p_Var8->num = iVar5;
    if (iVar5 == 0) {
      if ((p_Var17[5].num != 0) && (DAT_c0834832 == '\0')) {
        DAT_c0834832 = '\x01';
        warn_slowpath_null("include/net/request_sock.h",0x6f);
      }
      (**(code **)(p_Var17[7].sorted + 0x1c))(p_Var17);
      p_Var8 = (_STACK *)p_Var17[4].num;
      if (p_Var8 != (_STACK *)0x0) {
        p_Var7 = p_Var8 + 5;
        HintPreloadData(p_Var7);
        do {
          ExclusiveAccess(p_Var7);
          iVar5 = p_Var7->num + -1;
          bVar2 = (bool)hasExclusiveAccess(p_Var7);
        } while (!bVar2);
        p_Var7->num = iVar5;
        if (iVar5 == 0) {
          sk_free(p_Var8);
        }
      }
      kfree(p_Var17[7].comp);
      bVar2 = true;
      kmem_cache_free(*(undefined4 *)(p_Var17[7].sorted + 8),p_Var17);
    }
    else {
      bVar2 = true;
    }
  }
  else if (p_Var18 == p_Var7) {
    p_Var18 = p_Var17 + 5;
    HintPreloadData(p_Var18);
    do {
      ExclusiveAccess(p_Var18);
      iVar6 = p_Var18->num + -1;
      bVar2 = (bool)hasExclusiveAccess(p_Var18);
    } while (!bVar2);
    p_Var18->num = iVar6;
    if (iVar6 == 0) {
      if ((p_Var17[5].num != 0) && (DAT_c0834832 == '\0')) {
        DAT_c0834832 = '\x01';
        warn_slowpath_null("include/net/request_sock.h",0x6f);
      }
      (**(code **)(p_Var17[7].sorted + 0x1c))(p_Var17);
      p_Var18 = (_STACK *)p_Var17[4].num;
      if (p_Var18 != (_STACK *)0x0) {
        p_Var8 = p_Var18 + 5;
        HintPreloadData(p_Var8);
        do {
          ExclusiveAccess(p_Var8);
          iVar6 = p_Var8->num + -1;
          bVar2 = (bool)hasExclusiveAccess(p_Var8);
        } while (!bVar2);
        p_Var8->num = iVar6;
        if (iVar6 == 0) {
          sk_free(p_Var18);
        }
      }
      kfree(p_Var17[7].comp);
      kmem_cache_free(*(undefined4 *)(p_Var17[7].sorted + 8),p_Var17);
    }
    bVar2 = true;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x40);
    p_Var18 = p_Var7;
LAB_c06b710e:
    p_Var15 = (_func_290 *)0x0;
    if ((1 << *(sbyte *)((int)&p_Var18->comp + 2) & 0xffffefbfU) != 0) {
      p_Var15 = p_Var18[0x16].comp;
    }
    if ((byte)*(code *)(iVar5 + 7) < (byte)p_Var15[0x40]) {
      _DAT_00000134 = _DAT_00000134 + 1;
    }
    else {
      if (p_Var18[9].data == (char **)0x0) {
        if ((*(int *)(param_1 + 0x50) != 0) &&
           (uVar16 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30), (uVar16 & 4) == 0
           )) {
          iVar6 = __xfrm_policy_check(p_Var18,uVar16 & 4,param_1,10);
          goto joined_r0xc06b731e;
        }
      }
      else {
        iVar6 = __xfrm_policy_check(p_Var18,0,param_1,10);
joined_r0xc06b731e:
        if (iVar6 == 0) goto LAB_c06b713a;
      }
      tcp_v6_fill_cb(param_1,iVar5,puVar20);
      iVar5 = tcp_filter(p_Var18,param_1);
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
        if (*(char *)((int)&p_Var18->comp + 2) == '\n') {
          iVar5 = tcp_v6_do_rcv(p_Var18,param_1);
LAB_c06b7232:
          if (bVar2) {
            p_Var17 = p_Var18 + 5;
            HintPreloadData(p_Var17);
            do {
              ExclusiveAccess(p_Var17);
              iVar6 = p_Var17->num + -1;
              bVar2 = (bool)hasExclusiveAccess(p_Var17);
            } while (!bVar2);
            p_Var17->num = iVar6;
            if (iVar6 == 0) {
              sk_free(p_Var18);
            }
          }
          return -(uint)(iVar5 != 0);
        }
        p_Var18[4].comp = (_func_290 *)0x0;
        uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 4);
        if (uVar11 == 0) {
          uVar11 = 1;
        }
        p_Var18[0x2c].num = p_Var18[0x2c].num + uVar11;
        if ((uint)(*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 0xc) >>
                  4) * 4 < *(uint *)(param_1 + 0x54)) {
          p_Var18[0x2c].data = (char **)(uVar11 + (int)p_Var18[0x2c].data);
        }
        iVar5 = 0;
        if (p_Var18[5].num_alloc == 0) {
          iVar6 = tcp_prequeue();
          if (iVar6 == 0) {
            iVar5 = tcp_v6_do_rcv(p_Var18,param_1);
          }
          goto LAB_c06b7232;
        }
        iVar6 = tcp_add_backlog(p_Var18,param_1);
        if (iVar6 == 0) goto LAB_c06b7232;
      }
    }
  }
  else {
    iVar5 = tcp_child_process(p_Var18,p_Var7,param_1);
    if (iVar5 == 0) {
      HintPreloadData(p_Var8);
      do {
        ExclusiveAccess(p_Var8);
        iVar5 = p_Var8->num + -1;
        bVar2 = (bool)hasExclusiveAccess(p_Var8);
      } while (!bVar2);
      p_Var8->num = iVar5;
      if (iVar5 == 0) {
        sk_free(p_Var18);
        return 0;
      }
      return 0;
    }
    tcp_v6_send_reset(p_Var7,param_1);
    bVar2 = true;
  }
LAB_c06b713a:
  piVar13 = &p_Var18[8].sorted;
  HintPreloadData(piVar13);
  uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 4);
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  do {
    ExclusiveAccess(piVar13);
    bVar3 = (bool)hasExclusiveAccess(piVar13);
  } while (!bVar3);
  *piVar13 = *piVar13 + uVar11;
  if (bVar2) {
    p_Var17 = p_Var18 + 5;
    HintPreloadData(p_Var17);
    do {
      ExclusiveAccess(p_Var17);
      iVar5 = p_Var17->num + -1;
      bVar2 = (bool)hasExclusiveAccess(p_Var17);
    } while (!bVar2);
    p_Var17->num = iVar5;
    if (iVar5 == 0) {
      sk_free(p_Var18);
    }
  }
LAB_c06b6cb6:
  kfree_skb(param_1);
  return 0;
}
