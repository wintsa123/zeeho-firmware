// 功能：将调用转交给 sys_futimesat。
// 名称：sys_utimes
// 地址：0xc04ae6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_utimes(undefined4 param_1,undefined4 param_2)

{
  sys_futimesat(0xffffff9c,param_1,param_2);
  return;
}
