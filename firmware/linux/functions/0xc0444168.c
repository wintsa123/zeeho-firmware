// 功能：将调用转交给 try_to_wake_up。
// 名称：process_timeout
// 地址：0xc0444168
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_timeout(undefined4 param_1)

{
  try_to_wake_up(param_1,3,0);
  return;
}
