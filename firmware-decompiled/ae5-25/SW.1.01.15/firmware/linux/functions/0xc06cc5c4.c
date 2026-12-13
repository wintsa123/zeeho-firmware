// 功能：功能未能确认；可见对 sock_release、free_percpu 的调用。
// 名称：icmp_sk_exit
// 地址：0xc06cc5c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmp_sk_exit(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x158);
  if (*piVar1 != 0) {
    sock_release(*(undefined4 *)(*piVar1 + 0x184));
    piVar1 = *(int **)(param_1 + 0x158);
  }
  free_percpu(piVar1);
  *(undefined4 *)(param_1 + 0x158) = 0;
  return;
}
