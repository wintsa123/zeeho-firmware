// 功能：为 NDISC 报文分配 skb：预留 ICMPv6 与链路层头空间，设置 socket 归属并在分配失败时限速告警。
// 名称：ndisc_alloc_skb
// 地址：0xc06aa8c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ndisc_alloc_skb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)*(ushort *)(param_1 + 0x156) + (uint)*(ushort *)(param_1 + 0x15a) & 0xfffffff0;
  iVar1 = __alloc_skb(uVar4 + (uint)*(ushort *)(param_1 + 0x15c) + param_2 + 0x38,0x2080020,0,
                      0xffffffff,param_4);
  if (iVar1 == 0) {
    iVar2 = net_ratelimit();
    if (iVar2 != 0) {
      printk(&DAT_c078a91c,"ndisc_alloc_skb");
    }
  }
  else {
    iVar3 = uVar4 + 0x38;
    *(int *)(iVar1 + 0x14) = param_1;
    iVar2 = *(int *)(iVar1 + 0xa8) + iVar3;
    *(int *)(iVar1 + 0xa8) = iVar2;
    *(int *)(iVar1 + 0x9c) = iVar3 + *(int *)(iVar1 + 0x9c);
    *(short *)(iVar1 + 0x96) = (short)iVar2 - (short)*(undefined4 *)(iVar1 + 0xa4);
    *(undefined2 *)(iVar1 + 0x94) = 0xdd86;
    skb_set_owner_w(iVar1,0);
  }
  return iVar1;
}
