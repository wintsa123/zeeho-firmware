// 功能：功能未能确认；可见对 wireless_nlevent_flush 的调用。
// 名称：wext_netdev_notifier_call
// 地址：0xc06c80f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wext_netdev_notifier_call(void)

{
  wireless_nlevent_flush();
  return 1;
}
