// 功能：注册流量控制动作相关的 rtnetlink 消息处理器（消息号 0x30、0x31、0x32）。
// 名称：tc_action_init
// 地址：0xc07ee64c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tc_action_init(void)

{
  rtnl_register(0,0x30,0xc0641fc5,0,0);
  rtnl_register(0,0x31,0xc0641fc5,0,0);
  rtnl_register(0,0x32,0xc0641fc5,0xc064128d,0);
  return 0;
}
