// 功能：功能未能确认；可见对 sock_release、kfree 的调用。
// 名称：icmpv6_sk_exit
// 地址：0xc06cc924
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmpv6_sk_exit(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x440);
  if (*piVar1 != 0) {
    sock_release(*(undefined4 *)(*piVar1 + 0x184));
    piVar1 = *(int **)(param_1 + 0x440);
  }
  kfree(piVar1);
  return;
}
