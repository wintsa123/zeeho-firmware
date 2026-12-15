// 功能：将调用转交给 try_to_wake_up。
// 名称：yaffs_background_waker
// 地址：0xc04ee3b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_background_waker(undefined4 param_1)

{
  try_to_wake_up(param_1,3,0);
  return;
}
