// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：netdev_exit
// 地址：0xc06cc16c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_exit(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0xa8));
  kfree(*(undefined4 *)(param_1 + 0xac));
  return;
}
