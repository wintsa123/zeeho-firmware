// 功能：注册 net_sysctl。
// 名称：register_net_sysctl
// 地址：0xc06c8a00
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_net_sysctl(int param_1)

{
  __register_sysctl_table(param_1 + 100);
  return;
}
