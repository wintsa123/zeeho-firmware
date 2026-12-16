// 功能：将调用转交给 sys_mkdirat。
// 名称：sys_mkdir
// 地址：0xc049c85c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_mkdir(undefined4 param_1,undefined2 param_2)

{
  sys_mkdirat(0xffffff9c,param_1,param_2);
  return;
}
