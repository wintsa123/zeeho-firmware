// 功能：注册 /proc/stat 表项，输出 CPU、系统与进程统计信息。
// 名称：proc_stat_init
// 地址：0xc07e854c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_stat_init(void)

{
  proc_create_data("stat",0,0,&DAT_c06d5e98,0);
  return 0;
}
