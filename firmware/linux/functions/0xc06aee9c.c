// 功能：RAWv6 发送主流程：解析地址与控制消息、查路由、按选项构造 ICMPv6/扩展头并发送或攒包，设置 hoplimit 与源地址。
// 名称：rawv6_sendmsg
// 地址：0xc06aee9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rawv6_sendmsg(int param_1,undefined4 *param_2,uint param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  bool bVar17;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  undefined4 *puStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  undefined1 uStack_d6;
  undefined4 uStack_d4;
  char cStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [16];
  int aiStack_b8 [2];
  short sStack_b0;
  short sStack_ae;
  ushort auStack_94 [18];
  int aiStack_70 [2];
  undefined4 uStack_68;
  byte bStack_62;
  byte bStack_61;
  char acStack_50 [4];
  int iStack_4c;
  int iStack_48;
  undefined1 uStack_41;
  int aiStack_40 [4];
  uint uStack_30;
  undefined2 uStack_2c;

  psVar10 = (short *)*param_2;
  iVar15 = param_2[1];
  iVar12 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar12 = *(int *)(param_1 + 0x1c8);
  }
  if ((int)param_3 < 0) {
    return 0xffffffa6;
  }
  piVar13 = (int *)(param_2[10] & 1);
  if (piVar13 != (int *)0x0) {
    return 0xffffffa1;
  }
  puVar7 = (undefined4 *)((*(byte *)(param_1 + 0x1e4) & 0xf) >> 3);
  uStack_f8 = param_3;
  puStack_f0 = puVar7;
  __memzero(aiStack_70,0x48);
  uStack_68 = *(undefined4 *)(param_1 + 0x140);
  uStack_d4 = 0xffffffff;
  cStack_d0 = -1;
  piStack_cc = piVar13;
  if (psVar10 == (short *)0x0) {
    if (*(char *)(param_1 + 0x12) != '\x01') {
      return 0xffffffa7;
    }
    uStack_f4 = (uint)*(ushort *)(param_1 + 0xe);
    piVar13 = (int *)(param_1 + 0x24);
    uStack_30 = *(uint *)(iVar12 + 0x28);
    iVar14 = 0;
  }
  else {
    if (iVar15 < 0x18) {
      return 0xffffffea;
    }
    if (*psVar10 != 0 && *psVar10 != 10) {
      return 0xffffff9f;
    }
    uStack_f4 = ((ushort)psVar10[1] & 0xff) << 8 | (uint)((ushort)psVar10[1] >> 8);
    if (uStack_f4 == 0) {
      uStack_f4 = (uint)*(ushort *)(param_1 + 0xe);
    }
    else if (*(ushort *)(param_1 + 0xe) != uStack_f4) {
      return 0xffffffea;
    }
    if (0xff < uStack_f4) {
      return 0xffffffea;
    }
    piVar13 = (int *)(psVar10 + 4);
    if (((int)((uint)*(byte *)(iVar12 + 0x3e) << 0x1e) < 0) &&
       (uStack_30 = *(uint *)(psVar10 + 2) & 0xffffff0f, (*(uint *)(psVar10 + 2) & 0xffff0f00) != 0)
       ) {
      iVar14 = fl6_sock_lookup(param_1);
      if (iVar14 == 0) {
        return 0xffffffea;
      }
    }
    else {
      iVar14 = 0;
    }
    if ((*(char *)(param_1 + 0x12) == '\x01') &&
       (((*(int *)(param_1 + 0x24) == *(int *)(psVar10 + 4) &&
         *(int *)(psVar10 + 6) == *(int *)(param_1 + 0x28)) &&
        *(int *)(param_1 + 0x2c) == *(int *)(psVar10 + 8)) &&
        *(int *)(psVar10 + 10) == *(int *)(param_1 + 0x30))) {
      piVar13 = (int *)(param_1 + 0x24);
    }
    if (((iVar15 < 0x1c) || (*(int *)(psVar10 + 0xc) == 0)) ||
       ((uVar8 = __ipv6_addr_type(piVar13), -1 < (int)(uVar8 << 0x1a) &&
        ((-1 < (int)(uVar8 << 0x1e) || ((uVar8 & 0x30) == 0)))))) {
    }
    else {
      aiStack_70[0] = *(int *)(psVar10 + 0xc);
    }
  }
  if (aiStack_70[0] == 0) {
    aiStack_70[0] = *(int *)(param_1 + 0x14);
  }
  uStack_e4 = *(undefined2 *)(param_1 + 0x17c);
  if (param_2[9] == 0) {
LAB_c06aefb6:
    piVar11 = *(int **)(iVar12 + 0x5c);
    if (piVar11 == (int *)0x0) {
LAB_c06af210:
      piVar11 = (int *)0x0;
    }
    else {
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        iVar15 = *piVar11;
        if (iVar15 == 0) goto LAB_c06aefde;
        bVar17 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar17);
      *piVar11 = iVar15 + 1;
LAB_c06aefde:
      if (iVar15 == 0) goto LAB_c06af210;
    }
    piVar3 = piVar11;
    puVar7 = puStack_f0;
LAB_c06aefea:
    if (iVar14 != 0) goto LAB_c06aeff0;
  }
  else {
    __memzero(aiStack_b8,0x24);
    puStack_10c = &uStack_e8;
    puStack_110 = &uStack_d4;
    aiStack_b8[1] = 0x24;
    piStack_cc = aiStack_b8;
    uVar8 = ip6_datagram_send_ctl(&DAT_c082e2c8,param_1,param_2,aiStack_70);
    if ((int)uVar8 < 0) {
      if (iVar14 == 0) {
        return uVar8;
      }
      piVar13 = (int *)(iVar14 + 8);
      HintPreloadData(piVar13);
      do {
        ExclusiveAccess(piVar13);
        bVar17 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar17);
      *piVar13 = *piVar13 + -1;
      return uVar8;
    }
    piVar3 = aiStack_b8;
    if ((uStack_30 & 0xffff0f00) == 0) {
      piVar11 = (int *)0x0;
      if (sStack_ae == 0 && sStack_b0 == 0) goto LAB_c06aefb6;
      goto LAB_c06aefea;
    }
    if ((iVar14 == 0) && (iVar14 = fl6_sock_lookup(param_1), iVar14 == 0)) {
      return 0xffffffea;
    }
    piVar11 = (int *)0x0;
    if (sStack_ae == 0 && sStack_b0 == 0) goto LAB_c06aefb6;
LAB_c06aeff0:
    piVar3 = (int *)fl6_merge_options(aiStack_b8,iVar14,piVar3);
  }
  piVar3 = (int *)ipv6_fixup_options(aiStack_b8,piVar3);
  bStack_62 = (byte)uStack_f4;
  if (puVar7 == (undefined4 *)0x0) {
    puStack_e0 = param_2;
    if ((uStack_f4 & 0xff) == 0x3a) {
      uStack_dc = 2;
      iVar15 = copy_from_iter(&uStack_d8,2,param_2 + 2);
      if (iVar15 != 2) {
LAB_c06af4ca:
        uStack_f4 = 0xfffffff2;
        goto LAB_c06af130;
      }
      uStack_2c = uStack_d8;
    }
    else if ((uStack_f4 & 0xff) == 0x87) {
      uStack_dc = 4;
      iVar15 = copy_from_iter(&uStack_d8,4,param_2 + 2);
      if (iVar15 != 4) goto LAB_c06af4ca;
      uStack_2c = CONCAT11(uStack_2c._1_1_,uStack_d6);
    }
    else {
      uStack_dc = 0;
    }
  }
  if (((*piVar13 == 0 && piVar13[1] == 0) && piVar13[2] == 0) && piVar13[3] == 0) {
    uStack_41 = 1;
  }
  else {
    iStack_4c = piVar13[1];
    iStack_48 = piVar13[2];
    acStack_50[0] = (char)*piVar13;
    uStack_41 = (undefined1)((uint)piVar13[3] >> 0x18);
  }
  uVar4 = fl6_update_dst(aiStack_70,piVar3,auStack_c8);
  if (aiStack_70[0] == 0) {
    if (acStack_50[0] == -1) {
      aiStack_70[0] = *(int *)(iVar12 + 0x38);
    }
    else {
      aiStack_70[0] = *(int *)(iVar12 + 0x34);
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    bStack_61 = bStack_61 | 2;
  }
  uVar8 = (uint)uStack_d4._2_2_;
  if ((int)uVar8 < 0) {
    uVar8 = (uint)*(byte *)(iVar12 + 0x41);
    uStack_d4 = (uint)CONCAT12(*(byte *)(iVar12 + 0x41),(short)uStack_d4);
  }
  uStack_30 = (uVar8 & 0xf) << 0xc | (uVar8 & 0xfff) >> 4 | uStack_30;
  uVar8 = ip6_dst_lookup_flow(param_1,aiStack_70,uVar4);
  if (0xfffff000 < uVar8) {
    uStack_f4 = uVar8;
    goto LAB_c06af130;
  }
  if ((short)uStack_d4 < 0) {
    if (acStack_50[0] == -1) {
      uVar2 = *(ushort *)(iVar12 + 0x32);
    }
    else {
      uVar2 = *(ushort *)(iVar12 + 0x30);
    }
    iVar15 = (int)((uint)uVar2 << 0x10) >> 0x17;
    if (iVar15 < 0) {
      iVar15 = ip6_dst_hoplimit(uVar8);
    }
    uStack_d4 = CONCAT22(uStack_d4._2_2_,(short)iVar15);
  }
  uVar6 = param_2[10];
  if (cStack_d0 < '\0') {
    cStack_d0 = (char)((*(byte *)(iVar12 + 0x3f) & 7) >> 2);
  }
  if ((int)(uVar6 << 0x14) < 0) {
    *(undefined2 *)(uVar8 + 0x32) = 1;
    uVar6 = param_2[10];
    uVar9 = ((uVar6 ^ 0x10) & 0x1f) >> 4;
    if (uStack_f8 != 0) {
      uVar9 = 1;
    }
    uVar5 = 0;
    if (uVar9 != 0) goto joined_r0xc06af1a8;
    goto LAB_c06af126;
  }
joined_r0xc06af1a8:
  if (puVar7 == (undefined4 *)0x0) {
    piStack_cc = piVar3;
    lock_sock_nested(param_1,0);
    uStack_100 = param_2[10];
    puStack_fc = &uStack_e8;
    puStack_10c = &uStack_d4;
    piStack_108 = aiStack_70;
    puStack_110 = puVar7;
    uStack_104 = uVar8;
    uVar6 = ip6_append_data(param_1,0xc06aeabd,&puStack_e0,uStack_f8);
    if (uVar6 == 0) {
      if ((param_2[10] & 0x8000) == 0) {
        if (*(int *)(param_1 + 0x260) == 0) {
LAB_c06af6da:
          uVar6 = ip6_push_pending_frames(param_1);
        }
        else {
          piVar13 = *(int **)(param_1 + 0xd4);
          if ((int *)(param_1 + 0xd4) != piVar13 && piVar13 != (int *)0x0) {
            uVar9 = *(uint *)(param_1 + 0x208);
            iVar12 = *(int *)(param_1 + 0x264);
            if (iVar12 < (int)(uVar9 - 1)) {
              if (*(int *)(param_1 + 0xdc) == 1) {
                puVar7 = (undefined4 *)piVar13[0x1b];
                piVar3 = piVar13;
              }
              else {
                puVar7 = (undefined4 *)0x0;
                piVar3 = (int *)0x0;
                do {
                  puVar7 = (undefined4 *)
                           ((int)puVar7 + (uint)CARRY4(piVar13[0x1b],(uint)puVar7) + piVar13[0x1b]);
                  if (piVar3 == (int *)0x0) {
                    iVar15 = piVar13[0x15] -
                             ((piVar13[0x29] + (uint)*(ushort *)((int)piVar13 + 0x96)) -
                             piVar13[0x2a]);
                    if (iVar12 < iVar15) {
                      piVar3 = piVar13;
                    }
                    else {
                      iVar12 = iVar12 - iVar15;
                    }
                  }
                  piVar13 = (int *)*piVar13;
                } while ((int *)(param_1 + 0xd4) != piVar13);
              }
              iVar12 = (((uint)*(ushort *)((int)piVar3 + 0x96) + piVar3[0x29]) - piVar3[0x2a]) +
                       iVar12;
              uVar6 = skb_copy_bits(piVar3,iVar12,auStack_94,2);
              if ((int)uVar6 < 0) goto LAB_c06af5fc;
              if (auStack_94[0] != 0) {
                uVar6 = ~(uint)auStack_94[0];
                puVar7 = (undefined4 *)((int)puVar7 + CARRY4(uVar6,(uint)puVar7) + uVar6);
              }
              puStack_110 = puVar7;
              uVar6 = __csum_ipv6_magic(aiStack_40,acStack_50,
                                        uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                        (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18,
                                        (uint)bStack_62 << 0x18);
              uVar6 = ~(uVar6 + (uVar6 >> 0x10 | uVar6 << 0x10));
              auStack_94[0] = (ushort)(uVar6 >> 0x10);
              if ((uVar6 >> 0x10 == 0) && (bStack_62 == 0x11)) {
                auStack_94[0] = 0xffff;
              }
              iVar12 = skb_store_bits(piVar3,iVar12,auStack_94,2);
              if (iVar12 != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc06af5b8);
                (*pcVar1)();
              }
              goto LAB_c06af6da;
            }
            uStack_f4 = 0xffffffea;
            ip6_flush_pending_frames(param_1);
            uVar6 = uStack_f4;
          }
        }
      }
      uStack_f4 = uVar6;
      release_sock(param_1);
    }
    else {
LAB_c06af5fc:
      uStack_f4 = uVar6;
      ip6_flush_pending_frames(param_1);
      release_sock(param_1);
    }
    dst_release(uVar8);
    goto LAB_c06af130;
  }
  iVar12 = *(int *)(uVar8 + 0xc);
  uStack_f4 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    uStack_f4 = *(int *)(param_1 + 0x1c8);
  }
  if (*(uint *)(iVar12 + 0x150) < uStack_f8) {
    ipv6_local_error(param_1,0x5a,aiStack_70);
    uVar5 = 0xffffffa6;
  }
  else if (uStack_f8 < 0x28) {
    uVar5 = 0xffffffea;
  }
  else if ((uVar6 & 0x10) == 0) {
    iVar15 = ((uint)*(ushort *)(iVar12 + 0x156) + (uint)*(ushort *)(iVar12 + 0x15a) & 0xfffffff0) +
             0x10;
    iVar12 = sock_alloc_send_skb(param_1,(uint)*(ushort *)(iVar12 + 0x15c) + uStack_f8 + 0xf +
                                         iVar15,uVar6 & 0x40,&uStack_ec);
    if (iVar12 == 0) {
LAB_c06af64a:
      iVar12 = *(int *)(uVar8 + 200);
      if (iVar12 != 0) {
        *(int *)(((uint)&puStack_110 & 0xffffe000) + 4) =
             *(int *)(((uint)&puStack_110 & 0xffffe000) + 4) + 0x200;
        iVar12 = *(int *)(iVar12 + 0x160);
        uVar6 = *(uint *)(iVar12 + 0x70);
        *(uint *)(iVar12 + 0x70) = uVar6 + 1;
        *(uint *)(iVar12 + 0x74) = *(int *)(iVar12 + 0x74) + (uint)(0xfffffffe < uVar6);
        __local_bh_enable_ip(0xc06af650,0x200);
      }
      *(int *)(((uint)&puStack_110 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_110 & 0xffffe000) + 4) + 0x200;
      bVar17 = 0xfffffffe < _DAT_00000070;
      _DAT_00000070 = _DAT_00000070 + 1;
      _DAT_00000074 = _DAT_00000074 + (uint)bVar17;
      __local_bh_enable_ip(0xc06af67e,0x200);
    }
    else {
      *(undefined2 *)(iVar12 + 0x94) = 0xdd86;
      *(int *)(iVar12 + 0xa8) = *(int *)(iVar12 + 0xa8) + iVar15;
      *(int *)(iVar12 + 0x9c) = iVar15 + *(int *)(iVar12 + 0x9c);
      *(undefined4 *)(iVar12 + 0x70) = *(undefined4 *)(param_1 + 0x13c);
      *(undefined4 *)(iVar12 + 0x88) = *(undefined4 *)(param_1 + 0x140);
      skb_put(iVar12,uStack_f8);
      uVar9 = uStack_f8;
      uVar2 = (short)*(undefined4 *)(iVar12 + 0xa8) - (short)*(int *)(iVar12 + 0xa4);
      *(ushort *)(iVar12 + 0x98) = uVar2;
      *(ushort *)(iVar12 + 0x96) = uVar2;
      *(byte *)(iVar12 + 0x65) = *(byte *)(iVar12 + 0x65) & 0xfc;
      uVar5 = copy_from_iter(*(int *)(iVar12 + 0xa4) + (uint)uVar2,uStack_f8,param_2 + 2);
      if (uVar9 != uVar5) {
        uStack_ec = 0xfffffff2;
        kfree_skb(iVar12);
        goto LAB_c06af64a;
      }
      *(uint *)(iVar12 + 0x48) = uVar8;
      if (*(int *)(uVar8 + 200) != 0) {
        iVar15 = *(int *)(*(int *)(uVar8 + 200) + 0x160);
        disableIRQinterrupts();
        uVar9 = *(uint *)(iVar15 + 0x28);
        *(uint *)(iVar15 + 0x28) = uVar9 + 1;
        *(uint *)(iVar15 + 0x2c) = *(int *)(iVar15 + 0x2c) + (uint)(0xfffffffe < uVar9);
        disableIRQinterrupts();
        uVar5 = *(uint *)(iVar15 + 0x30);
        uVar9 = *(uint *)(iVar12 + 0x54);
        *(uint *)(iVar15 + 0x30) = uVar5 + uVar9;
        *(uint *)(iVar15 + 0x34) = *(int *)(iVar15 + 0x34) + (uint)CARRY4(uVar5,uVar9);
      }
      disableIRQinterrupts();
      bVar17 = 0xfffffffe < uRam00000028;
      uRam00000028 = uRam00000028 + 1;
      iRam0000002c = iRam0000002c + (uint)bVar17;
      disableIRQinterrupts();
      bVar17 = CARRY4(uRam00000030,*(uint *)(iVar12 + 0x54));
      uRam00000030 = uRam00000030 + *(uint *)(iVar12 + 0x54);
      iRam00000034 = iRam00000034 + (uint)bVar17;
      uStack_ec = uVar6 & 0x10;
      uStack_ec = (**(code **)((*(uint *)(iVar12 + 0x48) & 0xfffffffe) + 0x2c))
                            (&DAT_c082e2c8,param_1,iVar12);
      if ((int)uStack_ec < 1) {
        if (uStack_ec == 0) goto LAB_c06af6ea;
      }
      else {
        if (uStack_ec == 2) {
          uStack_ec = 0;
LAB_c06af6ea:
          uVar8 = 0;
          uVar5 = 0;
          goto LAB_c06af126;
        }
        uStack_ec = 0xffffff97;
      }
      iVar12 = *(int *)(uVar8 + 200);
      if (iVar12 != 0) {
        *(int *)(((uint)&puStack_110 & 0xffffe000) + 4) =
             *(int *)(((uint)&puStack_110 & 0xffffe000) + 4) + 0x200;
        iVar12 = *(int *)(iVar12 + 0x160);
        uVar8 = *(uint *)(iVar12 + 0x70);
        *(uint *)(iVar12 + 0x70) = uVar8 + 1;
        *(uint *)(iVar12 + 0x74) = *(int *)(iVar12 + 0x74) + (uint)(0xfffffffe < uVar8);
        __local_bh_enable_ip(0xc06af434,0x200);
      }
      *(int *)(((uint)&puStack_110 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_110 & 0xffffe000) + 4) + 0x200;
      bVar17 = 0xfffffffe < _DAT_00000070;
      _DAT_00000070 = _DAT_00000070 + 1;
      _DAT_00000074 = _DAT_00000074 + (uint)bVar17;
      __local_bh_enable_ip(0xc06af462,0x200);
      uVar8 = 0;
    }
    uVar5 = uStack_ec;
    if ((uStack_ec == 0xffffff97) && ((*(byte *)(uStack_f4 + 0x3e) & 1) == 0)) {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
  }
LAB_c06af126:
  uStack_f4 = uVar5;
  dst_release(uVar8);
LAB_c06af130:
  cVar16 = '\x01';
  if (iVar14 != 0) {
    piVar13 = (int *)(iVar14 + 8);
    HintPreloadData(piVar13);
    do {
      ExclusiveAccess(piVar13);
      bVar17 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar17);
    *piVar13 = *piVar13 + -1;
  }
  if (piVar11 != (int *)0x0) {
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      iVar12 = *piVar11;
      bVar17 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar17);
    *piVar11 = iVar12 + -1;
    cVar16 = '\x01';
    if (iVar12 + -1 == 0) {
      call_rcu_sched(piVar11 + 7,0x1c);
    }
  }
  uVar8 = uStack_f4 & (int)uStack_f4 >> 0x20;
  if (cVar16 == '\0') {
    uVar8 = uStack_f8;
  }
  return uVar8;
}
