// 功能：将调用转交给 sys_recvfrom，不传入参数。
// 名称：sys_recv
// 地址：0xc0617a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_recv(void)

{
  sys_recvfrom();
  return;
}
