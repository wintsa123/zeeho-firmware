// 功能：发送 NDP 邻居通告（NA）：构造 ICMPv6 NA 报文、填写目标地址与链路层地址选项，校验后发送。
// 名称：ndisc_send_na
// 地址：0xc06aac30
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_send_na(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4,byte param_5,
                  byte param_6,byte param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 auStack_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar9 = (uint)param_6;
  iVar2 = ipv6_get_ifaddr(&DAT_c082e2c8,param_3,param_1,1);
  if (iVar2 == 0) {
    puVar10 = auStack_48;
    iVar2 = 0;
    if ((1 << DAT_00000012 & 0xffffefbfU) != 0) {
      iVar2 = iRam000001c8;
    }
    iVar2 = ipv6_dev_get_saddr(&DAT_c082e2c8,param_1,param_2,
                               (*(ushort *)(iVar2 + 0x3e) & 0x3ff) >> 7,puVar10);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    if ((*(uint *)(iVar2 + 0x24) & 4) != 0) {
      uVar9 = 0;
    }
    param_7 = *(int *)(*(int *)(iVar2 + 100) + 0x128) != 0 || param_7 != 0;
    piVar4 = (int *)(iVar2 + 0x1c);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    puVar10 = param_3;
    if (iVar2 + -1 == 0) {
      inet6_ifa_finish_destroy();
    }
  }
  if (*(byte *)(param_1 + 0x17f) == 0) {
    param_7 = 0;
  }
  else {
    param_7 = param_7 & 1;
  }
  if (param_7 == 0) {
    iVar2 = ndisc_alloc_skb(param_1,0x18);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)skb_put(iVar2,0x18);
      uStack_38 = *param_3;
      uStack_34 = param_3[1];
      uStack_30 = param_3[2];
      uStack_2c = param_3[3];
      *puVar3 = 0;
      puVar3[1] = 0;
      *(byte *)(puVar3 + 1) =
           (byte)((uVar9 & 1) << 5) | (byte)((param_5 & 1) << 6) | (byte)((param_4 & 1) << 7);
      *(undefined1 *)puVar3 = 0x88;
      puVar3[2] = uStack_38;
      puVar3[3] = uStack_34;
      puVar3[4] = uStack_30;
      puVar3[5] = uStack_2c;
LAB_c06aacfc:
      ndisc_send_skb(iVar2,param_2,puVar10);
      return;
    }
  }
  else {
    if (*(short *)(param_1 + 0x154) == 0x20) {
      iVar2 = 2;
    }
    else {
      iVar2 = 0;
    }
    uVar8 = *(byte *)(param_1 + 0x17f) + 9 + iVar2 & 0xfffffff8;
    if ((*(int *)(param_1 + 0x138) != 0) &&
       (pcVar7 = *(code **)(*(int *)(param_1 + 0x138) + 0xc), pcVar7 != (code *)0x0)) {
      iVar2 = (*pcVar7)(param_1,0x88,0,0,0);
      uVar8 = uVar8 + iVar2;
    }
    iVar2 = ndisc_alloc_skb(param_1,uVar8 + 0x18);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)skb_put(iVar2,0x18);
      uStack_38 = *param_3;
      uStack_34 = param_3[1];
      uStack_30 = param_3[2];
      uStack_2c = param_3[3];
      puVar3[1] = 0;
      *(byte *)(puVar3 + 1) =
           (byte)((uVar9 & 1) << 5) | (byte)((param_5 & 1) << 6) | (byte)((param_4 & 1) << 7);
      *puVar3 = 0;
      *(undefined1 *)puVar3 = 0x88;
      puVar3[2] = uStack_38;
      puVar3[3] = uStack_34;
      puVar3[4] = uStack_30;
      puVar3[5] = uStack_2c;
      if (*(short *)(*(int *)(iVar2 + 0x14) + 0x154) == 0x20) {
        uVar6 = 2;
      }
      else {
        uVar6 = 0;
      }
      __ndisc_fill_addr_option
                (iVar2,2,*(undefined4 *)(param_1 + 0x1d8),
                 *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0x17f),uVar6);
      iVar5 = *(int *)(*(int *)(iVar2 + 0x14) + 0x138);
      if ((iVar5 != 0) && (pcVar7 = *(code **)(iVar5 + 0x10), pcVar7 != (code *)0x0)) {
        (*pcVar7)(*(int *)(iVar2 + 0x14),iVar2,0x88,0);
      }
      goto LAB_c06aacfc;
    }
  }
  return;
}
