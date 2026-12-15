// 功能：把报文实际加入 nfqnetlink 队列：检查实例队列是否达上限，按 copy_mode 处理 skb（不拷贝时直接把 skb 交给用户态裁决，拷贝时构造 netlink 消息），处理 GSO、校验和，填充 nfgenmsg 与 packet_id、hook、indev/outdev、timestamp、payload 等属性，经 nfnetlink_unicast 发送给用户态并维护队列计数与丢包统计。
// 名称：__nfqnl_enqueue_packet
// 地址：0xc064b8f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064b982) */
/* WARNING: Removing unreachable block (ram,0xc064bd26) */
/* WARNING: Removing unreachable block (ram,0xc064bf4c) */
/* WARNING: Removing unreachable block (ram,0xc064bd38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __nfqnl_enqueue_packet(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  code *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  short *psStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;

  iVar10 = param_3[2];
  if (*(int *)(iVar10 + 0xc) == 0 && *(int *)(iVar10 + 8) == 0) {
    iVar11 = 0x58;
  }
  else {
    iVar11 = 0x6c;
  }
  if (((char)param_3[6] == '\a') && (uVar6 = (uint)*(ushort *)(iVar10 + 0x9a), uVar6 != 0xffff)) {
    if ((*(ushort *)(iVar10 + 0x7e) & 0x1000) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0x14;
    }
    if (uVar6 < *(ushort *)(iVar10 + 0x98)) {
      iVar11 = iVar11 + ((*(ushort *)(iVar10 + 0x98) + 7) - uVar6 & 0xfffffffc);
    }
    iVar11 = iVar11 + iVar5;
  }
  uStack_64 = param_1;
  if (((((uint)param_3[4] < 3) || ((param_3[4] == 4 && (*(int *)(iVar10 + 0x10) == 0)))) &&
      (bVar7 = *(byte *)(iVar10 + 0x65) & 3, bVar7 != 1)) &&
     (-1 < (int)((uint)*(byte *)(iVar10 + 0x66) << 0x1d))) {
    if (bVar7 == 3) {
      uStack_60 = (uint)*(ushort *)(iVar10 + 0x6c) -
                  (*(int *)(iVar10 + 0xa8) - *(int *)(iVar10 + 0xa4));
    }
    else {
      uStack_60 = 1;
    }
    iVar5 = param_3[8];
    if (bVar7 == 3) {
      uStack_60 = uStack_60 >> 0x1f;
    }
    if (*(char *)(param_2 + 0x26) != '\x02') goto LAB_c064b966;
LAB_c064bbf6:
    if (((-1 < *(int *)(param_2 + 0x28) << 0x1d) && ((*(byte *)(iVar10 + 0x65) & 3) == 3)) &&
       (iVar3 = skb_checksum_help(iVar10), iVar3 != 0)) {
      return -0xc;
    }
    uStack_74 = *(uint *)(param_2 + 0x18);
    if (*(uint *)(iVar10 + 0x54) <= *(uint *)(param_2 + 0x18)) {
      uStack_74 = *(uint *)(iVar10 + 0x54);
    }
    uStack_58 = skb_zerocopy_headlen(iVar10);
    uStack_68 = *(uint *)(iVar10 + 0x54);
    if (uStack_74 <= uStack_58) {
      uStack_58 = uStack_74;
    }
    iVar11 = iVar11 + 4 + uStack_58;
  }
  else {
    uStack_60 = 0;
    iVar5 = param_3[8];
    if (*(char *)(param_2 + 0x26) == '\x02') goto LAB_c064bbf6;
LAB_c064b966:
    uStack_58 = 0;
    uStack_68 = 0;
    uStack_74 = 0;
  }
  iStack_70 = 0;
  if (*(int *)(param_2 + 0x28) << 0x1c < 0) {
    iVar11 = iVar11 + 0x10;
  }
  if (((*(int *)(param_2 + 0x28) << 0x1b < 0) && (*(int *)(iVar10 + 0x10) != 0 && iVar10 != 0)) &&
     ((1 << *(sbyte *)(*(int *)(iVar10 + 0x10) + 0x12) & 0xffffefbfU) != 0)) {
    *(int *)(((uint)&uStack_80 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_80 & 0xffffe000) + 4) + 0x200;
    __local_bh_enable_ip(0xc064b9b0,0x200);
  }
  iVar11 = __alloc_skb(iVar11,0x2080020,0,0xffffffff);
  if (iVar11 == 0) {
    skb_tx_error(iVar10);
    return -0xc;
  }
  uStack_78 = *(uint *)(iVar11 + 0x58);
  if ((uStack_78 != 0) || (*(int *)(iVar11 + 0xa0) - *(int *)(iVar11 + 0x9c) < 0x14)) {
LAB_c064bb96:
    skb_tx_error(iVar10);
    kfree_skb(iVar11);
    return -0xc;
  }
  uStack_80 = 4;
  uStack_7c = uStack_78;
  puVar2 = (undefined4 *)__nlmsg_put(iVar11,0,0,0x300);
  if (puVar2 == (undefined4 *)0x0) goto LAB_c064bb96;
  iVar3 = param_3[6];
  *(char *)((int)puVar2 + 0x11) = (char)uStack_78;
  *(char *)(puVar2 + 4) = (char)iVar3;
  *(ushort *)((int)puVar2 + 0x12) =
       *(ushort *)(param_2 + 0x24) << 8 | *(ushort *)(param_2 + 0x24) >> 8;
  iStack_5c = __nla_reserve(iVar11,1,7);
  *(undefined2 *)(iStack_5c + 8) = *(undefined2 *)(iVar10 + 0x94);
  *(char *)(iStack_5c + 10) = (char)param_3[4];
  psStack_6c = (short *)param_3[7];
  if (psStack_6c != (short *)0x0) {
    uStack_54 = *(uint *)(psStack_6c + 0x60);
    uStack_38 = uStack_54 << 0x18 | (uStack_54 >> 8 & 0xff) << 0x10 |
                (uStack_54 >> 0x10 & 0xff) << 8 | uStack_54 >> 0x18;
    iVar3 = nla_put(iVar11,5,4,&uStack_38);
    if (iVar3 != 0) goto LAB_c064bb74;
  }
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar5 + 0xc0);
    uStack_38 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
    iVar5 = nla_put(iVar11,6,4,&uStack_38);
    if (iVar5 != 0) goto LAB_c064bb74;
  }
  uVar6 = *(uint *)(iVar10 + 0x88);
  if (uVar6 != 0) {
    uStack_38 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
    iVar5 = nla_put(iVar11,3,4,&uStack_38);
    if (iVar5 != 0) goto LAB_c064bb74;
  }
  if (((psStack_6c != (short *)0x0) && (*(int *)(iVar10 + 0x14) != 0)) &&
     (*(short *)(iVar10 + 0x9a) != *(short *)(iVar10 + 0x98))) {
    __memzero(&uStack_38,0xc);
    iVar5 = *(int *)(*(int *)(iVar10 + 0x14) + 0x13c);
    if (((iVar5 != 0) && (pcVar8 = *(code **)(iVar5 + 4), pcVar8 != (code *)0x0)) &&
       (uVar6 = (*pcVar8)(iVar10,&uStack_34), uVar6 != 0)) {
      uStack_38 = CONCAT22(uStack_38._2_2_,
                           (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff);
      iVar5 = nla_put(iVar11,9,0xc,&uStack_38);
      if (iVar5 != 0) goto LAB_c064bb74;
    }
  }
  if ((char)param_3[6] == '\a') {
    iVar5 = param_3[2];
    uVar6 = (uint)*(ushort *)(iVar5 + 0x9a);
    if (uVar6 != 0xffff) {
      if ((int)((uint)*(ushort *)(iVar5 + 0x7e) << 0x13) < 0) {
        psStack_6c = *(short **)(iVar11 + 0x9c);
        iVar3 = nla_put(iVar11,0x8013,0);
        if (psStack_6c == (short *)0x0 || iVar3 < 0) goto LAB_c064bb74;
        uStack_38 = CONCAT22(uStack_38._2_2_,
                             *(ushort *)(iVar5 + 0x7e) << 8 | *(ushort *)(iVar5 + 0x7e) >> 8);
        iVar3 = nla_put(iVar11,2,2,&uStack_38);
        if (iVar3 != 0) goto LAB_c064bb74;
        uStack_38 = CONCAT22(uStack_38._2_2_,*(undefined2 *)(iVar5 + 0x7c));
        iVar3 = nla_put(iVar11,1,2,&uStack_38);
        if (iVar3 != 0) goto LAB_c064bb74;
        *psStack_6c = (short)*(undefined4 *)(iVar11 + 0x9c) - (short)psStack_6c;
        uVar6 = (uint)*(ushort *)(iVar5 + 0x9a);
      }
      if ((uVar6 < *(ushort *)(iVar5 + 0x98)) &&
         (iVar5 = nla_put(iVar11,0x14,*(ushort *)(iVar5 + 0x98) - uVar6,
                          uVar6 + *(int *)(iVar5 + 0xa4)), iVar5 != 0)) goto LAB_c064bb74;
    }
  }
  if (*(int *)(iVar10 + 8) != 0 || *(int *)(iVar10 + 0xc) != 0) {
    ns_to_timespec64(&uStack_38);
    uStack_44 = uStack_38 << 0x18 | (uStack_38 >> 8 & 0xff) << 0x10 |
                (uStack_38 >> 0x10 & 0xff) << 8 | uStack_38 >> 0x18;
    uStack_48 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
    uVar1 = iStack_30 / 1000;
    uVar6 = (int)uVar1 >> 0x1f;
    uStack_3c = uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
    uStack_40 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
    iVar5 = nla_put(iVar11,4,0x10,&uStack_48);
    if (iVar5 != 0) goto LAB_c064bb74;
  }
  if (((*(int *)(param_2 + 0x28) << 0x1c < 0) && (iVar5 = *(int *)(iVar10 + 0x10), iVar5 != 0)) &&
     ((1 << (uint)*(byte *)(iVar5 + 0x12) & 0xffffefbfU) != 0)) {
    *(int *)(((uint)&uStack_80 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_80 & 0xffffe000) + 4) + 0x200;
    if ((*(int *)(iVar5 + 0x184) != 0) &&
       (iVar5 = *(int *)(*(int *)(iVar5 + 0x184) + 0x10), iVar5 != 0)) {
      iVar5 = *(int *)(iVar5 + 0x4c);
      uVar6 = *(uint *)(iVar5 + 0x1c);
      if (uVar6 == 0xffffffff) {
        uVar6 = 0xfffe;
      }
      uStack_38 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      iVar3 = nla_put(iVar11,0x10,4,&uStack_38);
      if (iVar3 == 0) {
        uVar6 = *(uint *)(iVar5 + 0x20);
        if (uVar6 == 0xffffffff) {
          uVar6 = 0xfffe;
        }
        uStack_38 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18;
        iVar5 = nla_put(iVar11,0x11,4,&uStack_38);
        if (iVar5 == 0) goto LAB_c064bc38;
      }
      __local_bh_enable_ip(0xc064bb6a,0x200);
      goto LAB_c064bb74;
    }
LAB_c064bc38:
    __local_bh_enable_ip(0xc064bc38,0x200);
  }
  if (iStack_70 != 0) {
    uStack_80 = 0xc;
    iVar5 = (*_DAT_00000008)(iVar11,iStack_70,uStack_4c,0xb);
    if (iVar5 < 0) goto LAB_c064bb74;
  }
  if (uStack_74 < uStack_68) {
    uStack_38 = uStack_68 << 0x18 | (uStack_68 >> 8 & 0xff) << 0x10 |
                (uStack_68 >> 0x10 & 0xff) << 8 | uStack_68 >> 0x18;
    iVar5 = nla_put(iVar11,0xd,4,&uStack_38);
    if (iVar5 != 0) goto LAB_c064bb74;
    bVar7 = *(byte *)(iVar10 + 0x65);
  }
  else {
    bVar7 = *(byte *)(iVar10 + 0x65);
  }
  if ((bVar7 & 3) == 3) {
    if (*(short *)(*(int *)(iVar10 + 0xa0) + 2) == 0) {
      uStack_38 = 0x1000000;
    }
    else {
      uStack_38 = 0x3000000;
    }
LAB_c064bc84:
    iVar5 = nla_put(iVar11,0xe,4,&uStack_38);
    if (iVar5 != 0) goto LAB_c064bb74;
  }
  else {
    if (uStack_60 != 0) {
      if (*(short *)(*(int *)(iVar10 + 0xa0) + 2) == 0) {
        uStack_38 = 0x4000000;
      }
      else {
        uStack_38 = 0x6000000;
      }
      goto LAB_c064bc84;
    }
    if (*(short *)(*(int *)(iVar10 + 0xa0) + 2) != 0) {
      uStack_38 = 0x2000000;
      goto LAB_c064bc84;
    }
  }
  uVar6 = uStack_58;
  if (uStack_74 != 0) {
    if (*(int *)(iVar11 + 0x58) == 0) {
      uStack_78 = *(int *)(iVar11 + 0xa0) - *(int *)(iVar11 + 0x9c);
    }
    if (uStack_58 + 4 <= uStack_78) {
      psVar4 = (short *)skb_put(iVar11,4);
      psVar4[1] = 10;
      *psVar4 = (short)uStack_74 + 4;
      iVar5 = skb_zerocopy(iVar11,iVar10,uStack_74,uVar6);
      if (iVar5 == 0) goto LAB_c064bcd8;
    }
LAB_c064bb74:
    skb_tx_error(iVar10);
    kfree_skb(iVar11);
    iVar10 = net_ratelimit();
    if (iVar10 != 0) {
      printk(&DAT_c0785e50);
    }
    return -0xc;
  }
LAB_c064bcd8:
  *puVar2 = *(undefined4 *)(iVar11 + 0x54);
  *(int *)(((uint)&uStack_80 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_80 & 0xffffe000) + 4) + 0x200;
  if (*(uint *)(param_2 + 0x2c) < *(uint *)(param_2 + 0x14)) {
    uVar6 = *(int *)(param_2 + 0x30) + 1;
    *(uint *)(param_2 + 0x30) = uVar6;
    param_3[3] = uVar6;
    *(uint *)(iStack_5c + 4) =
         uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
         uVar6 >> 0x18;
    iVar10 = nfnetlink_unicast(iVar11,uStack_64,*(undefined4 *)(param_2 + 0x10),0x40);
    if (-1 < iVar10) {
      piVar9 = *(int **)(param_2 + 0x38);
      *(int **)(param_2 + 0x38) = param_3;
      *param_3 = param_2 + 0x34;
      param_3[1] = (int)piVar9;
      *piVar9 = (int)param_3;
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 1;
      __local_bh_enable_ip(0xc064be7a,0x200);
      return 0;
    }
    if (-1 < *(int *)(param_2 + 0x28) << 0x1f) {
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      __local_bh_enable_ip(0xc064bf3a,0x200);
      return iVar10;
    }
    __local_bh_enable_ip(0xc064bf3a,0x200);
  }
  else {
    if (-1 < *(int *)(param_2 + 0x28) << 0x1f) {
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
      iVar10 = net_ratelimit();
      if (iVar10 == 0) {
        kfree_skb(iVar11);
        __local_bh_enable_ip(0xc064bf3a,0x200);
        return -0x69;
      }
      printk(&DAT_c0785e7c,*(undefined4 *)(param_2 + 0x2c));
      kfree_skb(iVar11);
      __local_bh_enable_ip(0xc064bf3a,0x200);
      return -0x69;
    }
    kfree_skb(iVar11);
    __local_bh_enable_ip(0xc064bf3a,0x200);
  }
  nf_reinject(param_3,1);
  return 0;
}
