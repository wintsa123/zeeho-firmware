// 功能：将调用转交给 sys_getpgid。
// 名称：sys_getpgrp
// 地址：0xc0429044
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_getpgrp(void)

{
  sys_getpgid(0);
  return;
}
