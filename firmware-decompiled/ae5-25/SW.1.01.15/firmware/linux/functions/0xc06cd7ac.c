// 功能：将调用转交给 wait_for_common_io_constprop_0。
// 名称：wait_for_completion_io
// 地址：0xc06cd7ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void wait_for_completion_io(undefined4 param_1)

{
  wait_for_common_io_constprop_0(param_1,0x7fffffff);
  return;
}
