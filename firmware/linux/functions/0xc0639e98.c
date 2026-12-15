// 功能：初始化 TSO 分段状态：解析 skb 网络头/传输头偏移，循环跳过 VLAN 标签，判定 IPv4/IPv6 并设置 tso->ipv6，取 TCP 序号与头部长度，计算首段数据指针和长度，必要时从 frag_list 取分片。
// 名称：tso_start
// 地址：0xc0639e98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tso_start(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;

  iVar10 = *(int *)(param_1 + 0xa8);
  iVar7 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  uVar2 = *(ushort *)((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4) + 4);
  bVar1 = *(byte *)(iVar7 + 0xc);
  *(ushort *)(param_2 + 3) = uVar2 << 8 | uVar2 >> 8;
  uVar4 = (uint)(bVar1 >> 4);
  iVar7 = (iVar7 - iVar10) + uVar4 * 4;
  uVar8 = *(uint *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 4);
  *param_2 = 0;
  param_2[4] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18;
  sVar6 = *(short *)(param_1 + 0x94);
  if ((sVar6 == 0x81) || (uVar4 = 0xa888, sVar6 == -0x5778)) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x5c);
    if (uVar8 == 0) {
      uVar8 = 0xe;
    }
    else {
      if (uVar8 < 4) {
        warn_slowpath_null("include/linux/if_vlan.h",0x1fd,uVar4,sVar6,param_4);
        bVar5 = false;
        goto LAB_c0639ef4;
      }
      uVar8 = uVar8 - 4;
    }
    while( true ) {
      uVar4 = *(uint *)(param_1 + 0x54);
      uVar11 = uVar8 + 4;
      if ((uVar4 - *(int *)(param_1 + 0x58) < uVar11) &&
         ((uVar4 < uVar11 ||
          (iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + uVar11),
          iVar10 == 0)))) {
        bVar5 = false;
        goto LAB_c0639ef4;
      }
      sVar6 = *(short *)(uVar8 + *(int *)(param_1 + 0xa8) + 2);
      if ((sVar6 != 0x81) && (sVar6 != -0x5778)) break;
      uVar8 = uVar11;
    }
  }
  bVar5 = sVar6 == -0x227a;
LAB_c0639ef4:
  *(bool *)((int)param_2 + 0xe) = bVar5;
  iVar10 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar7;
  param_2[2] = iVar10;
  param_2[1] = iVar7 + *(int *)(param_1 + 0xa8);
  iVar7 = _DAT_c08424f8;
  if (iVar10 == 0) {
    pbVar9 = *(byte **)(param_1 + 0xa0);
    iVar10 = *param_2;
    if (iVar10 < (int)(uint)*pbVar9) {
      param_2[2] = (uint)*(ushort *)(pbVar9 + iVar10 * 8 + 0x2e);
      iVar3 = *(int *)(pbVar9 + iVar10 * 8 + 0x28);
      uVar2 = *(ushort *)(pbVar9 + iVar10 * 8 + 0x2c);
      *param_2 = iVar10 + 1;
      param_2[1] = (iVar3 - iVar7 >> 5) * 0x1000 + 0x7f000000 + (uint)uVar2;
    }
  }
  return;
}
