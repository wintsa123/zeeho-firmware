// 功能：删除SIT隧道设备：调用unregister_netdevice_queue注销网络设备。
// 名称：ipip6_dellink
// 地址：0xc06bcd90
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_dellink(int param_1)

{
  if (*(int *)(*(int *)(DAT_c082e988 + 8) + 0xd4) == param_1) {
    return;
  }
  unregister_netdevice_queue();
  return;
}
