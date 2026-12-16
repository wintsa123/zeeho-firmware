// 功能：SIT隧道报文发送：按目的地址查IPv6路由与邻居，处理封装参数，调用iptunnel_handle_offloads与iptunnel_xmit/ip_tunnel_xmit，失败释放skb并回ICMP。
// 名称：sit_tunnel_xmit
// 地址：0xc06bda70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sit_tunnel_xmit(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  bool bVar14;
  ushort *puStack_6c;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  byte bStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;

  if (*(short *)(param_1 + 0x94) == 8) {
    iVar11 = iptunnel_handle_offloads(param_1,0x200);
    if (iVar11 == 0) {
      *(undefined1 *)(param_1 + 0x8c) = 4;
      *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) | 8;
      ip_tunnel_xmit(param_1,param_2,param_2 + 0x4d0);
      return 0;
    }
    goto LAB_c06bdaf2;
  }
  if (*(short *)(param_1 + 0x94) != -0x227a) {
    *(int *)(param_2 + 0xdc) = *(int *)(param_2 + 0xdc) + 1;
    kfree_skb();
    return 0;
  }
  uVar9 = (uint)*(byte *)(param_2 + 0x4d1);
  sVar13 = *(short *)(param_2 + 0x4d6);
  puStack_6c = (ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
  iVar11 = *(int *)(param_2 + 0x4e0);
  iVar12 = *(int *)(param_2 + 0x4ec);
  uStack_59 = 0x29;
  if (uVar9 == 1) {
    uVar2 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
    uVar9 = ((uVar2 & 0xf) << 8 | (uint)(uVar2 >> 8)) >> 4;
  }
  if (*(int *)(param_2 + 0x144) << 0x1c < 0) {
    uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    if ((uVar3 == 0) ||
       (uVar3 = (**(code **)(*(int *)(uVar3 + 0x10) + 0x38))(uVar3,0,puStack_6c + 0xc),
       uVar3 == 0 || 0xfffff000 < uVar3)) goto LAB_c06bdaf2;
    iVar4 = __ipv6_addr_type(uVar3 + 0xac);
    if ((iVar4 << 0x1f < 0) && ((*(uint *)(uVar3 + 0xb4) | 2) == 0xfe5e0002)) {
      iVar11 = *(int *)(uVar3 + 0xb8);
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    piVar6 = (int *)(uVar3 + 0x14);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      neigh_destroy(uVar3);
    }
    if (bVar14) goto LAB_c06bdaf2;
  }
  if ((iVar11 == 0) &&
     ((puStack_6c[0xc] != 0x220 || (iVar11 = *(int *)(puStack_6c + 0xd), iVar11 == 0)))) {
    uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    if ((uVar3 == 0) ||
       (uVar3 = (**(code **)(*(int *)(uVar3 + 0x10) + 0x38))(uVar3,0,puStack_6c + 0xc),
       uVar3 == 0 || 0xfffff000 < uVar3)) goto LAB_c06bdaf2;
    iVar11 = uVar3 + 0xac;
    uVar2 = __ipv6_addr_type(iVar11);
    if (uVar2 == 0) {
      iVar11 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x18;
      uVar2 = __ipv6_addr_type(iVar11);
    }
    bVar14 = (uVar2 & 0x80) != 0;
    if (bVar14) {
      iVar11 = *(int *)(iVar11 + 0xc);
    }
    else {
      iVar11 = 0;
    }
    piVar6 = (int *)(uVar3 + 0x14);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      neigh_destroy(uVar3);
    }
    if (!bVar14) goto LAB_c06bdaf2;
  }
  uStack_38 = *(undefined4 *)(param_2 + 0x4dc);
  uStack_58 = *(undefined4 *)(param_2 + 0x4c0);
  bStack_4c = (byte)uVar9 & 0x1e;
  uStack_54 = 1;
  uStack_50 = 0;
  uStack_4b = 0;
  uStack_48 = 0;
  uStack_30 = 0;
  uStack_4a = 0x29;
  uStack_40 = 0;
  uStack_3c = 0;
  iStack_34 = iVar11;
  uVar3 = ip_route_output_flow(*(undefined4 *)(param_2 + 0x490),&uStack_58);
  if (uVar3 < 0xfffff001) {
    if (*(short *)(uVar3 + 0x5c) == 1) {
      iVar11 = *(int *)(uVar3 + 0xc);
      if (param_2 == iVar11) {
        dst_release();
        *(int *)(param_2 + 0xec) = *(int *)(param_2 + 0xec) + 1;
        goto LAB_c06bdaf2;
      }
      iVar4 = iptunnel_handle_offloads(param_1,0x200);
      if (iVar4 == 0) {
        if (sVar13 != 0) {
          iVar4 = (**(code **)(*(int *)(uVar3 + 0x10) + 0x14))(uVar3);
          uVar7 = (iVar4 - iVar12) - 0x14;
          if ((int)uVar7 < 0x44) {
            *(int *)(param_2 + 0xec) = *(int *)(param_2 + 0xec) + 1;
            dst_release(uVar3);
            goto LAB_c06bdaf2;
          }
          if ((int)uVar7 < 0x500) {
            sVar13 = 0;
          }
          if ((int)uVar7 < 0x500) {
            uVar7 = 0x500;
          }
          if ((*(int *)(param_2 + 0x4e0) != 0) &&
             (uVar5 = *(uint *)(param_1 + 0x48) & 0xfffffffe, uVar5 != 0)) {
            (**(code **)(*(int *)(uVar5 + 0x10) + 0x2c))(uVar5,0,param_1);
          }
          if ((uVar7 < *(uint *)(param_1 + 0x54)) && (*(short *)(*(int *)(param_1 + 0xa0) + 2) == 0)
             ) {
            icmpv6_send(param_1,2);
            goto LAB_c06bde84;
          }
        }
        if (0 < *(int *)(param_2 + 0x498)) {
          if (-33000 - *(int *)(param_2 + 0x494) < 0) {
            *(int *)(param_2 + 0x498) = *(int *)(param_2 + 0x498) + -1;
            uVar7 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
            if (((uVar7 != 0) && (iVar4 = *(int *)(uVar7 + 0x10), iVar4 != 0)) &&
               (pcVar10 = *(code **)(iVar4 + 0x28), pcVar10 != (code *)0x0)) {
              (*pcVar10)(param_1);
            }
          }
          else {
            *(undefined4 *)(param_2 + 0x498) = 0;
          }
        }
        uVar7 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
        if (((uVar7 < ((uint)*(ushort *)(iVar11 + 0x156) + (uint)*(ushort *)(iVar11 + 0x15a) &
                      0xfffffff0) + iVar12 + 0x24) || (*(int *)(param_1 + 0xb0) != 1)) ||
           ((((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0 &&
             ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1)) &&
            ((uVar5 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20),
             (uVar5 & 0xffff) - ((int)uVar5 >> 0x10) != 1 || (*(ushort *)(param_1 + 0x5e) < uVar7)))
            ))) {
          iVar11 = skb_realloc_headroom(param_1);
          if (iVar11 == 0) {
            dst_release(uVar3);
            *(int *)(param_2 + 0xe4) = *(int *)(param_2 + 0xe4) + 1;
            kfree_skb(param_1);
            return 0;
          }
          if (*(int *)(param_1 + 0x10) != 0) {
            skb_set_owner_w();
          }
          consume_skb(param_1);
          puStack_6c = (ushort *)(*(int *)(iVar11 + 0xa4) + (uint)*(ushort *)(iVar11 + 0x98));
          param_1 = iVar11;
        }
        cVar8 = *(char *)(param_2 + 0x4d8);
        if (cVar8 == '\0') {
          cVar8 = *(char *)((int)puStack_6c + 7);
        }
        uVar7 = (*puStack_6c >> 8 & 0x3f) >> 4;
        if (uVar7 == 3) {
          uVar7 = 2;
        }
        if ((*(ushort *)(param_2 + 0x4f0) == 0) ||
           ((((*(ushort *)(param_2 + 0x4f0) < 8 &&
              (*(int *)(&DAT_c0802e38 + (uint)*(ushort *)(param_2 + 0x4f0) * 4) != 0)) &&
             (pcVar10 = *(code **)(*(int *)(&DAT_c0802e38 + (uint)*(ushort *)(param_2 + 0x4f0) * 4)
                                  + 4), pcVar10 != (code *)0x0)) &&
            (iVar11 = (*pcVar10)(param_1,param_2 + 0x4f0,&uStack_59,&uStack_58), -1 < iVar11)))) {
          *(undefined1 *)(param_1 + 0x8c) = 0x29;
          *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) | 8;
          iptunnel_xmit(0,uVar3,param_1,uStack_38,iStack_34,uStack_59,uVar9 & 0xfc | uVar7,cVar8,
                        sVar13,0);
          return 0;
        }
        dst_release(uVar3);
      }
      else {
LAB_c06bde84:
        dst_release(uVar3);
      }
      goto LAB_c06bdaf2;
    }
    dst_release();
  }
  *(int *)(param_2 + 0x10c) = *(int *)(param_2 + 0x10c) + 1;
  uVar9 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (((uVar9 != 0) && (iVar11 = *(int *)(uVar9 + 0x10), iVar11 != 0)) &&
     (pcVar10 = *(code **)(iVar11 + 0x28), pcVar10 != (code *)0x0)) {
    (*pcVar10)(param_1);
  }
LAB_c06bdaf2:
  kfree_skb(param_1);
  *(int *)(param_2 + 0xdc) = *(int *)(param_2 + 0xdc) + 1;
  return 0;
}
