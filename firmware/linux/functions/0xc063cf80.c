// 功能：从以太网帧解析源 MAC 地址：根据 skb 数据指针与网络层偏移定位以太网头，把偏移 6 处的 6 字节源地址写入 haddr 并返回 ETH_ALEN(6)。
// 名称：eth_header_parse
// 地址：0xc063cf80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_header_parse(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a);
  *param_2 = *(undefined4 *)(iVar1 + 6);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar1 + 10);
  return 6;
}
