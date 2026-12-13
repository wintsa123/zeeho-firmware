// 功能：功能未能确认；可见对 rtnl_lock、sit_destroy_tunnels 的调用。
// 名称：sit_exit_net
// 地址：0xc06ccb78
// 组件：Linux
// 反编译器：Ghidra 12.2

void sit_exit_net(undefined4 param_1)

{
  undefined1 *puStack_10;
  undefined1 *puStack_c;

  puStack_c = (undefined1 *)&puStack_10;
  puStack_10 = (undefined1 *)&puStack_10;
  rtnl_lock();
  sit_destroy_tunnels(param_1,&puStack_10);
  unregister_netdevice_many(&puStack_10);
  rtnl_unlock();
  return;
}
