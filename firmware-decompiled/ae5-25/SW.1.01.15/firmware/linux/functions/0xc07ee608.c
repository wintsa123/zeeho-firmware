// 功能：注册流量控制过滤器相关的 rtnetlink 消息处理器（消息号 0x2c、0x2d、0x2e）。
// 名称：tc_filter_init
// 地址：0xc07ee608
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tc_filter_init(void)

{
  rtnl_register(0,0x2c,0xc0640931,0,0);
  rtnl_register(0,0x2d,0xc0640931,0,0);
  rtnl_register(0,0x2e,0xc0640931,0xc0640dbd,0);
  return 0;
}
