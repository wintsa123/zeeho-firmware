// 功能：释放 per-net TCP 控制套接字：取 net+0x164 的 per-cpu 套接字数组，若首元素非空则 sock_release 其 sk_socket(偏移 0x184)；随后 free_percpu 释放整个数组。
// 名称：tcp_sk_exit
// 地址：0xc06cc564
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_sk_exit(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x164);
  if (*piVar1 != 0) {
    sock_release(*(undefined4 *)(*piVar1 + 0x184));
    piVar1 = *(int **)(param_1 + 0x164);
  }
  free_percpu(piVar1);
  return;
}
