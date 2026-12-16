// 功能：Reno 慢启动阈值：返回 max(snd_cwnd/2, 2)，用于丢包后减半。
// 名称：tcp_reno_ssthresh
// 地址：0xc066e498
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_reno_ssthresh(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x470) >> 1;
  if (uVar1 < 2) {
    uVar1 = 2;
  }
  return uVar1;
}
