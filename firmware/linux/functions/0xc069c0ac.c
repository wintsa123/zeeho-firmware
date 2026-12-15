// 功能：IPv6 输入处理：校验路由/策略、提取上层头、分发 raw/icmp/tcp/udp 或本地交付。
// 名称：ip6_input_finish
// 地址：0xc069c0ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_input_finish(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  undefined1 auStack_30 [4];
  int iStack_2c;

  iVar5 = *(int *)(param_3 + 0xa8);
  uVar6 = *(uint *)(param_3 + 0x54);
  uVar8 = (*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x96)) - iVar5;
  iVar11 = *(int *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 200);
  iStack_2c = param_1;
  if (uVar6 < uVar8) {
LAB_c069c1b8:
    if (iVar11 != 0) {
      *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
      iVar5 = *(int *)(iVar11 + 0x160);
      uVar6 = *(uint *)(iVar5 + 0x68);
      *(uint *)(iVar5 + 0x68) = uVar6 + 1;
      *(uint *)(iVar5 + 0x6c) = *(int *)(iVar5 + 0x6c) + (uint)(0xfffffffe < uVar6);
      __local_bh_enable_ip(0xc069c1be,0x200);
    }
    *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
    iVar5 = *(int *)(iStack_2c + 0xfc);
    uVar6 = *(uint *)(iVar5 + 0x68);
    *(uint *)(iVar5 + 0x68) = uVar6 + 1;
    *(uint *)(iVar5 + 0x6c) = *(int *)(iVar5 + 0x6c) + (uint)(0xfffffffe < uVar6);
    __local_bh_enable_ip(0xc069c1ec,0x200);
    kfree_skb(param_3);
    return 0;
  }
  iVar10 = 0;
  do {
    if (uVar6 - *(int *)(param_3 + 0x58) < uVar8) {
      iVar5 = __pskb_pull_tail(param_3,(*(int *)(param_3 + 0x58) + uVar8) - uVar6);
      if (iVar5 == 0) goto LAB_c069c1b8;
      iVar5 = *(int *)(param_3 + 0xa8);
      uVar6 = *(uint *)(param_3 + 0x54);
    }
    *(uint *)(param_3 + 0xa8) = iVar5 + uVar8;
    *(uint *)(param_3 + 0x54) = uVar6 - uVar8;
    if (iVar5 + uVar8 == 0) goto LAB_c069c1b8;
    uVar3 = *(ushort *)(param_3 + 0x26);
    uVar6 = (uint)*(byte *)(*(int *)(param_3 + 0xa4) + (uint)uVar3 +
                           (uint)*(ushort *)(param_3 + 0x98));
    do {
      iVar5 = raw6_local_deliver(param_3,uVar6);
      iVar9 = *(int *)(&DAT_c0803248 + uVar6 * 4);
      if (iVar9 == 0) {
        if (iVar5 != 0) {
          if (iVar11 != 0) {
            *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
            iVar5 = *(int *)(iVar11 + 0x160);
            uVar6 = *(uint *)(iVar5 + 0x18);
            *(uint *)(iVar5 + 0x18) = uVar6 + 1;
            *(uint *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + (uint)(0xfffffffe < uVar6);
            __local_bh_enable_ip(0xc069c408,0x200);
          }
          *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
          iVar5 = *(int *)(iStack_2c + 0xfc);
          uVar6 = *(uint *)(iVar5 + 0x18);
          *(uint *)(iVar5 + 0x18) = uVar6 + 1;
          *(uint *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + (uint)(0xfffffffe < uVar6);
          __local_bh_enable_ip(0xc069c436,0x200);
          consume_skb(param_3);
          return 0;
        }
        if (((*(int *)(param_3 + 0x50) == 0) ||
            (uVar2 = *(ushort *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x30), uVar4 = uVar2 & 4
            , (uVar2 & 4) != 0)) ||
           (iVar5 = __xfrm_policy_check(uVar4,uVar4,param_3,10), iVar5 != 0)) {
          if (iVar11 != 0) {
            *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
            iVar5 = *(int *)(iVar11 + 0x160);
            uVar6 = *(uint *)(iVar5 + 0x58);
            *(uint *)(iVar5 + 0x58) = uVar6 + 1;
            *(uint *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x5c) + (uint)(0xfffffffe < uVar6);
            __local_bh_enable_ip(0xc069c2fe,0x200);
          }
          *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
          iVar5 = *(int *)(iStack_2c + 0xfc);
          uVar6 = *(uint *)(iVar5 + 0x58);
          *(uint *)(iVar5 + 0x58) = uVar6 + 1;
          *(uint *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x5c) + (uint)(0xfffffffe < uVar6);
          __local_bh_enable_ip(0xc069c32c,0x200);
          icmpv6_send(param_3,4,1,(uint)uVar3);
        }
        kfree_skb(param_3);
        return 0;
      }
      iVar5 = *(int *)(iVar9 + 0xc);
      if (iVar10 == 0) {
        if (iVar5 << 0x1e < 0) {
          bVar12 = *(byte *)(param_3 + 0x65) & 3;
          iVar5 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
          if (bVar12 == 2) {
            uVar7 = *(uint *)(param_3 + 0x6c);
            uVar8 = csum_partial(iVar5,(uint)*(ushort *)(param_3 + 0x96) -
                                       (uint)*(ushort *)(param_3 + 0x98),0);
            iVar5 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
            *(uint *)(param_3 + 0x6c) = uVar7 + ~uVar8 + (uint)CARRY4(uVar7,~uVar8);
            cVar1 = *(char *)(iVar5 + 0x18);
          }
          else {
            if ((bVar12 == 3) &&
               ((int)((*(int *)(param_3 + 0xa4) - *(int *)(param_3 + 0xa8)) +
                     (uint)*(ushort *)(param_3 + 0x6c)) < 0)) {
              *(byte *)(param_3 + 0x65) = *(byte *)(param_3 + 0x65) & 0xfc;
            }
            cVar1 = *(char *)(iVar5 + 0x18);
          }
          if (cVar1 == -1) {
            iVar10 = ipv6_chk_mcast_addr(*(undefined4 *)(param_3 + 0x14),iVar5 + 0x18,iVar5 + 8);
            if (iVar10 != 0) {
              iVar5 = *(int *)(iVar9 + 0xc);
              goto LAB_c069c118;
            }
            if (uVar6 != 0x3a) goto LAB_c069c1b8;
            uVar6 = (uint)*(ushort *)(param_3 + 0x98);
            iVar5 = *(int *)(param_3 + 0xa4);
            iVar10 = *(ushort *)(param_3 + 0x96) - uVar6;
            uVar8 = *(uint *)(param_3 + 0x54);
            uVar7 = ((iVar5 + uVar6) - *(int *)(param_3 + 0xa8)) + iVar10 + 8;
            if (uVar8 - *(int *)(param_3 + 0x58) < uVar7) {
              if ((uVar8 < uVar7) ||
                 (iVar5 = __pskb_pull_tail(param_3,(*(int *)(param_3 + 0x58) - uVar8) + uVar7),
                 iVar5 == 0)) goto LAB_c069c1b8;
              iVar5 = *(int *)(param_3 + 0xa4);
              uVar6 = (uint)*(ushort *)(param_3 + 0x98);
            }
            bVar12 = *(byte *)(iVar5 + uVar6 + iVar10);
            if (bVar12 < 0x85) {
              if (bVar12 < 0x82) goto LAB_c069c1b8;
            }
            else if (bVar12 != 0x8f) goto LAB_c069c1b8;
          }
          iVar5 = *(int *)(iVar9 + 0xc);
          iVar10 = 1;
        }
      }
      else if (-1 < iVar5 << 0x1e) goto LAB_c069c1b8;
LAB_c069c118:
      if ((((-1 < iVar5 << 0x1f) && (*(int *)(param_3 + 0x50) != 0)) &&
          (uVar2 = *(ushort *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x30), uVar4 = uVar2 & 4,
          (uVar2 & 4) == 0)) && (iVar5 = __xfrm_policy_check(uVar4,uVar4,param_3,10), iVar5 == 0))
      goto LAB_c069c1b8;
      uVar6 = (**(code **)(iVar9 + 4))(param_3);
      if ((int)uVar6 < 1) {
        if (uVar6 == 0) {
          if (iVar11 != 0) {
            *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
            iVar5 = *(int *)(iVar11 + 0x160);
            uVar6 = *(uint *)(iVar5 + 0x18);
            *(uint *)(iVar5 + 0x18) = uVar6 + 1;
            *(uint *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + (uint)(0xfffffffe < uVar6);
            __local_bh_enable_ip(0xc069c37e,0x200);
          }
          *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
          iVar5 = *(int *)(iStack_2c + 0xfc);
          uVar6 = *(uint *)(iVar5 + 0x18);
          *(uint *)(iVar5 + 0x18) = uVar6 + 1;
          *(uint *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + (uint)(0xfffffffe < uVar6);
          __local_bh_enable_ip(0xc069c3ac,0x200);
        }
        return 0;
      }
    } while (*(int *)(iVar9 + 0xc) << 0x1e < 0);
    iVar5 = *(int *)(param_3 + 0xa8);
    uVar6 = *(uint *)(param_3 + 0x54);
    uVar8 = (*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x96)) - iVar5;
    iVar11 = *(int *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 200);
    if (uVar6 < uVar8) goto LAB_c069c1b8;
  } while( true );
}
