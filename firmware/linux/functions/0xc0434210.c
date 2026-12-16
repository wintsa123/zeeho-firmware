// 功能：将调用转交给 try_to_wake_up。
// 名称：wake_up_process
// 地址：0xc0434210
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_up_process(undefined4 param_1)

{
  try_to_wake_up(param_1,3,0);
  return;
}
