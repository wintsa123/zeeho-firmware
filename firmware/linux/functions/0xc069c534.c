// 功能：IPv6 报文接收入口：校验版本/长度、解析 hop-by-hop、统计并交给 ip6_rcv_finish。
// 名称：ipv6_rcv
// 地址：0xc069c534
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ipv6_rcv(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined1 auStack_50 [4];
  int iStack_4c;

  if ((*(byte *)(param_1 + 100) & 7) == 3) goto LAB_c069c7ac;
  iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x160);
    uVar5 = *(uint *)(iVar7 + 8);
    *(uint *)(iVar7 + 8) = uVar5 + 1;
    uVar3 = *(uint *)(iVar7 + 0x10);
    *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + (uint)(0xfffffffe < uVar5);
    uVar5 = *(uint *)(param_1 + 0x54);
    *(uint *)(iVar7 + 0x10) = uVar3 + uVar5;
    *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (uint)CARRY4(uVar3,uVar5);
  }
  bVar11 = 0xfffffffe < _DAT_00000008;
  _DAT_00000008 = _DAT_00000008 + 1;
  _DAT_0000000c = _DAT_0000000c + (uint)bVar11;
  bVar11 = CARRY4(_DAT_00000010,*(uint *)(param_1 + 0x54));
  _DAT_00000010 = _DAT_00000010 + *(uint *)(param_1 + 0x54);
  iRam00000014 = iRam00000014 + (uint)bVar11;
  if (*(int *)(param_1 + 0xb0) == 1) {
    if (param_1 == 0) goto LAB_c069c748;
LAB_c069c5b0:
    if (iVar8 != 0) {
      if (*(int *)(iVar8 + 0x11c) == 0) {
        __memzero(param_1 + 0x18,0x14);
        uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
        if ((uVar3 == 0) || ((int)((uint)*(ushort *)(uVar3 + 0x30) << 0x16) < 0)) {
          uVar6 = *(undefined4 *)(param_2 + 0xc0);
        }
        else {
          uVar6 = *(undefined4 *)(**(int **)(uVar3 + 200) + 0xc0);
        }
        uVar3 = *(uint *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x18) = uVar6;
        if ((uVar3 - *(int *)(param_1 + 0x58) < 0x28) &&
           ((uVar3 < 0x28 ||
            (iVar7 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x28) - uVar3), iVar7 == 0
            )))) {
LAB_c069c7fe:
          *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
          iVar8 = *(int *)(iVar8 + 0x160);
          uVar3 = *(uint *)(iVar8 + 0x38);
          *(uint *)(iVar8 + 0x38) = uVar3 + 1;
          *(uint *)(iVar8 + 0x3c) = *(int *)(iVar8 + 0x3c) + (uint)(0xfffffffe < uVar3);
          __local_bh_enable_ip(0xc069c7fe,0x200);
          *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
          uVar6 = 0xc069c7fe;
        }
        else {
          uVar3 = (uint)*(ushort *)(param_1 + 0x98);
          iVar4 = *(int *)(param_1 + 0xa4);
          iVar7 = iVar4 + uVar3;
          if ((*(byte *)(iVar4 + uVar3) & 0xf0) != 0x60) goto LAB_c069c7fe;
          uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 4);
          iVar9 = *(int *)(iVar8 + 0x160) + ((*(ushort *)(iVar4 + uVar3) >> 8 & 0x3f) >> 4) * 8;
          uVar5 = *(uint *)(iVar9 + 0x100);
          if (uVar10 == 0) {
            uVar10 = 1;
          }
          *(uint *)(iVar9 + 0x100) = uVar5 + uVar10;
          *(uint *)(iVar9 + 0x104) = *(int *)(iVar9 + 0x104) + (uint)CARRY4(uVar5,uVar10);
          uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 4);
          iVar4 = ((*(ushort *)(iVar4 + uVar3) >> 8 & 0x3f) >> 4) * 8;
          if (uVar5 == 0) {
            uVar5 = 1;
          }
          uVar3 = *(uint *)(iVar4 + 0x100);
          *(uint *)(iVar4 + 0x100) = uVar3 + uVar5;
          *(uint *)(iVar4 + 0x104) = *(int *)(iVar4 + 0x104) + (uint)CARRY4(uVar3,uVar5);
          if (-1 < *(int *)(param_2 + 0x140) << 0x1c) {
            iStack_4c = *(int *)(iVar7 + 0x24);
            uVar3 = *(uint *)(iVar7 + 0x18);
            if (((*(int *)(iVar7 + 0x1c) != 0 || uVar3 != 0) || *(int *)(iVar7 + 0x20) != 0) ||
                iStack_4c != 0x1000000) {
              uVar5 = *(byte *)(param_1 + 100) & 7;
              if (uVar5 == 5) goto LAB_c069c85c;
              if ((uVar3 & 0xff) != 0xff) goto LAB_c069c6b6;
              if (((*(byte *)(iVar7 + 0x19) & 0xf) != 1) && ((*(byte *)(iVar7 + 0x19) & 0xf) != 0))
              goto LAB_c069c6c6;
            }
            goto LAB_c069c7fe;
          }
          uVar5 = *(byte *)(param_1 + 100) & 7;
          if (uVar5 == 5) {
            uVar3 = *(uint *)(iVar7 + 0x18);
LAB_c069c85c:
            if ((uVar3 & 0xff) == 0xff) goto LAB_c069c7f2;
          }
          else if (*(char *)(iVar7 + 0x18) == -1) {
LAB_c069c7f2:
            if ((*(byte *)(iVar7 + 0x19) & 0xf) == 0) goto LAB_c069c7fe;
          }
          else {
LAB_c069c6b6:
            if ((uVar5 - 1 < 2) && (*(int *)(iVar8 + 0x120) != 0)) goto LAB_c069c7fe;
          }
LAB_c069c6c6:
          if (((*(uint *)(iVar7 + 8) & 0xff) == 0xff) ||
             (*(int *)(iVar7 + 0x10) == -0x10000 &&
              (*(int *)(iVar7 + 0xc) == 0 && *(uint *)(iVar7 + 8) == 0))) goto LAB_c069c7fe;
          uVar2 = *(ushort *)(param_1 + 0x98);
          *(undefined2 *)(param_1 + 0x26) = 6;
          *(ushort *)(param_1 + 0x96) = uVar2 + 0x28;
          uVar3 = (*(ushort *)(iVar7 + 4) & 0xff) << 8 | (uint)(*(ushort *)(iVar7 + 4) >> 8);
          if ((uVar3 == 0) && (*(char *)(iVar7 + 6) == '\0')) {
LAB_c069c872:
            iVar7 = ipv6_parse_hopopts(param_1);
            if (iVar7 < 0) {
              *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
              iVar8 = *(int *)(iVar8 + 0x160);
              uVar3 = *(uint *)(iVar8 + 0x38);
              *(uint *)(iVar8 + 0x38) = uVar3 + 1;
              *(uint *)(iVar8 + 0x3c) = *(int *)(iVar8 + 0x3c) + (uint)(0xfffffffe < uVar3);
              __local_bh_enable_ip(0xc069c87e,0x200);
              *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
              bVar11 = 0xfffffffe < uRam00000038;
              uRam00000038 = uRam00000038 + 1;
              iRam0000003c = iRam0000003c + (uint)bVar11;
              __local_bh_enable_ip(0xc069c87e,0x200);
              return 1;
            }
LAB_c069c71c:
            if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
              if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc069c974);
                (*pcVar1)();
              }
            }
            else {
              (**(code **)(param_1 + 0x4c))(param_1);
              *(undefined4 *)(param_1 + 0x4c) = 0;
              *(undefined4 *)(param_1 + 0x10) = 0;
            }
            uVar6 = ip6_rcv_finish(&DAT_c082e2c8,0,param_1);
            return uVar6;
          }
          uVar3 = uVar3 + 0x28;
          if (*(uint *)(param_1 + 0x54) < uVar3) {
            *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
            iVar8 = *(int *)(iVar8 + 0x160);
            uVar3 = *(uint *)(iVar8 + 0x60);
            *(uint *)(iVar8 + 0x60) = uVar3 + 1;
            *(uint *)(iVar8 + 100) = *(int *)(iVar8 + 100) + (uint)(0xfffffffe < uVar3);
            __local_bh_enable_ip(0xc069c90e,0x200);
            *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
            bVar11 = 0xfffffffe < uRam00000060;
            uRam00000060 = uRam00000060 + 1;
            iRam00000064 = iRam00000064 + (uint)bVar11;
            __local_bh_enable_ip(0xc069c90e,0x200);
            goto LAB_c069c7ac;
          }
          if (uVar3 == *(uint *)(param_1 + 0x54)) {
LAB_c069c70e:
            if (*(char *)((uint)uVar2 + *(int *)(param_1 + 0xa4) + 6) != '\0') goto LAB_c069c71c;
            goto LAB_c069c872;
          }
          iVar7 = pskb_trim_rcsum_slow(param_1);
          if (iVar7 == 0) {
            uVar2 = *(ushort *)(param_1 + 0x98);
            goto LAB_c069c70e;
          }
          *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
          iVar8 = *(int *)(iVar8 + 0x160);
          uVar3 = *(uint *)(iVar8 + 0x38);
          *(uint *)(iVar8 + 0x38) = uVar3 + 1;
          *(uint *)(iVar8 + 0x3c) = *(int *)(iVar8 + 0x3c) + (uint)(0xfffffffe < uVar3);
          __local_bh_enable_ip(0xc069c9b8,0x200);
          *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
          uVar6 = 0xc069c9b8;
        }
        bVar11 = 0xfffffffe < uRam00000038;
        uRam00000038 = uRam00000038 + 1;
        iRam0000003c = iRam0000003c + (uint)bVar11;
        __local_bh_enable_ip(uVar6,0x200);
        goto LAB_c069c7ac;
      }
      goto LAB_c069c74e;
    }
  }
  else {
    iVar7 = skb_clone(param_1,0x2080020);
    if (iVar7 != 0) {
      consume_skb();
      param_1 = iVar7;
      goto LAB_c069c5b0;
    }
    kfree_skb(param_1);
LAB_c069c748:
    param_1 = 0;
    if (iVar8 != 0) {
      param_1 = 0;
LAB_c069c74e:
      *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
      iVar8 = *(int *)(iVar8 + 0x160);
      uVar3 = *(uint *)(iVar8 + 0x68);
      *(uint *)(iVar8 + 0x68) = uVar3 + 1;
      *(uint *)(iVar8 + 0x6c) = *(int *)(iVar8 + 0x6c) + (uint)(0xfffffffe < uVar3);
      __local_bh_enable_ip(0xc069c74e,0x200);
    }
  }
  *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
  bVar11 = 0xfffffffe < uRam00000068;
  uRam00000068 = uRam00000068 + 1;
  iRam0000006c = iRam0000006c + (uint)bVar11;
  __local_bh_enable_ip(0xc069c77c,0x200);
LAB_c069c7ac:
  kfree_skb(param_1);
  return 1;
}
