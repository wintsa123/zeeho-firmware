// 功能：计算整个 skb 的校验和：若未缓存（CHECKSUM_COMPLETE）则调用 skb_checksum 覆盖线性区与分片，校验错误时 netdev_rx_csum_fault；返回 __sum16 校验和。
// 名称：__skb_checksum_complete
// 地址：0xc06207b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __skb_checksum_complete(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = skb_checksum(param_1,0,*(undefined4 *)(param_1 + 0x54));
  uVar2 = (uint)CARRY4(*(uint *)(param_1 + 0x6c),uVar1) + *(uint *)(param_1 + 0x6c) + uVar1;
  uVar2 = ~(uVar2 + (uVar2 >> 0x10 | uVar2 * 0x10000));
  uVar3 = uVar2 >> 0x10;
  if (((uVar2 >> 0x10 == 0) && ((*(byte *)(param_1 + 0x65) & 3) == 2)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1c))) {
    netdev_rx_csum_fault(*(undefined4 *)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0xb0) == 1) {
    *(uint *)(param_1 + 0x6c) = uVar1;
    *(uint *)(param_1 + 100) =
         (uint)(uVar3 == 0) << 0x12 | 0x80200 | *(uint *)(param_1 + 100) & 0xfff3fcff;
  }
  return uVar3;
}
