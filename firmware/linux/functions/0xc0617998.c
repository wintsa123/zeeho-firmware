// 功能：将调用转交给 sys_sendto，不传入参数。
// 名称：sys_send
// 地址：0xc0617998
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_send(void)

{
  sys_sendto();
  return;
}
