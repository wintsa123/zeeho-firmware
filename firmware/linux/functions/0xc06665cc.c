// 功能：计算本次 GSO/TSO 发送的分段大小，使单次发送不超过给定字节预算并受 MSS 与窗口限制。
// 名称：tcp_tso_autosize
// 地址：0xc06665cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_tso_autosize(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0xec) >> 10;
  uVar2 = *(int *)(param_1 + 0x10c) - 0xd1;
  if (uVar2 <= uVar1) {
    uVar1 = uVar2;
  }
  uVar1 = __udivsi3(uVar1);
  if (uVar1 < param_3) {
    uVar1 = param_3;
  }
  return uVar1;
}
