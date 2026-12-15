// 功能：将调用转交给 do_mprotect_pkey，不传入参数。
// 名称：sys_mprotect
// 地址：0xc0480b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_mprotect(void)

{
  do_mprotect_pkey();
  return;
}
