// 功能：将调用转交给 do_syslog，不传入参数。
// 名称：sys_syslog
// 地址：0xc043d5d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_syslog(void)

{
  do_syslog();
  return;
}
