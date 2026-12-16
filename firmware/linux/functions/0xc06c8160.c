// 功能：无线事件处理工作项：获取 rtnl_lock 后调用 wireless_nlevent_flush 把排队的无线 netlink 事件发出，然后解锁返回，保证事件发送在 RTNL 保护下进行。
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
