// 功能：退出 SIT net 命名空间：rtnl_lock 后调用 sit_destroy_tunnels 把所有 SIT 隧道设备收集到本地注销链表，unregister_netdevice_many 批量注销，最后 rtnl_unlock。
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
