// 功能：设备状态变化通告：仅在设备处于运行态（flags 检查）时广播 NETDEV_CHANGE(4) 通知，并调用 rtmsg_ifinfo 向用户态发送 RTM_NEWLINK 链接消息。
// 名称：netdev_state_change
// 地址：0xc0626e94
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_state_change(int param_1)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;

  if (*(int *)(param_1 + 0x140) << 0x1f < 0) {
    uStack_14 = 0;
    call_netdevice_notifiers_info(4,param_1,auStack_18);
    rtmsg_ifinfo(0x10,param_1,0,0x24000c0);
    return;
  }
  return;
}
