// 功能：将 skb 追加到 TCP 发送写的队尾并更新写队列计数；当窗口/拥塞状态变化时重启 cwnd。
// 名称：skb_entail
// 地址：0xc065c01c
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_entail(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  param_2[0x1b] = 0;
  iVar1 = *(int *)(param_1 + 0x4bc);
  *(undefined2 *)(param_2 + 9) = 0x10;
  param_2[6] = iVar1;
  param_2[7] = iVar1;
  *(byte *)((int)param_2 + 0x62) = *(byte *)((int)param_2 + 0x62) | 2;
  *(undefined4 *)(param_2[0x28] + 0x20) = 0x10001;
  piVar2 = *(int **)(param_1 + 0xd8);
  *param_2 = param_1 + 0xd4;
  param_2[1] = (int)piVar2;
  *piVar2 = (int)param_2;
  *(int **)(param_1 + 0xd8) = param_2;
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  if ((*(int *)(param_1 + 0x194) == 0) &&
     (*(int **)(param_1 + 0x194) = param_2, *(int *)(param_1 + 0x52c) == 0)) {
    *(int **)(param_1 + 0x52c) = param_2;
  }
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + param_2[0x2b];
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - param_2[0x2b];
  }
  if ((int)((uint)*(byte *)(param_1 + 0x403) << 0x1d) < 0) {
    *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) & 0xfb;
  }
  if ((*(int *)(param_1 + 0x438) == 0) &&
     (*(uint *)(param_1 + 0x2c0) < -*(int *)(param_1 + 0x3a4) - 30000U)) {
    tcp_cwnd_restart();
    return;
  }
  return;
}
