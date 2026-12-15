// 功能：控制台切换组合键处理：在按下事件中调用 set_console 切换到 param_2 指定的控制台。
// 名称：k_cons
// 地址：0xc055c970
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_cons(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    set_console(param_2);
    return;
  }
  return;
}
