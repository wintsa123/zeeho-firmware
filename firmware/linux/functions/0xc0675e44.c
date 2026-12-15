// 功能：将调用转交给 dev_queue_xmit。
// 名称：arp_xmit
// 地址：0xc0675e44
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_xmit(undefined4 param_1)

{
  dev_queue_xmit(param_1);
  return;
}
