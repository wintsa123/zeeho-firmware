// 功能：将调用转交给 _do_fork。
// 名称：sys_fork
// 地址：0xc041ebf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_fork(void)

{
  _do_fork(0x11,0,0,0,0,0);
  return;
}
