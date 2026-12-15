// 功能：UDPv6 报文接收入口：校验长度与校验和、查找 socket、处理组播分发，无匹配时回复 ICMPv6 端口不可达。
// 名称：__udp6_lib_rcv
// 地址：0xc06ae16c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x0000000c : 0xc06ae5e0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint __udp6_lib_rcv(int param_1,int *param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  short *psVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined2 *puVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  int iStack_54;
  uint uStack_2c;

  uVar9 = *(uint *)(param_1 + 0x54);
  if (uVar9 - *(int *)(param_1 + 0x58) < 8) {
    if ((uVar9 < 8) ||
       (iVar11 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 8) - uVar9), iVar11 == 0))
    goto LAB_c06ae2e0;
    uVar9 = *(uint *)(param_1 + 0x54);
  }
  puVar14 = (undefined2 *)((uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4));
  uVar5 = ((ushort)puVar14[2] & 0xff) << 8 | (uint)((ushort)puVar14[2] >> 8);
  if (uVar9 < uVar5) goto LAB_c06ae2e0;
  iVar11 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  piVar16 = (int *)(iVar11 + 8);
  piVar12 = (int *)(iVar11 + 0x18);
  if (param_3 == 0x11) {
    if (uVar5 == 0) {
      if (uVar9 < 8) goto LAB_c06ae2e0;
    }
    else {
      if (uVar5 < 8) goto LAB_c06ae2e0;
      if (uVar5 < uVar9) {
        iVar11 = pskb_trim_rcsum_slow(param_1);
        if (iVar11 != 0) goto LAB_c06ae2e0;
        iVar11 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
        piVar16 = (int *)(iVar11 + 8);
        puVar14 = (undefined2 *)((uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4));
        piVar12 = (int *)(iVar11 + 0x18);
      }
    }
    iVar11 = udp6_csum_init(param_1,puVar14,0x11);
    if (iVar11 == 0) goto LAB_c06ae1ea;
  }
  else {
    iVar11 = udp6_csum_init(param_1,puVar14,param_3);
    if (iVar11 == 0) {
LAB_c06ae1ea:
      if ((char)*piVar12 == -1) {
        uVar9 = param_2[2];
        psVar10 = (short *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
        iVar11 = *(int *)(param_1 + 0x18);
        uVar1 = psVar10[1] << 8 | (ushort)psVar10[1] >> 8;
        if (10 < *(int *)(*param_2 + (uVar1 & uVar9) * 8 + 4)) {
          uStack_2c = udp6_portaddr_hash(&DAT_c082e2c8,&DAT_c06fd0e4,uVar1);
          uStack_2c = uVar9 & uStack_2c;
          uVar5 = udp6_portaddr_hash(&DAT_c082e2c8,piVar12);
          uVar9 = uVar9 & uVar5;
          iStack_54 = 0;
          bVar17 = uStack_2c != uVar9;
          goto LAB_c06ae556;
        }
        piVar15 = *(int **)(*param_2 + (uVar1 & uVar9) * 8);
        if (piVar15 == (int *)0x0) {
LAB_c06ae5fa:
          kfree_skb(param_1);
          iRam00000020 = iRam00000020 + 1;
          return 0;
        }
        iVar6 = -0x54;
        bVar17 = false;
        iStack_54 = 0;
        uStack_2c = 0;
        do {
          do {
            iVar13 = (int)piVar15 + iVar6;
            if (((*(ushort *)(iVar13 + 8) == uVar1) && (*(short *)(iVar13 + 0x10) == 10)) &&
               (*psVar10 == *(short *)(iVar13 + 0xc) || *(short *)(iVar13 + 0xc) == 0)) {
              if (((((*(int *)(iVar13 + 0x24) == 0 && *(int *)(iVar13 + 0x28) == 0) &&
                    *(int *)(iVar13 + 0x2c) == 0) && *(int *)(iVar13 + 0x30) == 0) ||
                  (((*(int *)(iVar13 + 0x24) == *piVar16 && *(int *)(iVar13 + 0x28) == piVar16[1])
                   && *(int *)(iVar13 + 0x2c) == piVar16[2]) &&
                   *(int *)(iVar13 + 0x30) == piVar16[3])) &&
                 (iVar11 == *(int *)(iVar13 + 0x14) || *(int *)(iVar13 + 0x14) == 0)) {
                if ((((*(int *)(iVar13 + 0x34) == 0 && *(int *)(iVar13 + 0x38) == 0) &&
                     *(int *)(iVar13 + 0x3c) == 0) && *(int *)(iVar13 + 0x40) == 0) ||
                   (((*(int *)(iVar13 + 0x34) == *piVar12 && *(int *)(iVar13 + 0x38) == piVar12[1])
                    && *(int *)(iVar13 + 0x3c) == piVar12[2]) &&
                    *(int *)(iVar13 + 0x40) == piVar12[3])) {
                  iVar3 = inet6_mc_check(iVar13,piVar12,piVar16);
                  if ((iVar3 != 0) &&
                     ((psVar10[3] != 0 || ((int)((uint)*(byte *)(iVar13 + 0x269) << 0x1e) < 0)))) {
                    if (iStack_54 == 0) {
                      iStack_54 = iVar13;
                    }
                    else {
                      iVar3 = skb_clone(param_1,0x2080020);
                      if (iVar3 == 0) {
                        piVar7 = (int *)(iVar13 + 0xa8);
                        HintPreloadData(piVar7);
                        do {
                          ExclusiveAccess(piVar7);
                          bVar2 = (bool)hasExclusiveAccess(piVar7);
                        } while (!bVar2);
                        *piVar7 = *piVar7 + 1;
                        iRam00000014 = iRam00000014 + 1;
                        if (*(char *)(iVar13 + 0x270) == '\0') {
                          _DAT_0000000c = _DAT_0000000c + 1;
                        }
                        else {
                          _DAT_0000000c = _DAT_0000000c + 1;
                        }
                      }
                      else {
                        iVar13 = udpv6_queue_rcv_skb(iVar13);
                        if (0 < iVar13) {
                          consume_skb(iVar3);
                        }
                      }
                    }
                  }
                }
              }
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
          do {
            if (!bVar17) {
              if (iStack_54 != 0) {
                iVar11 = udpv6_queue_rcv_skb(iStack_54,param_1);
                if (iVar11 < 1) {
                  return 0;
                }
                consume_skb(param_1);
                return 0;
              }
              goto LAB_c06ae5fa;
            }
            bVar17 = false;
            uVar9 = uStack_2c;
LAB_c06ae556:
            piVar15 = *(int **)(param_2[1] + uVar9 * 8);
          } while (piVar15 == (int *)0x0);
          iVar6 = -0x18;
        } while( true );
      }
      iVar11 = *(int *)(param_1 + 0x10);
      iVar6 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      if (iVar11 == 0) {
        iVar11 = __udp6_lib_lookup(&DAT_c082e2c8,iVar6 + 8,*puVar14,iVar6 + 0x18,puVar14[1],
                                   *(undefined4 *)(param_1 + 0x18),param_2,param_1);
        if (iVar11 == 0) {
          if (puVar14[3] != 0) {
            if (((*(int *)(param_1 + 0x50) != 0) &&
                (uVar1 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30),
                uVar4 = uVar1 & 4, (uVar1 & 4) == 0)) &&
               (iVar11 = __xfrm_policy_check(uVar4,uVar4,param_1,10), iVar11 == 0))
            goto LAB_c06ae2e0;
            bVar8 = *(byte *)(param_1 + 0x65) & 3;
            if (((bVar8 == 1) || ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1d) < 0)) ||
               ((bVar8 == 3 &&
                (-1 < (int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                           (uint)*(ushort *)(param_1 + 0x6c)))))) {
LAB_c06ae2a4:
              _DAT_00000008 = _DAT_00000008 + 1;
              icmpv6_send(param_1,1,4,0);
              kfree_skb(param_1);
              return 0;
            }
            if ((uint)*(ushort *)(param_1 + 0x30) == *(uint *)(param_1 + 0x54)) {
              iVar11 = __skb_checksum_complete(param_1);
            }
            else {
              iVar11 = __skb_checksum_complete_head();
            }
            if (iVar11 == 0) goto LAB_c06ae2a4;
          }
          goto LAB_c06ae2f6;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (puVar14[3] != 0) {
        if (((*(char *)(iVar11 + 0x1e7) != '\0') && (*(char *)(iVar11 + 0x270) == '\0')) &&
           ((*(uint *)(param_1 + 100) & 0x440300) == 0x40000)) {
          uVar9 = *(uint *)(param_1 + 0x54);
          iVar6 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
          uVar9 = __csum_ipv6_magic(iVar6 + 8,iVar6 + 0x18,
                                    uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                    (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18,0x11000000,0);
          *(uint *)(param_1 + 0x6c) = ~(uVar9 + (uVar9 >> 0x10 | uVar9 << 0x10)) >> 0x10;
          *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc | 2;
        }
LAB_c06ae220:
        uVar9 = udpv6_queue_rcv_skb(iVar11,param_1);
        return uVar9 & ~((int)uVar9 >> 0x1f);
      }
      if ((int)((uint)*(byte *)(iVar11 + 0x269) << 0x1e) < 0) goto LAB_c06ae220;
    }
LAB_c06ae2f6:
    if (param_3 == 0x88) {
      iRam0000001c = iRam0000001c + 1;
      goto LAB_c06ae2e0;
    }
  }
  iRam0000001c = iRam0000001c + 1;
LAB_c06ae2e0:
  _DAT_0000000c = _DAT_0000000c + 1;
  kfree_skb(param_1);
  return 0;
}
