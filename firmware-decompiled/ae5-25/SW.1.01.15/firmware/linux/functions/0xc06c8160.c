// 功能：功能未能确认；可见对 rtnl_lock、wireless_nlevent_flush 的调用。
// 名称：wireless_nlevent_process
// 地址：0xc06c8160
// 组件：Linux
// 反编译器：Ghidra 12.2

void wireless_nlevent_process(void)

{
  rtnl_lock();
  wireless_nlevent_flush();
  rtnl_unlock();
  return;
}
