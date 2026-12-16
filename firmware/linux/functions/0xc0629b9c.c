// 功能：刷新设备特性并在发生变化时触发 NETDEV_FEAT_CHANGE 通知链。
// 名称：netdev_update_features
// 地址：0xc0629b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_update_features(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = __netdev_update_features();
  if (iVar1 == 0) {
    return;
  }
  call_netdevice_notifiers_info(0xb,param_1,auStack_c);
  return;
}
