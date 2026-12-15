// 功能：rtnl_link_register 的加锁封装：持有 RTNL 互斥锁调用 __rtnl_link_register 注册链路类型，随后执行 netdev_run_todo。
// 名称：rtnl_link_register
// 地址：0xc0632b04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_register(undefined4 param_1)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c082ef70);
  uVar1 = __rtnl_link_register(param_1);
  netdev_run_todo();
  return uVar1;
}
