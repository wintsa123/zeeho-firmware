// 功能：设备特性集变更时以事件编号 0xb 调用通知链，向依赖设备特性的上层模块广播变化。
// 名称：netdev_features_change
// 地址：0xc0624614
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_features_change(undefined4 param_1)

{
  undefined1 auStack_c [8];

  call_netdevice_notifiers_info(0xb,param_1,auStack_c);
  return;
}
