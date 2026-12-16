// 功能：计算 zerocopy 发送路径需要线性拷贝的长度：默认取 skb 线性区长度，若该 skb 带特定 GSO/分片标志且线性数据超过 63 字节、首分片较小则返回 0，避免复制整段载荷。
// 名称：skb_zerocopy_headlen
// 地址：0xc061af2c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint skb_zerocopy_headlen(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x54);
  if ((*(byte *)(param_1 + 0x62) & 0x20) == 0) {
    pbVar1 = *(byte **)(param_1 + 0xa0);
    uVar3 = uVar2 - *(int *)(param_1 + 0x58);
  }
  else {
    uVar3 = uVar2 - *(int *)(param_1 + 0x58);
    pbVar1 = *(byte **)(param_1 + 0xa0);
    if ((0x3f < uVar3) && (*pbVar1 < 0x11)) {
      uVar3 = 0;
    }
  }
  if (*(int *)(pbVar1 + 8) == 0) {
    uVar2 = uVar3;
  }
  return uVar2;
}
