// 功能：ARP 接收入口：丢弃回环或标记非法设备的报文，克隆 skb 并调整数据区拉取 ARP 头，校验硬件类型与协议类型后调用 arp_process，失败释放 skb 并返回 1。
// 名称：arp_rcv
// 地址：0xc0676440
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arp_rcv(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((*(int *)(param_2 + 0x140) << 0x18 < 0) || (((*(byte *)(param_1 + 100) & 7) - 3 & 0xfd) == 0))
  {
    consume_skb(param_1);
    return 0;
  }
  if (*(int *)(param_1 + 0xb0) == 1) {
    if (param_1 == 0) {
      return 1;
    }
  }
  else {
    iVar1 = skb_clone(param_1,0x2080020);
    if (iVar1 == 0) goto LAB_c06764a8;
    consume_skb(param_1);
    param_1 = iVar1;
  }
  uVar4 = (uint)*(byte *)(param_2 + 0x17f);
  uVar3 = *(uint *)(param_1 + 0x54);
  uVar5 = (uVar4 + 8) * 2;
  if (uVar3 - *(int *)(param_1 + 0x58) < (uVar4 + 8) * 2) {
    if ((uVar3 < uVar5) ||
       (iVar1 = __pskb_pull_tail(param_1,(uVar5 + *(int *)(param_1 + 0x58)) - uVar3), iVar1 == 0))
    goto LAB_c06764a8;
    uVar4 = (uint)*(byte *)(param_2 + 0x17f);
  }
  iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  if ((*(byte *)(iVar1 + 4) == uVar4) && (*(char *)(iVar1 + 5) == '\x04')) {
    __memzero(param_1 + 0x18,8);
    uVar2 = arp_process(&DAT_c082e2c8,0,param_1);
    return uVar2;
  }
LAB_c06764a8:
  kfree_skb(param_1);
  return 1;
}
