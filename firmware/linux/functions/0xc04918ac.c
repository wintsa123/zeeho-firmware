// 功能：将调用转交给 do_sys_open。
// 名称：sys_creat
// 地址：0xc04918ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_creat(undefined4 param_1,undefined2 param_2)

{
  do_sys_open(0xffffff9c,param_1,0x241,param_2);
  return;
}
