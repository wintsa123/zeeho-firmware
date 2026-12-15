// 功能：按给定偏移增量平移 skb 的各协议头指针：更新 transport_header、network_header、mac_header，以及存在内层头时的 inner_transport/inner_network/inner_mac 偏移。
// 名称：skb_headers_offset_update
// 地址：0xc061aec0
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_headers_offset_update(int param_1,short param_2)

{
  short sVar1;
  bool bVar2;

  if ((*(byte *)(param_1 + 0x65) & 3) == 3) {
    *(short *)(param_1 + 0x6c) = param_2 + *(short *)(param_1 + 0x6c);
  }
  sVar1 = *(short *)(param_1 + 0x9a);
  bVar2 = sVar1 != -1;
  if (bVar2) {
    sVar1 = sVar1 + param_2;
  }
  *(short *)(param_1 + 0x96) = *(short *)(param_1 + 0x96) + param_2;
  *(short *)(param_1 + 0x98) = *(short *)(param_1 + 0x98) + param_2;
  if (bVar2) {
    *(short *)(param_1 + 0x9a) = sVar1;
  }
  *(short *)(param_1 + 0x8e) = *(short *)(param_1 + 0x8e) + param_2;
  *(short *)(param_1 + 0x90) = *(short *)(param_1 + 0x90) + param_2;
  *(short *)(param_1 + 0x92) = param_2 + *(short *)(param_1 + 0x92);
  return;
}
