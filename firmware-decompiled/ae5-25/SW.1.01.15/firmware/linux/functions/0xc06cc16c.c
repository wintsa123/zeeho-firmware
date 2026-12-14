// 功能：退出网络命名空间时释放 netdevice sysctl 表参数：kfree net+0xa8(netdev sysctl 头)与 net+0xac 指向的两个表数组。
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
