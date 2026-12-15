// 功能：将调用转交给 sys_accept4，不传入参数。
// 名称：sys_accept
// 地址：0xc0617824
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_accept(void)

{
  sys_accept4();
  return;
}
