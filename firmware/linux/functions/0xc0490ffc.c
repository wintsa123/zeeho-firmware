// 功能：将调用转交给 do_sys_ftruncate。
// 名称：sys_ftruncate
// 地址：0xc0490ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_ftruncate(undefined4 param_1,undefined4 param_2)

{
  do_sys_ftruncate(param_1,param_2,param_2,0,1);
  return;
}
