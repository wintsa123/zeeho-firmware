// 功能：将调用转交给 async_synchronize_cookie_domain。
// 名称：async_synchronize_full
// 地址：0xc04318e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_synchronize_full(void)

{
  async_synchronize_cookie_domain(0xffffffff,0xffffffff,0);
  return;
}
