// 功能：持 rtnl_lock 在全部网络命名空间注册一条旧式 netfilter 钩子，返回注册结果。
// 名称：nf_register_hook
// 地址：0xc0649d58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_register_hook(undefined4 param_1)

{
  undefined4 uVar1;

  rtnl_lock();
  uVar1 = _nf_register_hook(param_1);
  rtnl_unlock();
  return uVar1;
}
