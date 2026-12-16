// 功能：将调用转交给 sys_semtimedop，不传入参数。
// 名称：sys_semop
// 地址：0xc04fdf1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_semop(void)

{
  sys_semtimedop();
  return;
}
