// 功能：将调用转交给 sys_rt_sigpending。
// 名称：sys_sigpending
// 地址：0xc04278b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_sigpending(undefined4 param_1)

{
  sys_rt_sigpending(param_1,4);
  return;
}
