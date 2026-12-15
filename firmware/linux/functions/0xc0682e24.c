// 功能：剥离隧道外层协议头：校验/拉取header长度，设置内层协议与校验和状态并scrub packet，返回错误或0。
// 名称：__iptunnel_pull_header
// 地址：0xc0682e24
// 组件：Linux
// 反编译器：Ghidra 12.2

int __iptunnel_pull_header(int param_1,uint param_2,int param_3,uint param_4,undefined1 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 0x54);
  if ((uVar4 - *(int *)(param_1 + 0x58) < param_2) &&
     ((uVar4 < param_2 ||
      (iVar3 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + param_2), iVar3 == 0)))
     ) {
LAB_c0682efe:
    iVar3 = -0xc;
  }
  else {
    skb_pull_rcsum(param_1,param_2);
    if (param_3 == 0x5865) {
      uVar4 = (param_4 ^ 1) & 1;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      *(short *)(param_1 + 0x94) = (short)param_3;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x54);
      if ((uVar4 - *(int *)(param_1 + 0x58) < 0xe) &&
         ((uVar4 < 0xe ||
          (iVar3 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0xe) - uVar4), iVar3 == 0)))
         ) goto LAB_c0682efe;
      uVar2 = *(undefined2 *)(*(int *)(param_1 + 0xa8) + 0xc);
      if ((byte)uVar2 < 6) {
        uVar2 = 0x400;
      }
      *(undefined2 *)(param_1 + 0x94) = uVar2;
    }
    bVar1 = *(byte *)(param_1 + 0x65);
    *(undefined2 *)(param_1 + 0x7e) = 0;
    if ((bVar1 & 8) == 0) {
      *(uint *)(param_1 + 0x78) = bVar1 & 8;
      *(byte *)(param_1 + 0x65) = bVar1 & 0xe7;
    }
    *(undefined2 *)(param_1 + 0x60) = 0;
    skb_scrub_packet(param_1,param_5);
    iVar3 = *(int *)(param_1 + 0xa0);
    if (*(short *)(iVar3 + 2) != 0) {
      if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
         ((*(uint *)(iVar3 + 0x20) & 0xffff) != 1)) {
        iVar3 = pskb_expand_head(param_1,0,0,0x2080020);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = *(int *)(param_1 + 0xa0);
      }
      *(ushort *)(iVar3 + 6) = *(ushort *)(iVar3 + 6) & 0xe07f;
    }
    iVar3 = 0;
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfe;
  }
  return iVar3;
}
