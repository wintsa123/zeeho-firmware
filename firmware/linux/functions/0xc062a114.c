// 功能：注册 netdev。
// 名称：register_netdev
// 地址：0xc062a114
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 register_netdev(undefined4 param_1)

{
  undefined4 uVar1;

  rtnl_lock();
  uVar1 = register_netdevice(param_1);
  rtnl_unlock();
  return uVar1;
}
