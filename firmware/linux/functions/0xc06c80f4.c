// 功能：无线扩展的 netdev notifier 回调：收到设备事件时调用 wireless_nlevent_flush 把缓存的无线事件发往 netlink，随后返回1(不拦截事件链)。
// 名称：wext_netdev_notifier_call
// 地址：0xc06c80f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wext_netdev_notifier_call(void)

{
  wireless_nlevent_flush();
  return 1;
}
