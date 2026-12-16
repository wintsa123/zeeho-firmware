// 功能：释放 per-net ICMPv6 控制套接字：取 net+0x440 的 per-cpu 数组，首元素存在则 sock_release 其套接字，然后 kfree 释放数组。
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
