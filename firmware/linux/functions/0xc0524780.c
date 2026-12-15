// 功能：将调用转交给 __disk_events_show。
// 名称：disk_events_async_show
// 地址：0xc0524780
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_events_async_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  __disk_events_show(*(undefined4 *)(param_1 + -0x34),param_3);
  return;
}
