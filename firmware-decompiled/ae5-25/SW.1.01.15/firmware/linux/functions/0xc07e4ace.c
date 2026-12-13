// 功能：功能未能确认；可见对 register_sysctl_table 的调用。
// 名称：utsname_sysctl_init
// 地址：0xc07e4ace
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 utsname_sysctl_init(void)

{
  register_sysctl_table(&DAT_c0818550);
  return 0;
}
