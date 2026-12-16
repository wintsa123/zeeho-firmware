// 功能：释放回环网卡：释放 per-CPU 统计内存并调用 free_netdev 释放 net_device。
// 名称：loopback_dev_free
// 地址：0xc05b5748
// 组件：Linux
// 反编译器：Ghidra 12.2

void loopback_dev_free(int param_1)

{
  DAT_c082e38c = 0;
  free_percpu(*(undefined4 *)(param_1 + 0x2b8));
  free_netdev(param_1);
  return;
}
