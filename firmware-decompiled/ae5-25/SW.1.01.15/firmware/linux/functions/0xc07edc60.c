// 功能：功能未能确认；可见将 0x80 写入 param_1 偏移 0xcc 处的操作。
// 名称：net_defaults_init_net
// 地址：0xc07edc60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 net_defaults_init_net(int param_1)

{
  *(undefined4 *)(param_1 + 0xcc) = 0x80;
  return 0;
}
