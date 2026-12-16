// 功能：将调用转交给 async_synchronize_cookie_domain。
// 名称：async_synchronize_full_domain
// 地址：0xc04318d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_synchronize_full_domain(undefined4 param_1)

{
  async_synchronize_cookie_domain(0xffffffff,0xffffffff,param_1);
  return;
}
