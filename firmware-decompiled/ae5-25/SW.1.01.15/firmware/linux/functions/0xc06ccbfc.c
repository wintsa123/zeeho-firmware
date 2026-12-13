// 功能：将调用转交给 retire_sysctl_set。
// 名称：sysctl_net_exit
// 地址：0xc06ccbfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysctl_net_exit(int param_1)

{
  retire_sysctl_set(param_1 + 100);
  return;
}
