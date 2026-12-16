// 功能：注册 /proc/uptime 表项，输出系统启动时间与空闲时间。
// 名称：proc_uptime_init
// 地址：0xc07e8572
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_uptime_init(void)

{
  proc_create_data("uptime",0,0,&DAT_c06d5f10,0);
  return 0;
}
