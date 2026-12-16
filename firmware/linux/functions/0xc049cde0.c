// 功能：将调用转交给 sys_renameat2。
// 名称：sys_rename
// 地址：0xc049cde0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_rename(undefined4 param_1,undefined4 param_2)

{
  sys_renameat2(0xffffff9c,param_1,0xffffff9c,param_2,0);
  return;
}
