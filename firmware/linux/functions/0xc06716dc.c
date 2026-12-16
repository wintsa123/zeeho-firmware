// 功能：原始套接字发送主流程：解析目标地址与路由，打开 IP_HDRINCL 时复制用户 IP 头并校验，构造/分片 skb，计算校验和与标识后发送，失败时记录并清理。
// 名称：raw_sendmsg
// 地址：0xc06716dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint raw_sendmsg(uint *param_1,undefined4 *param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  void *__src;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  short *psVar10;
  uint unaff_r8;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  char cVar18;
  bool bVar19;
  bool bVar20;
  uint uStack_118;
  undefined4 uStack_114;
  undefined1 *puStack_110;
  uint *puStack_10c;
  undefined4 uStack_108;
  int iStack_fc;
  uint uStack_f8;
  int iStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  undefined4 *puStack_e8;
  undefined2 auStack_e4 [4];
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  short sStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  uint uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  byte bStack_8c;
  undefined1 uStack_8b;
  char cStack_8a;
  byte bStack_89;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [68];

  if (0xffff < param_3) {
    unaff_r8 = 0xffffffa6;
  }
  uStack_f0 = 0;
  if (0xffff < param_3) {
    return unaff_r8;
  }
  if ((int)(param_2[10] << 0x1f) < 0) {
    return 0xffffffa1;
  }
  iVar12 = (uint)(byte)param_1[0x79] << 0x1c;
  if (param_2[1] == 0) {
    if (*(char *)((int)param_1 + 0x12) != '\x01') {
      return 0xffffffa7;
    }
    uVar13 = *param_1;
  }
  else {
    if ((uint)param_2[1] < 0x10) {
      return 0xffffffea;
    }
    psVar10 = (short *)*param_2;
    sVar1 = *psVar10;
    if (sVar1 != 2) {
      if (DAT_c0802d50 == '\0') {
        DAT_c0802d50 = '\x01';
        printk(&DAT_c0787258,"raw_sendmsg",*(int *)(((uint)&uStack_118 & 0xffffe000) + 0xc) + 0x30c)
        ;
        sVar1 = *psVar10;
      }
      if (sVar1 != 0) {
        return 0xffffff9f;
      }
    }
    uVar13 = *(uint *)(psVar10 + 2);
  }
  sStack_d4 = (short)param_1[0x5f];
  uVar11 = param_1[0x73];
  uStack_cc = param_1[5];
  uStack_c4 = 0xffff0000;
  pvStack_c8 = (void *)0x0;
  if (param_2[9] == 0) {
LAB_c0671756:
    bVar3 = false;
    __src = (void *)param_1[0x76];
    uStack_d0 = uVar13;
    if (__src != (void *)0x0) {
      pvStack_c8 = mmiocpy(auStack_68,__src,*(byte *)((int)__src + 0x10) + 0x18);
    }
    if (pvStack_c8 != (void *)0x0) goto LAB_c067195c;
LAB_c0671772:
    uVar2 = uStack_c4._2_2_;
    if (uStack_c4._2_2_ == 0xffff) {
      uVar2 = (ushort)(byte)param_1[0x78];
    }
    bStack_8c = (byte)uVar2 & 0x1e | (byte)((param_1[0x14] & 0x3fff) >> 0xd);
    if ((int)(param_2[10] << 0x1d) < 0) {
      bStack_8c = bStack_8c | 1;
    }
    if ((uVar13 & 0xf0) == 0xe0) {
      if (uStack_cc == 0) {
        uStack_cc = param_1[0x7b];
      }
      if (uVar11 == 0) {
        uVar11 = param_1[0x7c];
      }
    }
    else if (uStack_cc == 0) {
      uStack_cc = param_1[0x7a];
    }
    uStack_90 = param_1[0x50];
    bVar9 = (byte)param_1[0x79];
    uStack_98 = uStack_cc;
    uStack_78 = uVar11;
    uStack_74 = uVar13;
    if (iVar12 < 0) {
      if ((bVar9 & 0x20) == 0) {
        bStack_89 = (byte)((bVar9 & 0xf) >> 3) | 2;
      }
      else {
        bStack_89 = 3;
      }
      uStack_94 = 1;
      uStack_8b = 0;
      uStack_88 = 0;
      uStack_70 = 0;
      cStack_8a = -1;
      uStack_80 = 0;
      uStack_7c = 0;
LAB_c0671814:
      uVar11 = ip_route_output_flow(&DAT_c082e2c8,&uStack_98,param_1);
      if (uVar11 < 0xfffff001) {
        uStack_f0 = uVar11;
        if ((*(int *)(uVar11 + 0x58) << 3 < 0) && (-1 < (int)(param_1[0x14] << 0x19))) {
          uVar11 = 0xfffffff3;
        }
        else {
          uVar13 = param_2[10];
          if ((int)(uVar13 << 0x14) < 0) {
            *(undefined2 *)(uVar11 + 0x32) = 1;
            uVar13 = param_2[10];
            uVar5 = ((uVar13 ^ 0x10) & 0x1f) >> 4;
            if (param_3 != 0) {
              uVar5 = 1;
            }
            if (uVar5 != 0) goto LAB_c067184c;
            goto LAB_c0671924;
          }
LAB_c067184c:
          if (iVar12 < 0) {
            iVar12 = *(int *)(uVar11 + 0xc);
            if (*(uint *)(iVar12 + 0x150) < param_3) {
              uStack_118 = *(uint *)(iVar12 + 0x150);
              ip_local_error(param_1,0x5a,uStack_74,(short)param_1[3]);
              uVar11 = 0xffffffa6;
            }
            else {
              if (param_3 < 0x14) goto LAB_c06719cc;
              if ((uVar13 & 0x10) != 0) goto LAB_c0671924;
              iVar14 = ((uint)*(ushort *)(iVar12 + 0x156) + (uint)*(ushort *)(iVar12 + 0x15a) &
                       0xfffffff0) + 0x10;
              iVar12 = sock_alloc_send_skb(param_1,param_3 + 0xf + (uint)*(ushort *)(iVar12 + 0x15c)
                                                   + iVar14,uVar13 & 0x40,&uStack_ec);
              if (iVar12 == 0) goto LAB_c0671ba4;
              iVar17 = *(int *)(iVar12 + 0xa8) + iVar14;
              *(int *)(iVar12 + 0xa8) = iVar17;
              *(int *)(iVar12 + 0x9c) = *(int *)(iVar12 + 0x9c) + iVar14;
              iStack_fc = *(int *)(iVar12 + 0xa4);
              uVar15 = iVar17 - iStack_fc;
              *(uint *)(iVar12 + 0x70) = param_1[0x4f];
              uStack_f8 = uVar15 & 0xffff;
              uVar5 = param_1[0x50];
              *(short *)(iVar12 + 0x98) = (short)uVar15;
              *(uint *)(iVar12 + 0x88) = uVar5;
              puVar16 = (uint *)(iStack_fc + (uVar15 & 0xffff));
              *(uint *)(iVar12 + 0x48) = uVar11;
              uStack_f0 = uVar13 & 0x10;
              skb_put(iVar12,param_3);
              iVar14 = *(int *)(iVar12 + 0xa0);
              *(byte *)(iVar12 + 0x65) = *(byte *)(iVar12 + 0x65) & 0xfc;
              if (sStack_d4 != 0) {
                iStack_f4 = iVar14;
                __sock_tx_timestamp(sStack_d4,iVar14 + 1);
                iVar14 = iStack_f4;
              }
              if ((int)(param_1[0x14] << 0xb) < 0) {
                *(byte *)(iVar14 + 1) = *(byte *)(iVar14 + 1) | 0x10;
              }
              uStack_ec = 0xfffffff2;
              *(undefined2 *)(iVar12 + 0x96) = *(undefined2 *)(iVar12 + 0x98);
              uVar13 = copy_from_iter(puVar16,param_3,param_2 + 2);
              if (param_3 == uVar13) {
                uStack_ec = 0xffffffea;
                uVar13 = *(byte *)(iStack_fc + uStack_f8) & 0xf;
                uVar11 = uVar13 * 4;
                if (param_3 < uVar13 << 2) goto LAB_c0671c54;
                if (0x13 < uVar11) {
                  if (puVar16[3] == 0) {
                    puVar16[3] = uStack_78;
                  }
                  *(undefined2 *)((int)puVar16 + 10) = 0;
                  *(ushort *)((int)puVar16 + 2) =
                       (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
                  if ((short)puVar16[1] == 0) {
                    iVar14 = *(int *)(iVar12 + 0xa4) + (uint)*(ushort *)(iVar12 + 0x98);
                    if ((int)((uint)*(ushort *)(iVar14 + 6) << 0x19) < 0) {
                      if ((*(byte *)(iVar12 + 100) & 8) == 0) {
                        *(ushort *)(iVar14 + 4) = *(byte *)(iVar12 + 100) & 8;
                        goto LAB_c0671b1e;
                      }
                    }
                    __ip_select_ident(&DAT_c082e2c8,iVar14,1);
                  }
LAB_c0671b1e:
                  uVar6 = *puVar16;
                  uVar13 = puVar16[1];
                  bVar9 = (*(byte *)(iStack_fc + uStack_f8) & 0xf) - 5;
                  uVar7 = uVar6 + uVar13;
                  uVar5 = puVar16[2];
                  uVar8 = uVar7 + uVar5 + (uint)CARRY4(uVar6,uVar13);
                  uVar15 = puVar16[3];
                  puVar4 = puVar16 + 4;
                  bVar20 = CARRY4(uVar7,uVar5) || CARRY4(uVar7 + uVar5,(uint)CARRY4(uVar6,uVar13));
                  while( true ) {
                    bVar19 = CARRY4(uVar8,uVar15) || CARRY4(uVar8 + uVar15,(uint)bVar20);
                    uVar8 = uVar8 + uVar15 + (uint)bVar20;
                    uVar15 = *puVar4;
                    if ((bVar9 & 0xf) == 0) break;
                    bVar9 = bVar9 - 1;
                    puVar4 = puVar4 + 1;
                    bVar20 = bVar19;
                  }
                  uVar13 = uVar8 + uVar15 + (uint)bVar19 +
                           (uint)(CARRY4(uVar8,uVar15) || CARRY4(uVar8 + uVar15,(uint)bVar19));
                  *(ushort *)((int)puVar16 + 10) =
                       ~(ushort)(uVar13 + (uVar13 >> 0x10 | uVar13 * 0x10000) >> 0x10);
                  uVar13 = *(ushort *)(iVar12 + 0x96) + uVar11;
                  *(short *)(iVar12 + 0x96) = (short)uVar13;
                  if ((*(char *)((int)puVar16 + 9) == '\x01') && (uVar11 + 8 <= param_3)) {
                    icmp_out_count(&DAT_c082e2c8,
                                   *(undefined1 *)(*(int *)(iVar12 + 0xa4) + (uVar13 & 0xffff)));
                  }
                }
                uVar13 = (**(code **)((*(uint *)(iVar12 + 0x48) & 0xfffffffe) + 0x2c))
                                   (&DAT_c082e2c8,param_1,iVar12);
                if ((int)uVar13 < 1) {
                  uStack_ec = uVar13;
                  if (uVar13 != 0) goto LAB_c0671ba4;
LAB_c0671924:
                  uVar11 = 0;
                  goto joined_r0xc06718c4;
                }
                if (uVar13 == 2) goto LAB_c0671924;
                uStack_ec = 0xffffff97;
              }
              else {
LAB_c0671c54:
                kfree_skb(iVar12);
              }
LAB_c0671ba4:
              *(int *)(((uint)&uStack_118 & 0xffffe000) + 4) =
                   *(int *)(((uint)&uStack_118 & 0xffffe000) + 4) + 0x200;
              bVar20 = 0xfffffffe < _DAT_00000070;
              _DAT_00000070 = _DAT_00000070 + 1;
              _DAT_00000074 = _DAT_00000074 + (uint)bVar20;
              __local_bh_enable_ip(0xc0671ba4,0x200);
              uVar11 = uStack_ec;
              if ((uStack_ec == 0xffffff97) && ((param_1[0x79] & 1) == 0)) {
                uVar11 = 0;
              }
            }
          }
          else {
            if (sStack_d4 != 0) {
              __sock_tx_timestamp(sStack_d4,&uStack_c4);
            }
            if ((int)(param_1[0x14] << 0xb) < 0) {
              uStack_c4 = uStack_c4 | 0x10;
            }
            if (uStack_d0 == 0) {
              uStack_d0 = uStack_74;
            }
            lock_sock_nested(param_1,0);
            uStack_108 = param_2[10];
            puStack_10c = &uStack_f0;
            puStack_110 = auStack_d8;
            uStack_114 = 0;
            uStack_118 = param_3;
            uVar13 = ip_append_data(param_1,&uStack_98,0xc0671405,&puStack_e8);
            uVar11 = uVar13;
            if (uVar13 == 0) {
              if (-1 < (int)(param_2[10] << 0x10)) {
                uVar11 = ip_push_pending_frames(param_1,&uStack_98);
                if ((uVar11 == 0xffffff97) && (uVar11 = uVar13, (param_1[0x79] & 1) != 0)) {
                  uVar11 = 0xffffff97;
                }
              }
            }
            else {
              ip_flush_pending_frames(param_1);
            }
            release_sock(param_1);
          }
        }
      }
      else {
        uStack_f0 = 0;
      }
    }
    else {
      cStack_8a = *(char *)((int)param_1 + 0xe1);
      if ((bVar9 & 0x20) == 0) {
        bStack_89 = (byte)((bVar9 & 0xf) >> 3);
      }
      else {
        bStack_89 = 1;
      }
      uStack_94 = 1;
      uStack_8b = 0;
      uStack_88 = 0;
      uStack_70 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      puStack_e8 = param_2;
      if (cStack_8a != '\x01') {
        uStack_dc = 0;
        goto LAB_c0671814;
      }
      uStack_dc = 2;
      iVar14 = copy_from_iter(auStack_e4,2,param_2 + 2);
      if (iVar14 == 2) {
        uStack_70 = CONCAT22(uStack_70._2_2_,auStack_e4[0]);
        goto LAB_c0671814;
      }
      uVar11 = 0xfffffff2;
    }
  }
  else {
    uStack_d0 = uVar11;
    uVar11 = ip_cmsg_send(param_1,param_2,auStack_d8);
    cVar18 = '\x01';
    if (uVar11 != 0) {
      kfree(pvStack_c8);
      goto LAB_c06718cc;
    }
    uVar11 = uStack_d0;
    if (pvStack_c8 == (void *)0x0) goto LAB_c0671756;
    bVar3 = true;
    uStack_d0 = uVar13;
LAB_c067195c:
    if (-1 < iVar12) {
      if (*(char *)((int)pvStack_c8 + 0x11) != '\0') {
        if (uVar13 == 0) goto LAB_c06719cc;
        uVar13 = *(uint *)((int)pvStack_c8 + 8);
      }
      goto LAB_c0671772;
    }
LAB_c06719cc:
    uVar11 = 0xffffffea;
  }
joined_r0xc06718c4:
  cVar18 = '\x01';
  if (bVar3) {
    cVar18 = '\x01';
    kfree(pvStack_c8);
  }
  dst_release(uStack_f0);
LAB_c06718cc:
  uVar13 = uVar11 & (int)uVar11 >> 0x20;
  if (cVar18 == '\0') {
    uVar13 = param_3;
  }
  return uVar13;
}
