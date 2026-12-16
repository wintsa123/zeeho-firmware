// 功能：netdevice 通知链回调：监听 NETDEV_REGISTER/UNREGISTER/UP/DOWN/CHANGE 等事件，对需要上报的事件调用 rtmsg_ifinfo_part_0 生成并发送 RTM_NEWLINK/DELLINK 通知。
// 名称：rtnetlink_event
// 地址：0xc06361e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnetlink_event(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  switch(param_2) {
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 9:
  case 0xd:
  case 0xe:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x19:
    break;
  default:
    if (*(char *)(*param_3 + 0x2b0) == '\x01') {
      rtmsg_ifinfo_part_0(0x10,*param_3,0,0x24000c0,param_4);
    }
  }
  return 0;
}
