// 功能：把 ICMPv6 通知报文交给上层协议处理：跳过扩展头后调用 raw6_icmp_error。
// 名称：icmpv6_notify
// 地址：0xc06b07f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icmpv6_notify(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  byte bStack_23;
  undefined1 auStack_22 [6];

  uVar7 = *(uint *)(param_1 + 0x54);
  if ((0x27 < uVar7 - *(int *)(param_1 + 0x58)) ||
     ((0x27 < uVar7 &&
      (iVar2 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x28) - uVar7), iVar2 != 0)))) {
    bStack_23 = *(byte *)(*(int *)(param_1 + 0xa8) + 6);
    iVar2 = ipv6_ext_hdr();
    if (iVar2 == 0) {
      uVar7 = 0x30;
      iVar2 = 0x28;
    }
    else {
      iVar2 = ipv6_skip_exthdr(param_1,0x28,&bStack_23,auStack_22);
      if (iVar2 < 0) goto LAB_c06b08ac;
      uVar7 = iVar2 + 8;
    }
    uVar4 = *(uint *)(param_1 + 0x54);
    if ((uVar7 <= uVar4 - *(int *)(param_1 + 0x58)) ||
       ((uVar7 <= uVar4 &&
        (iVar3 = __pskb_pull_tail(param_1,uVar7 + (*(int *)(param_1 + 0x58) - uVar4)), iVar3 != 0)))
       ) {
      if ((*(int *)(&DAT_c0803248 + (short)(ushort)bStack_23 * 4) != 0) &&
         (pcVar6 = *(code **)(*(int *)(&DAT_c0803248 + (short)(ushort)bStack_23 * 4) + 8),
         pcVar6 != (code *)0x0)) {
        (*pcVar6)(param_1,0,param_2,param_3,iVar2,param_4);
      }
      raw6_icmp_error(param_1,bStack_23,param_2,param_3,iVar2,param_4);
      return;
    }
  }
LAB_c06b08ac:
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
  if (iVar2 != 0) {
    piVar5 = (int *)(*(int *)(iVar2 + 0x164) + 8);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  _DAT_00000008 = _DAT_00000008 + 1;
  return;
}
