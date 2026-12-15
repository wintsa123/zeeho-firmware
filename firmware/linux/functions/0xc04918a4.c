// 功能：将调用转交给 do_sys_open，不传入参数。
// 名称：sys_openat
// 地址：0xc04918a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_openat(void)

{
  do_sys_open();
  return;
}
