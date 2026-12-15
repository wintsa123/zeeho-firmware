// 功能：将调用转交给 do_execveat_common。
// 名称：do_execve
// 地址：0xc0497264
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_execve(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  do_execveat_common(0xffffff9c,param_1,param_2,param_3,0);
  return;
}
