// 功能：将调用转交给 do_writev，不传入参数。
// 名称：sys_writev
// 地址：0xc04934d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_writev(void)

{
  do_writev();
  return;
}
