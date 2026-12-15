// 功能：将调用转交给 do_syslog。
// 名称：kmsg_open
// 地址：0xc04cb9b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kmsg_open(void)

{
  do_syslog(1,0);
  return;
}
