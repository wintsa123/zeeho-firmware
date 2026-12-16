// 功能：IP隧道发送主流程：解析目的/源地址与路由，处理TTL/TOS/分片与路径MTU，构造并写入外层IP头，经iptunnel_xmit发送；处理邻居不可达/ICMP错误。
// 名称：ip_tunnel_xmit
// 地址：0xc0683fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_xmit(int param_1,int param_2,int param_3,undefined1 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  undefined1 uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  code *pcVar23;
  bool bVar24;
  undefined1 uStack_59;
  undefined4 auStack_58 [3];
  byte bStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;

  uStack_59 = param_4;
  if (*(short *)(param_1 + 0x94) == 8) {
    uVar14 = 0x14;
LAB_c068430e:
    uVar20 = *(uint *)(param_1 + 0x54);
    if ((uVar20 - *(int *)(param_1 + 0x58) < uVar14) &&
       ((uVar20 < uVar14 ||
        (iVar22 = __pskb_pull_tail(param_1,uVar14 + (*(int *)(param_1 + 0x58) - uVar20)),
        iVar22 == 0)))) goto LAB_c06842f6;
  }
  else if (*(short *)(param_1 + 0x94) == -0x227a) {
    uVar14 = 0x28;
    goto LAB_c068430e;
  }
  uVar14 = (uint)*(ushort *)(param_1 + 0x90);
  iVar11 = *(int *)(param_1 + 0xa4);
  iVar19 = *(int *)(param_2 + 0x4e0);
  __memzero(param_1 + 0x1c,0x10);
  iVar22 = *(int *)(param_3 + 0x10);
  iVar15 = iVar11 + uVar14;
  if (iVar22 == 0) {
    uVar8 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    if (uVar8 == 0) {
      *(int *)(param_2 + 0x110) = *(int *)(param_2 + 0x110) + 1;
      goto LAB_c06842f6;
    }
    if ((int)((uint)*(ushort *)(uVar8 + 0x30) << 0x16) < 0) {
      iVar22 = uVar8 + 0x58;
joined_r0xc0684252:
      if (iVar22 != 0) {
        bVar1 = *(byte *)(iVar22 + 0x41);
        if ((((int)((uint)bVar1 << 0x1f) < 0) && (uVar20 = bVar1 & 2, (bVar1 & 2) == 0)) &&
           (iVar22 = *(int *)(iVar22 + 0xc), iVar22 != 0)) goto LAB_c068400a;
      }
    }
    else if (*(int *)(uVar8 + 0x4c) != 0) {
      iVar22 = *(int *)(uVar8 + 0x4c) + 0x16;
      goto joined_r0xc0684252;
    }
    if (*(short *)(param_1 + 0x94) != 8) {
      if ((*(short *)(param_1 + 0x94) != -0x227a) ||
         (uVar20 = (**(code **)(*(int *)(uVar8 + 0x10) + 0x38))
                             (uVar8,0,*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) +
                                      0x18), uVar20 == 0 || 0xfffff000 < uVar20)) goto LAB_c06842f6;
      iVar22 = uVar20 + 0xac;
      uVar7 = __ipv6_addr_type(iVar22);
      if (uVar7 == 0) {
        iVar22 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x18;
        uVar7 = __ipv6_addr_type(iVar22);
      }
      bVar24 = (uVar7 & 0x80) != 0;
      if (bVar24) {
        iVar22 = *(int *)(iVar22 + 0xc);
      }
      else {
        iVar22 = 0;
      }
      piVar18 = (int *)(uVar20 + 0x14);
      HintPreloadData(piVar18);
      do {
        ExclusiveAccess(piVar18);
        iVar19 = *piVar18;
        bVar5 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar5);
      *piVar18 = iVar19 + -1;
      if (iVar19 + -1 == 0) {
        neigh_destroy(uVar20);
      }
      uVar20 = 0;
      if (!bVar24) {
        uVar14 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
        if (((uVar14 != 0) && (iVar22 = *(int *)(uVar14 + 0x10), iVar22 != 0)) &&
           (pcVar23 = *(code **)(iVar22 + 0x28), pcVar23 != (code *)0x0)) {
          (*pcVar23)(param_1);
        }
        goto LAB_c06842f6;
      }
      goto LAB_c068400a;
    }
    uVar21 = (uint)*(byte *)(param_3 + 1);
    iVar22 = *(int *)(iVar15 + 0x10);
    if (*(int *)(uVar8 + 100) != 0) {
      iVar22 = *(int *)(uVar8 + 100);
    }
    uVar20 = uVar21 & 1;
    if ((*(byte *)(param_3 + 1) & 1) != 0) {
LAB_c068439a:
      uVar20 = 0;
      uVar21 = (uint)*(byte *)(iVar15 + 1);
    }
  }
  else {
    uVar20 = 0;
    if (iVar19 != 0) {
      uVar20 = 1;
    }
LAB_c068400a:
    uVar21 = (uint)*(byte *)(param_3 + 1);
    if ((*(byte *)(param_3 + 1) & 1) != 0) {
      if (*(short *)(param_1 + 0x94) == 8) goto LAB_c068439a;
      if (*(short *)(param_1 + 0x94) == -0x227a) {
        uVar20 = 0;
        uVar21 = ((*(ushort *)(iVar11 + uVar14) & 0xf) << 8 |
                 (uint)(*(ushort *)(iVar11 + uVar14) >> 8)) >> 4;
      }
      else {
        uVar21 = uVar21 & 0xfe;
      }
    }
  }
  uVar6 = uStack_59;
  uVar16 = *(undefined4 *)(param_2 + 0x4cc);
  uVar12 = *(undefined4 *)(param_3 + 0xc);
  uVar17 = *(undefined4 *)(param_2 + 0x4c0);
  __memzero(auStack_58,0x30);
  bStack_4c = (byte)uVar21 & 0x1e;
  uStack_4a = uVar6;
  auStack_58[0] = uVar17;
  uStack_38 = uVar12;
  iStack_34 = iVar22;
  uStack_30 = uVar16;
  if ((*(ushort *)(param_2 + 0x4f0) != 0) &&
     ((((7 < *(ushort *)(param_2 + 0x4f0) ||
        (*(int *)(&DAT_c0802e38 + (uint)*(ushort *)(param_2 + 0x4f0) * 4) == 0)) ||
       (pcVar23 = *(code **)(*(int *)(&DAT_c0802e38 + (uint)*(ushort *)(param_2 + 0x4f0) * 4) + 4),
       pcVar23 == (code *)0x0)) ||
      (iVar22 = (*pcVar23)(param_1,param_2 + 0x4f0,&uStack_59,auStack_58), iVar22 < 0))))
  goto LAB_c06842f6;
  if (uVar20 == 0) {
    uVar20 = ip_route_output_flow(*(undefined4 *)(param_2 + 0x490),auStack_58,0);
    if (0xfffff000 < uVar20) {
LAB_c068434a:
      *(int *)(param_2 + 0x10c) = *(int *)(param_2 + 0x10c) + 1;
      goto LAB_c06842f6;
    }
  }
  else {
    uVar20 = dst_cache_get_ip4(param_2 + 0x4a8,&uStack_38);
    if (uVar20 == 0) {
      uVar20 = ip_route_output_flow(*(undefined4 *)(param_2 + 0x490),auStack_58,0);
      if (0xfffff000 < uVar20) goto LAB_c068434a;
      dst_cache_set_ip4(param_2 + 0x4a8,uVar20,uStack_38);
    }
  }
  if (*(int *)(uVar20 + 0xc) == param_2) {
    dst_release(uVar20);
    *(int *)(param_2 + 0xec) = *(int *)(param_2 + 0xec) + 1;
    goto LAB_c06842f6;
  }
  iVar22 = *(int *)(param_1 + 0x54) -
           ((uint)*(ushort *)(param_2 + 0x156) + *(int *)(param_2 + 0x4ec));
  if (*(short *)(param_3 + 6) == 0) {
    uVar8 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    if (uVar8 != 0) {
      uVar8 = (**(code **)(*(int *)(uVar8 + 0x10) + 0x14))();
      goto LAB_c0684106;
    }
    uVar8 = *(uint *)(param_2 + 0x150);
  }
  else {
    iVar19 = (**(code **)(*(int *)(uVar20 + 0x10) + 0x14))(uVar20);
    uVar8 = (iVar19 - ((uint)*(ushort *)(param_2 + 0x156) + *(int *)(param_2 + 0x4ec))) - 0x14;
LAB_c0684106:
    uVar9 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    if (uVar9 != 0) {
      (**(code **)(*(int *)(uVar9 + 0x10) + 0x2c))(uVar9,0,param_1);
    }
  }
  if (*(short *)(param_1 + 0x94) == 8) {
    if ((*(short *)(*(int *)(param_1 + 0xa0) + 2) == 0) &&
       ((ushort)((ushort)((int)uVar8 < iVar22) & *(ushort *)(iVar15 + 6) >> 6) != 0)) {
      __memzero(param_1 + 0x18);
      __icmp_send(param_1,3,4,
                  uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18,param_1 + 0x1c);
LAB_c06844d0:
      dst_release(uVar20);
LAB_c06842f6:
      *(int *)(param_2 + 0xdc) = *(int *)(param_2 + 0xdc) + 1;
      kfree_skb(param_1);
      return;
    }
    iVar22 = *(int *)(param_2 + 0x498);
    if (0 < iVar22) goto LAB_c068413c;
LAB_c06843fa:
    sVar10 = 8;
    uVar14 = (uint)*(byte *)(iVar15 + 1);
LAB_c0684400:
    uVar14 = uVar14 & 3;
    uVar8 = (uint)*(byte *)(param_3 + 8);
    if (uVar14 == 3) {
      uVar14 = 2;
    }
    uVar21 = uVar21 & 0xfc | uVar14;
    if (uVar8 == 0) {
      if (sVar10 != 8) {
        if (sVar10 != -0x227a) goto LAB_c068452c;
        uVar8 = (uint)*(byte *)(iVar15 + 7);
        goto LAB_c0684182;
      }
      uVar7 = *(ushort *)(param_3 + 6);
      uVar8 = (uint)*(byte *)(iVar15 + 8);
LAB_c068442c:
      if (*(char *)(param_2 + 0x509) == '\0') {
        uVar7 = uVar7 | *(ushort *)(iVar15 + 6) & 0x40;
      }
    }
    else {
      uVar7 = *(ushort *)(param_3 + 6);
      if (sVar10 == 8) goto LAB_c068442c;
    }
  }
  else {
    if (*(short *)(param_1 + 0x94) == -0x227a) {
      uVar9 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
      if ((uVar9 == 0) ||
         (uVar13 = (**(code **)(*(int *)(uVar9 + 0x10) + 0x14))(uVar9), uVar13 <= uVar8)) {
LAB_c06844ae:
        if ((*(short *)(*(int *)(param_1 + 0xa0) + 2) == 0) &&
           ((int)uVar8 < iVar22 && 0x4ff < (int)uVar8)) {
          icmpv6_send(param_1,2);
          goto LAB_c06844d0;
        }
      }
      else if (0x4ff < (int)uVar8) {
        if (((*(uint *)(param_2 + 0x4e0) != 0) && ((*(uint *)(param_2 + 0x4e0) & 0xf0) != 0xe0)) ||
           (*(int *)(uVar9 + 0x8c) == 0x80)) {
          *(uint *)(uVar9 + 0x90) = *(uint *)(uVar9 + 0x90) | 0x20;
          uVar9 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
          uVar13 = *(uint *)(uVar9 + 0x14);
          if (uVar13 == 0) {
                    /* WARNING: Does not return */
            pcVar23 = (code *)software_udf(2,0xc06845ee);
            (*pcVar23)();
          }
          if ((int)(uVar13 << 0x1f) < 0) {
            uVar13 = (**(code **)(*(int *)(uVar9 + 0x10) + 0x18))();
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
          }
          if (uVar13 != 0) {
            *(uint *)(uVar13 + 4) = uVar8;
          }
        }
        goto LAB_c06844ae;
      }
      iVar22 = *(int *)(param_2 + 0x498);
      if (0 < iVar22) goto LAB_c068413c;
LAB_c068415e:
      if (*(short *)(param_1 + 0x94) == 8) goto LAB_c06843fa;
      if (*(short *)(param_1 + 0x94) != -0x227a) goto LAB_c0684172;
      uVar14 = (uint)(*(ushort *)(iVar11 + uVar14) >> 0xc);
      sVar10 = -0x227a;
      goto LAB_c0684400;
    }
    iVar22 = *(int *)(param_2 + 0x498);
    if (0 < iVar22) {
LAB_c068413c:
      if (-33000 - *(int *)(param_2 + 0x494) < 0) {
        *(int *)(param_2 + 0x498) = iVar22 + -1;
        uVar8 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
        if (((uVar8 != 0) && (iVar22 = *(int *)(uVar8 + 0x10), iVar22 != 0)) &&
           (pcVar23 = *(code **)(iVar22 + 0x28), pcVar23 != (code *)0x0)) {
          (*pcVar23)(param_1);
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x498) = 0;
      }
      goto LAB_c068415e;
    }
LAB_c0684172:
    uVar8 = (uint)*(byte *)(param_3 + 8);
    uVar21 = uVar21 & 0xfc;
    if (uVar8 == 0) {
LAB_c068452c:
      uVar8 = *(uint *)((*(uint *)(uVar20 + 0x14) & 0xfffffffc) + 0x24);
      if (uVar8 == 0) {
        uVar8 = 0;
      }
      uVar8 = uVar8 & 0xff;
    }
LAB_c0684182:
    uVar7 = *(ushort *)(param_3 + 6);
  }
  uVar2 = *(ushort *)(uVar20 + 0x38);
  uVar3 = *(ushort *)(*(int *)(uVar20 + 0xc) + 0x156);
  uVar4 = *(ushort *)(*(int *)(uVar20 + 0xc) + 0x15a);
  iVar22 = 0;
  if (*(ushort *)(param_2 + 0x4f0) != 0) {
    if (*(ushort *)(param_2 + 0x4f0) < 8) {
      if ((*(undefined4 **)(&DAT_c0802e38 + (uint)*(ushort *)(param_2 + 0x4f0) * 4) ==
           (undefined4 *)0x0) ||
         (pcVar23 = (code *)**(undefined4 **)
                              (&DAT_c0802e38 + (uint)*(ushort *)(param_2 + 0x4f0) * 4),
         pcVar23 == (code *)0x0)) {
        iVar22 = -0x16;
      }
      else {
        iVar22 = (*pcVar23)(param_2 + 0x4f0);
      }
    }
    else {
      iVar22 = -0x16;
    }
  }
  uVar9 = (uint)*(ushort *)(param_2 + 0x15a);
  uVar14 = iVar22 + ((uint)uVar4 + (uint)uVar3 & 0xfffffff0) + uVar2 + 0x24;
  if (uVar9 < uVar14) {
    *(short *)(param_2 + 0x15a) = (short)uVar14;
  }
  if (uVar9 < uVar14) {
    uVar9 = uVar14 & 0xffff;
  }
  uVar14 = *(byte *)(param_1 + 0x62) & 1;
  if ((*(byte *)(param_1 + 0x62) & 1) == 0) {
    uVar13 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
    if (uVar9 <= uVar13) goto LAB_c0684216;
LAB_c068420c:
    uVar9 = uVar9 - uVar13;
    uVar14 = uVar14 | uVar9;
  }
  else {
    uVar14 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20);
    uVar13 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
    uVar14 = (uint)((uVar14 & 0xffff) - ((int)uVar14 >> 0x10) != 1);
    if (uVar13 < uVar9) goto LAB_c068420c;
    uVar9 = 0;
  }
  if ((uVar14 != 0) &&
     (iVar22 = pskb_expand_head(param_1,uVar9 + 0x3f & 0xffffffc0,0,0x2080020), iVar22 != 0)) {
    dst_release(uVar20);
    *(int *)(param_2 + 0xe4) = *(int *)(param_2 + 0xe4) + 1;
    kfree_skb(param_1);
    return;
  }
LAB_c0684216:
  iptunnel_xmit(0,uVar20,param_1,uStack_38,iStack_34,uStack_59,uVar21,uVar8,uVar7,0);
  return;
}
