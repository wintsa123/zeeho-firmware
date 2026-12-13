// 功能：功能未能确认；可见对 proc_create_data 的调用。
// 名称：proc_genhd_init
// 地址：0xc07e94ba
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_genhd_init(void)

{
  proc_create_data("diskstats",0,0,&DAT_c06e3c0c,0);
  proc_create_data("partitions",0,0,&DAT_c06e3c84,0);
  return 0;
}
