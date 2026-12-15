// 功能：为网络命名空间初始化 TCP 控制块：分配 per-CPU 数据并创建 TCP 控制 socket，设置默认 TCP 参数（超时、窗口、重传等），失败时释放。
// 名称：tcp_sk_init
// 地址：0xc07ef4d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_sk_init(int param_1)

{
  int iVar1;
  int iStack_14;

  iVar1 = __alloc_percpu(4);
  *(int *)(param_1 + 0x164) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = inet_ctl_sock_create(&iStack_14,2,3,6,param_1);
    if (iVar1 == 0) {
      *(undefined1 *)(iStack_14 + 0x1e3) = 2;
      *(uint *)(iStack_14 + 0x50) = *(uint *)(iStack_14 + 0x50) | 0x200;
      **(int **)(param_1 + 0x164) = iStack_14;
      *(undefined4 *)(param_1 + 0x220) = 2;
      *(undefined4 *)(param_1 + 0x25c) = 720000;
      *(undefined4 *)(param_1 + 0x224) = 1;
      *(undefined4 *)(param_1 + 0x270) = 1;
      *(undefined4 *)(param_1 + 0x24c) = 0x400;
      *(undefined4 *)(param_1 + 0x250) = 0x30;
      *(undefined4 *)(param_1 + 0x254) = 8;
      *(undefined4 *)(param_1 + 600) = 600;
      *(undefined4 *)(param_1 + 0x260) = 9;
      *(undefined4 *)(param_1 + 0x264) = 0x1d4c;
      *(undefined4 *)(param_1 + 0x268) = 6;
      *(undefined4 *)(param_1 + 0x26c) = 5;
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined4 *)(param_1 + 0x274) = 3;
      *(undefined4 *)(param_1 + 0x278) = 3;
      *(undefined4 *)(param_1 + 0x27c) = 0xf;
      *(undefined4 *)(param_1 + 0x284) = 6000;
      *(undefined4 *)(param_1 + 0x288) = 0xffffffff;
    }
    else {
      tcp_sk_exit(param_1);
    }
  }
  return iVar1;
}
