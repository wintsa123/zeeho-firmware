// 功能：TCP 慢启动：按已确认报文数增加 cwnd，达到 ssthresh 时截断并返回剩余可增长量。
// 名称：tcp_slow_start
// 地址：0xc066e3a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_slow_start(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(int *)(param_1 + 0x470) + param_2;
  uVar2 = *(uint *)(param_1 + 0x46c);
  if (uVar1 <= *(uint *)(param_1 + 0x46c)) {
    uVar2 = uVar1;
  }
  uVar3 = uVar2;
  if (*(uint *)(param_1 + 0x478) <= uVar2) {
    uVar3 = *(uint *)(param_1 + 0x478);
  }
  *(uint *)(param_1 + 0x470) = uVar3;
  return uVar1 - uVar2;
}
