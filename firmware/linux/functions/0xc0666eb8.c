// 功能：拥塞窗口重启：在重新开始发送或路由变化后按 ssthresh 与已用时间重新设定 cwnd。
// 名称：tcp_cwnd_restart
// 地址：0xc0666eb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_cwnd_restart(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = tcp_init_cwnd(param_1,*(undefined4 *)(param_1 + 0xc4),param_3,param_4,param_4);
  uVar4 = *(uint *)(param_1 + 0x470);
  pcVar2 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x24);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,1);
  }
  if ((1 << (*(byte *)(param_1 + 0x2d4) & 0x3f) & 0xcU) == 0) {
    uVar3 = (*(uint *)(param_1 + 0x470) >> 2) + (*(uint *)(param_1 + 0x470) >> 1);
    if (uVar3 < *(uint *)(param_1 + 0x46c)) {
      uVar3 = *(uint *)(param_1 + 0x46c);
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x46c);
  }
  *(uint *)(param_1 + 0x46c) = uVar3;
  if (uVar4 <= uVar1) {
    uVar1 = uVar4;
  }
  param_2 = param_2 - *(int *)(param_1 + 0x2c0);
  if (0 < param_2 && uVar1 < uVar4) {
    do {
      uVar4 = uVar4 >> 1;
      param_2 = param_2 - *(int *)(param_1 + 0x2c0);
    } while (0 < param_2 && uVar1 < uVar4);
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
  }
  *(uint *)(param_1 + 0x470) = uVar4;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
  return;
}
