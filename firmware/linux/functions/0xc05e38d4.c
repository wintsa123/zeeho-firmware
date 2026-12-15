// 功能：将调用转交给 serio_queue_event。
// 名称：serio_reconnect
// 地址：0xc05e38d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_reconnect(undefined4 param_1)

{
  serio_queue_event(param_1,0,2);
  return;
}
