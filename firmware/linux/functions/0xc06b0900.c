// 功能：ICMPv6 报文主接收：校验长度与校验和，按类型分发给 echo、MLD、NDISC、错误通知和 ping 处理逻辑。
// 名称：icmpv6_rcv
// 地址：0xc06b0900
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 icmpv6_rcv(int param_1)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  uint uVar13;
  int iVar14;

  iVar14 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
  if (((*(int *)(param_1 + 0x50) != 0) &&
      (uVar1 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30), uVar7 = uVar1 & 4,
      (uVar1 & 4) == 0)) && (iVar10 = __xfrm_policy_check(uVar7,uVar7,param_1,10), iVar10 == 0)) {
    iVar10 = *(int *)(param_1 + 0x50);
    if ((iVar10 == 0) ||
       (-1 < (int)((uint)*(byte *)(*(int *)(iVar10 + (*(int *)(iVar10 + 4) + 1) * 4) + 0x99) << 0x1b
                  ))) goto switchD_c06b0a12_caseD_84;
    uVar13 = *(uint *)(param_1 + 0x54);
    if ((uVar13 - *(int *)(param_1 + 0x58) < 0x30) &&
       ((uVar13 < 0x30 ||
        (iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x30) - uVar13), iVar10 == 0)
        ))) goto switchD_c06b0a12_caseD_84;
    sVar2 = *(short *)(param_1 + 0x98);
    sVar5 = (short)*(undefined4 *)(param_1 + 0xa4);
    sVar4 = (short)*(undefined4 *)(param_1 + 0xa8);
    sVar12 = sVar4 - sVar5;
    *(short *)(param_1 + 0x98) = sVar12 + 8;
    if ((*(int *)(param_1 + 0x50) != 0) &&
       (uVar1 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30), (uVar1 & 4) == 0)) {
      iVar10 = __xfrm_policy_check(uVar1 & 4,4,param_1,10);
      if (iVar10 == 0) goto switchD_c06b0a12_caseD_84;
      sVar12 = (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
    }
    *(short *)(param_1 + 0x98) = sVar12 + ((sVar5 + sVar2) - sVar4);
  }
  if (iVar14 != 0) {
    piVar9 = (int *)(*(int *)(iVar14 + 0x164) + 4);
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      bVar3 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar3);
    *piVar9 = *piVar9 + 1;
  }
  _SUB_00000004 = _SUB_00000004 + 1;
  bVar6 = *(byte *)(param_1 + 0x65) & 3;
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb;
  if (bVar6 == 1) {
    bVar6 = *(byte *)(param_1 + 0x66);
    *(byte *)(param_1 + 0x66) = bVar6 | 4;
    if ((bVar6 & 0x30) == 0) {
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    }
    else {
      *(byte *)(param_1 + 0x66) = bVar6 & 0xcf | 4 | (byte)((((bVar6 & 0x3f) >> 4) + 3 & 3) << 4);
    }
LAB_c06b098a:
    uVar13 = *(uint *)(param_1 + 0x54);
    if (7 < uVar13) {
      if (uVar13 - *(int *)(param_1 + 0x58) < 8) {
        iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 8) - uVar13);
        if (iVar10 == 0) goto LAB_c06b0ac6;
        uVar13 = *(uint *)(param_1 + 0x54);
      }
      *(uint *)(param_1 + 0x54) = uVar13 - 8;
      iVar10 = *(int *)(param_1 + 0xa8) + 8;
      *(int *)(param_1 + 0xa8) = iVar10;
      if (iVar10 != 0) {
        iVar10 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
        bVar6 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
        uVar13 = (uint)bVar6;
        piVar9 = (int *)(uVar13 << 2);
        if (iVar14 != 0) {
          piVar9 = (int *)(uVar13 * 4);
          piVar11 = (int *)(*(int *)(iVar14 + 0x168) + (int)piVar9);
          HintPreloadData(piVar11);
          do {
            ExclusiveAccess(piVar11);
            bVar3 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar3);
          *piVar11 = *piVar11 + 1;
        }
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          bVar3 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar3);
        *piVar9 = *piVar9 + 1;
        if (uVar13 < 0x94) {
          if ((char)bVar6 < '\0') {
            switch(uVar13) {
            case 0x80:
              icmpv6_echo_reply(param_1);
              break;
            case 0x81:
              iVar14 = ping_rcv(param_1);
              if (iVar14 != 0) {
                consume_skb(param_1);
                return 0;
              }
              break;
            case 0x82:
              igmp6_event_query(param_1);
              break;
            case 0x83:
              igmp6_event_report(param_1);
              break;
            case 0x84:
            case 0x8b:
            case 0x8c:
            case 0x8f:
            case 0x90:
            case 0x91:
            case 0x92:
            case 0x93:
              break;
            case 0x85:
            case 0x86:
            case 0x87:
            case 0x88:
            case 0x89:
              ndisc_rcv(param_1);
              break;
            default:
              goto switchD_c06b0a12_caseD_8a;
            }
            goto switchD_c06b0a12_caseD_84;
          }
          if (uVar13 == 2) {
            uVar8 = *(uint *)(param_1 + 0x54);
            if ((uVar8 - *(int *)(param_1 + 0x58) < 0x28) &&
               ((uVar8 < 0x28 ||
                (iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x28) - uVar8),
                iVar10 == 0)))) goto LAB_c06b0ac6;
            iVar10 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
          }
        }
        else {
switchD_c06b0a12_caseD_8a:
          if ((char)bVar6 < '\0') goto switchD_c06b0a12_caseD_84;
        }
        icmpv6_notify(param_1,uVar13,*(undefined1 *)(iVar10 + 1),*(undefined4 *)(iVar10 + 4));
        goto switchD_c06b0a12_caseD_84;
      }
    }
  }
  else {
    if ((bVar6 == 3) &&
       (-1 < (int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                  (uint)*(ushort *)(param_1 + 0x6c)))) {
LAB_c06b097e:
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
      goto LAB_c06b098a;
    }
    uVar13 = *(uint *)(param_1 + 0x54);
    iVar10 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    uVar13 = __csum_ipv6_magic(iVar10 + 8,iVar10 + 0x18,
                               uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                               (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18,0x3a000000,0);
    uVar13 = ~(~(uVar13 + (uVar13 >> 0x10 | uVar13 << 0x10)) >> 0x10);
    if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
      uVar8 = (uint)CARRY4(*(uint *)(param_1 + 0x6c),uVar13) + *(uint *)(param_1 + 0x6c) + uVar13;
      if (~(uVar8 + (uVar8 >> 0x10 | uVar8 * 0x10000)) >> 0x10 == 0) goto LAB_c06b097e;
LAB_c06b0a7c:
      *(uint *)(param_1 + 0x6c) = uVar13;
      iVar10 = __skb_checksum_complete(param_1);
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (iVar10 == 0) << 2;
      if (iVar10 == 0) goto LAB_c06b098a;
    }
    else if (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x19)) goto LAB_c06b0a7c;
    if (iVar14 != 0) {
      piVar9 = (int *)(*(int *)(iVar14 + 0x164) + 0x14);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        bVar3 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar3);
      *piVar9 = *piVar9 + 1;
    }
    iRam00000014 = iRam00000014 + 1;
  }
LAB_c06b0ac6:
  if (iVar14 != 0) {
    piVar9 = (int *)(*(int *)(iVar14 + 0x164) + 8);
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      bVar3 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar3);
    *piVar9 = *piVar9 + 1;
  }
  _DAT_00000008 = _DAT_00000008 + 1;
switchD_c06b0a12_caseD_84:
  kfree_skb(param_1);
  return 0;
}
