// 功能：注册 /proc/cpuinfo 表项，输出各 CPU 的架构与特性信息。
// 名称：proc_cpuinfo_init
// 地址：0xc07e8490
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_cpuinfo_init(void)

{
  proc_create_data("cpuinfo",0,0,&DAT_c06d5c18,0);
  return 0;
}
