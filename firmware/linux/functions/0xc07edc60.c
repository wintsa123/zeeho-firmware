// 功能：设置网络命名空间的默认监听队列上限：将 net 结构偏移 0xcc 的 sysctl_somaxconn 类字段初始化为 0x80，返回 0。
// 名称：net_defaults_init_net
// 地址：0xc07edc60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 net_defaults_init_net(int param_1)

{
  *(undefined4 *)(param_1 + 0xcc) = 0x80;
  return 0;
}
