// 功能：注销 netdev。
// 名称：unregister_netdev
// 地址：0xc0628048
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_netdev(undefined4 param_1)

{
  rtnl_lock();
  unregister_netdevice_queue(param_1,0);
  rtnl_unlock();
  return;
}
