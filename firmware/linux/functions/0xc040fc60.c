// 功能：显示 stack。
// 名称：show_stack
// 地址：0xc040fc60
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_stack(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  unwind_backtrace(0,param_1,param_3,param_4,param_4);
  return;
}
