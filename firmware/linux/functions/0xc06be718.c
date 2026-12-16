// 功能：跳过IPv6扩展头链：skb_copy_bits逐个读头长度，遇上层协议返回协议号与偏移。
// 名称：ipv6_skip_exthdr
// 地址：0xc06be718
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_skip_exthdr(int param_1,int param_2,byte *param_3,ushort *param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  byte *pbVar5;
  ushort uStack_24;
  byte abStack_22 [6];

  bVar1 = *param_3;
  *param_4 = 0;
  do {
    if (bVar1 == 0 || ((bVar1 & 0xef) == 0x2b || (bVar1 & 0xef) == 0x2c)) {
      if (bVar1 == 0x3b) {
        return -1;
      }
    }
    else if (bVar1 != 0x33) {
LAB_c06be740:
      *param_3 = bVar1;
      return param_2;
    }
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - param_2 < 2) {
      if (param_1 == 0) {
        return -1;
      }
      iVar3 = skb_copy_bits(param_1,param_2,abStack_22,2);
      if (iVar3 < 0) {
        return -1;
      }
      pbVar5 = abStack_22;
    }
    else {
      pbVar5 = (byte *)(*(int *)(param_1 + 0xa8) + param_2);
      if (pbVar5 == (byte *)0x0) {
        return -1;
      }
    }
    if (bVar1 == 0x2c) {
      iVar3 = param_2 + 2;
      if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar3 < 2) {
        if ((param_1 == 0) || (iVar3 = skb_copy_bits(param_1,iVar3,&uStack_24,2), iVar3 < 0)) {
          return -1;
        }
        puVar4 = &uStack_24;
      }
      else {
        puVar4 = (ushort *)(*(int *)(param_1 + 0xa8) + iVar3);
        if (puVar4 == (ushort *)0x0) {
          return -1;
        }
      }
      uVar2 = *puVar4;
      *param_4 = uVar2;
      if ((uVar2 & 0xff) != 0 || (uVar2 >> 8 & 0xfff8) != 0) goto LAB_c06be740;
      iVar3 = 8;
    }
    else if (bVar1 == 0x33) {
      iVar3 = (pbVar5[1] + 2) * 4;
    }
    else {
      iVar3 = (pbVar5[1] + 1) * 8;
    }
    bVar1 = *pbVar5;
    param_2 = param_2 + iVar3;
  } while( true );
}
