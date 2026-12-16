// 功能：注册 sysctl。
// 名称：register_sysctl
// 地址：0xc04cb60c
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_sysctl(undefined4 param_1,undefined4 param_2)

{
  __register_sysctl_table(&DAT_c0819d98,param_1,param_2);
  return;
}
