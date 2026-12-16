// 功能：将调用转交给 _do_fork。
// 名称：sys_vfork
// 地址：0xc041ec0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_vfork(void)

{
  _do_fork(0x4111,0,0,0,0,0);
  return;
}
