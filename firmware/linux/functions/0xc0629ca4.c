// 功能：设备特性被驱动直接修改后重新同步特性，并始终发送 NETDEV_FEAT_CHANGE 通知。
// 名称：netdev_change_features
// 地址：0xc0629ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_change_features(undefined4 param_1)

{
  undefined1 auStack_c [4];

  __netdev_update_features();
  call_netdevice_notifiers_info(0xb,param_1,auStack_c);
  return;
}
