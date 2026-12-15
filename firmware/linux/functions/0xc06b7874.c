// 功能：解析IPv6逐跳/目的选项TLV链：按类型检查长度对齐并分发PadN、RouterAlert、CALIPSO等处理器，出错向源发送ICMPv6参数问题并返回错误。
// 名称：ip6_parse_tlv
// 地址：0xc06b7874
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_parse_tlv(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;

  iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
  iVar4 = (*(byte *)(iVar3 + 1) + 1) * 8;
  if ((uint)((iVar3 - *(int *)(param_2 + 0xa8)) + iVar4) <=
      (uint)(*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x58))) {
    iVar4 = iVar4 + -2;
    iVar3 = 0;
    iVar5 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
    iVar7 = (*(ushort *)(param_2 + 0x96) + 2) - (uint)*(ushort *)(param_2 + 0x98);
    do {
      uVar1 = (uint)*(byte *)(iVar5 + iVar7);
      pcVar2 = (char *)(iVar5 + iVar7 + 1);
      uVar9 = (uint)*(byte *)(iVar5 + iVar7 + 1);
      iVar6 = uVar9 + 2;
      if (uVar1 == 0) {
        iVar3 = iVar3 + 1;
        if (iVar3 == 8) goto LAB_c06b7908;
        iVar6 = 1;
      }
      else if (uVar1 == 1) {
        iVar3 = iVar3 + iVar6;
        if (7 < iVar3) goto LAB_c06b7908;
        if (iVar6 != 2) {
          do {
            pcVar2 = pcVar2 + 1;
            if (*pcVar2 != '\0') goto LAB_c06b7908;
          } while ((char *)(iVar5 + 1 + iVar7 + uVar9) != pcVar2);
        }
      }
      else {
        if (iVar4 < iVar6) goto LAB_c06b7908;
        uVar9 = *param_1;
        if (-1 < (int)uVar9) {
          puVar8 = param_1;
          do {
            if (uVar1 == uVar9) {
              iVar3 = (*(code *)puVar8[1])(param_2,iVar7,uVar1,(code *)puVar8[1],param_4);
              if (iVar3 == 0) {
                return 0;
              }
              if (-1 < (int)*puVar8) {
                iVar3 = 0;
                goto LAB_c06b78fe;
              }
              break;
            }
            puVar8 = puVar8 + 2;
            uVar9 = *puVar8;
          } while (-1 < (int)uVar9);
        }
        iVar3 = (int)(uint)*(byte *)(*(int *)(param_2 + 0xa4) + iVar7 +
                                    (uint)*(ushort *)(param_2 + 0x98)) >> 6;
        if (iVar3 == 2) {
LAB_c06b7964:
          icmpv6_param_prob(param_2,2,iVar7);
          return 0;
        }
        if (iVar3 == 3) {
          if (*(char *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0x18) != -1)
          goto LAB_c06b7964;
          goto LAB_c06b7908;
        }
        if (iVar3 != 0) goto LAB_c06b7908;
        iVar3 = 0;
      }
LAB_c06b78fe:
      iVar4 = iVar4 - iVar6;
      iVar7 = iVar7 + iVar6;
    } while (0 < iVar4);
    if (iVar4 == 0) {
      return 1;
    }
  }
LAB_c06b7908:
  kfree_skb(param_2);
  return 0;
}
