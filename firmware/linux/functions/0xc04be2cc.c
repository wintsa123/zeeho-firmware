// 功能：将调用转交给 do_io_submit，不传入参数。
// 名称：sys_io_submit
// 地址：0xc04be2cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_io_submit(void)

{
  do_io_submit();
  return;
}
