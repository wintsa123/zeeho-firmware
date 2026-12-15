// 功能：将调用转交给 try_to_wake_up。
// 名称：wake_up_state
// 地址：0xc0434294
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_up_state(undefined4 param_1,undefined4 param_2)

{
  try_to_wake_up(param_1,param_2,0);
  return;
}
