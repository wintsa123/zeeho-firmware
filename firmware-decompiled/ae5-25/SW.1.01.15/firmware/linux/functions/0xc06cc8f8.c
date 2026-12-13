// 功能：功能未能确认；可见对 sock_release 的调用。
// 名称：ndisc_net_exit
// 地址：0xc06cc8f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_net_exit(int param_1)

{
  if (*(int *)(param_1 + 0x444) == 0) {
    return;
  }
  sock_release(*(undefined4 *)(*(int *)(param_1 + 0x444) + 0x184));
  return;
}
