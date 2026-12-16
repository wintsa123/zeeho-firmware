// 功能：处理入站 ARP 报文：校验硬件类型、协议类型、操作码与地址长度，过滤非法源地址，查询/更新或创建邻居项，必要时构造 ARP 应答并处理代理与隧道元数据。
// 名称：arp_process
// 地址：0xc0675ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 arp_process(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *__s1;
  void *__s2;
  bool bVar14;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined1 auStack_54 [8];
  undefined1 uStack_4c;
  uint uStack_38;
  uint uStack_34;

  iVar10 = *(int *)(param_3 + 0x14);
  iVar11 = *(int *)(iVar10 + 0x1bc);
  if (iVar11 == 0) goto LAB_c0675f3a;
  uVar1 = *(ushort *)(iVar10 + 0x154);
  uVar4 = (uint)*(ushort *)(param_3 + 0x98);
  iVar3 = *(int *)(param_3 + 0xa4);
  iVar12 = iVar3 + uVar4;
  if (uVar1 < 7) {
    switch(uVar1) {
    case 0:
      if ((*(short *)(iVar12 + 2) != -0x3400) || (*(short *)(iVar3 + uVar4) != 0))
      goto LAB_c0675f3a;
      break;
    case 1:
    case 6:
      goto switchD_c0675f12_caseD_1;
    default:
      goto switchD_c0675f12_caseD_2;
    case 3:
      if ((*(short *)(iVar12 + 2) != -0x3400) || (*(short *)(iVar3 + uVar4) != 0x300))
      goto LAB_c0675f3a;
    }
  }
  else if (uVar1 == 0x306) {
switchD_c0675f12_caseD_1:
    if ((*(short *)(iVar3 + uVar4) != 0x100 && *(short *)(iVar3 + uVar4) != 0x600) ||
       (*(short *)(iVar12 + 2) != 8)) goto LAB_c0675f3a;
  }
  else {
switchD_c0675f12_caseD_2:
    if ((*(short *)(iVar12 + 2) != 8) ||
       (*(ushort *)(iVar3 + uVar4) != (ushort)(uVar1 << 8 | uVar1 >> 8))) goto LAB_c0675f3a;
  }
  if ((*(short *)(iVar12 + 6) - 0x100U & 0xfeff) != 0) {
LAB_c0675f3a:
    kfree_skb(param_3);
    return 1;
  }
  __s2 = (void *)(iVar12 + 8);
  puVar13 = (uint *)((int)__s2 + (uint)*(byte *)(iVar10 + 0x17f));
  __s1 = puVar13 + 1;
  uStack_60 = *puVar13;
  uStack_5c = *(uint *)((int)__s1 + (uint)*(byte *)(iVar10 + 0x17f));
  if ((((uStack_5c & 0xf0) == 0xe0) ||
      (((iRam00000068 == 0 && (*(int *)(iVar11 + 0xcc) == 0)) && ((uStack_5c & 0xff) == 0x7f)))) ||
     ((uStack_60 == uStack_5c && ((_DAT_0000007c != 0 || (*(int *)(iVar11 + 0xe0) != 0))))))
  goto LAB_c0675f3a;
  if (uVar1 == 0xf) {
    __s2 = (void *)(iVar10 + 0x200);
  }
  uStack_64 = uStack_60;
  if (*(short *)(iVar12 + 6) != 0x100) {
    if (uStack_60 == 0) goto LAB_c0676086;
    uStack_64 = 0;
    goto LAB_c0675fd0;
  }
  uVar4 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  if ((uVar4 == 0) || (-1 < (int)((uint)*(ushort *)(uVar4 + 0x30) << 0x16))) {
    if (uStack_60 != 0) {
      uStack_64 = 0;
      goto LAB_c0676154;
    }
LAB_c06762c0:
    iVar3 = inet_addr_type_dev_table(param_1,iVar10,uStack_5c);
    if (((iVar3 == 2) && (iVar11 = arp_ignore(iVar11,uStack_60,uStack_5c), iVar11 == 0)) &&
       (-1 < *(int *)(iVar10 + 0x140) << 0x18)) {
      uVar9 = *(undefined4 *)(iVar10 + 0x1d8);
LAB_c0676236:
      arp_send_dst_part_0(2,0x806,uStack_60,iVar10,uStack_5c,__s2,uVar9,__s2,uStack_64);
    }
  }
  else {
    uStack_64 = iptunnel_metadata_reply(uVar4,0x2080020);
    if (uStack_60 == 0) {
      if (*(short *)(iVar12 + 6) != 0x100) goto LAB_c0676086;
      goto LAB_c06762c0;
    }
    if (*(short *)(iVar12 + 6) != 0x100) goto LAB_c0675fd0;
LAB_c0676154:
    iVar3 = ip_route_input_noref(param_3,uStack_5c,uStack_60,0,iVar10);
    if (iVar3 != 0) goto LAB_c0675fd0;
    uVar4 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
    sVar2 = *(short *)(uVar4 + 0x5c);
    if (sVar2 != 2) {
      if (!(*(int *)(iVar11 + 0x68) != 0 && sVar2 == 1)) {
LAB_c0675fd0:
        uVar4 = neigh_lookup(&DAT_c083054c,&uStack_60,iVar10);
        if ((iRam00000054 == 0) && (*(int *)(iVar11 + 0xb8) == 0)) {
          uVar8 = 0;
LAB_c0675ff6:
          if (uVar4 == 0) goto LAB_c0676086;
LAB_c0675ffc:
          bVar14 = *(short *)(iVar12 + 6) == 0x200;
          iVar10 = *(int *)(*(int *)(uVar4 + 8) + 0x60);
          uVar5 = *(int *)(uVar4 + 0x10) + 30000 + iVar10;
          if (!bVar14) {
            iVar10 = 4;
          }
          uVar8 = uVar8 | uVar5 >> 0x1f;
          if (bVar14) {
LAB_c06762ae:
            if ((*(byte *)(param_3 + 100) & 7) == 0) {
              iVar10 = 2;
            }
            else {
              iVar10 = 4;
            }
          }
        }
        else {
          iVar11 = inet_addr_type_dev_table(param_1,iVar10,uStack_60);
          uVar5 = (uint)(iVar11 == 1);
          if (uStack_5c == uStack_60) {
            uVar8 = uVar5;
          }
          else {
            uVar8 = 0;
          }
          if (uVar8 == 0) {
            if (uVar4 == 0) {
              if (*(short *)(iVar12 + 6) != 0x200) {
                uVar5 = 0;
              }
              if (uVar5 == 0) goto LAB_c0676086;
              goto LAB_c06760d8;
            }
            goto LAB_c0675ffc;
          }
          if (*(short *)(iVar12 + 6) == 0x200) {
            uVar8 = 0;
            if (__s1 != (uint *)0x0) {
              iVar11 = memcmp(__s1,__s2,(uint)*(byte *)(iVar10 + 0x17f));
              uVar8 = (uint)(iVar11 == 0);
            }
            if (uVar4 == 0) goto LAB_c06760d8;
            uVar8 = uVar8 | (uint)(*(int *)(uVar4 + 0x10) + 30000 +
                                  *(int *)(*(int *)(uVar4 + 8) + 0x60)) >> 0x1f;
            goto LAB_c06762ae;
          }
          if (uVar4 == 0) {
LAB_c06760d8:
            uVar4 = neigh_lookup(&DAT_c083054c,&uStack_60,iVar10);
            if (uVar4 == 0) {
              uVar4 = __neigh_create(&DAT_c083054c,&uStack_60,iVar10,1);
              if (0xfffff000 < uVar4) goto LAB_c0676086;
              goto LAB_c0675ff6;
            }
            goto LAB_c0675ffc;
          }
          iVar10 = 4;
        }
        neigh_update(uVar4,__s2,iVar10,uVar8);
        piVar6 = (int *)(uVar4 + 0x14);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar10 = *piVar6;
          bVar14 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar14);
        *piVar6 = iVar10 + -1;
        if (iVar10 + -1 == 0) {
          neigh_destroy(uVar4);
        }
        goto LAB_c0676086;
      }
      iVar3 = *(int *)(uVar4 + 0xc);
      if (iVar10 == iVar3) {
        if (uStack_60 != uStack_5c) {
          iVar3 = *(int *)(iVar11 + 200);
joined_r0xc0676412:
          if (iVar3 != 0) goto LAB_c06761cc;
        }
        goto LAB_c0675fd0;
      }
      if (((_DAT_0000000c == 0) && (*(int *)(iVar11 + 0x70) == 0)) ||
         ((iVar7 = *(int *)(iVar11 + 0x9c), iVar7 != 0 &&
          ((((iVar7 == -1 || (iVar3 = *(int *)(iVar3 + 0x1bc), iVar3 == 0)) ||
            (iVar3 = *(int *)(iVar3 + 0x9c), iVar7 == iVar3)) || (iVar3 == -1)))))) {
        iVar3 = pneigh_lookup(&DAT_c083054c,param_1,&uStack_5c,iVar10,0);
        goto joined_r0xc0676412;
      }
LAB_c06761cc:
      iVar3 = neigh_event_ns(&DAT_c083054c,__s2,&uStack_60,iVar10);
      if (iVar3 != 0) {
        piVar6 = (int *)(iVar3 + 0x14);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar3 = *piVar6;
          bVar14 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar14);
        *piVar6 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          neigh_destroy();
        }
      }
      if (((-1 < *(int *)(param_3 + 0x1c) << 0x1f) && ((*(byte *)(param_3 + 100) & 7) != 0)) &&
         (*(int *)(*(int *)(iVar11 + 0x60) + 0x5c) != 0)) {
        pneigh_enqueue(&DAT_c083054c,*(int *)(iVar11 + 0x60),param_3);
        goto LAB_c067608c;
      }
      if (*(int *)(iVar10 + 0x140) << 0x18 < 0) goto LAB_c0676086;
      uVar9 = *(undefined4 *)(iVar10 + 0x1d8);
      goto LAB_c0676236;
    }
    iVar3 = arp_ignore(iVar11,uStack_60,uStack_5c);
    uVar5 = uStack_5c;
    uVar4 = uStack_60;
    if (iVar3 == 0) {
      if ((iRam00000034 == 0) && (*(int *)(iVar11 + 0x98) == 0)) {
LAB_c0676396:
        iVar11 = neigh_event_ns(&DAT_c083054c,__s2,&uStack_60,iVar10);
        if (iVar11 != 0) {
          if (-1 < *(int *)(iVar10 + 0x140) << 0x18) {
            arp_send_dst_part_0(2,0x806,uStack_60,iVar10,uStack_5c,__s2,
                                *(undefined4 *)(iVar10 + 0x1d8),__s2,uStack_64);
          }
          piVar6 = (int *)(iVar11 + 0x14);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            iVar10 = *piVar6;
            bVar14 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar14);
          *piVar6 = iVar10 + -1;
          if (iVar10 + -1 == 0) {
            neigh_destroy(iVar11);
          }
        }
      }
      else {
        mmioset(auStack_54,0,0x2c);
        uStack_38 = uVar5;
        uStack_34 = uVar4;
        uStack_58 = 0;
        uStack_4c = 0;
        uVar4 = ip_route_output_flow(&DAT_c082e2c8,&uStack_58);
        if (uVar4 < 0xfffff001) {
          if (iVar10 == *(int *)(uVar4 + 0xc)) {
            dst_release();
            goto LAB_c0676396;
          }
          iRam00000028 = iRam00000028 + 1;
          dst_release();
        }
      }
    }
  }
LAB_c0676086:
  consume_skb(param_3);
LAB_c067608c:
  dst_release(uStack_64);
  return 0;
}
