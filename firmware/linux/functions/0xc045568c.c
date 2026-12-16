// 功能：将调用转交给 __sprint_symbol。
// 名称：sprint_symbol
// 地址：0xc045568c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sprint_symbol(undefined4 param_1,undefined4 param_2)

{
  __sprint_symbol(param_1,param_2,0,1);
  return;
}
