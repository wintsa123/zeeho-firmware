// 功能：注册 /proc/loadavg 表项，输出系统平均负载与运行任务数。
// 名称：proc_loadavg_init
// 地址：0xc07e8500
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_loadavg_init(void)

{
  proc_create_data("loadavg",0,0,&DAT_c06d5da0,0);
  return 0;
}
