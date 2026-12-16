// 功能：注册 sysctl_table。
// 名称：register_sysctl_table
// 地址：0xc04cb86c
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_sysctl_table(undefined4 param_1)

{
  __register_sysctl_paths(&DAT_c0819d98,&DAT_c06d6540,param_1);
  return;
}
