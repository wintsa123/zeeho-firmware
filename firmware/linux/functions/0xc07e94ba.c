// 功能：注册 /proc/diskstats 与 /proc/partitions 表项，输出磁盘 I/O 统计和分区表信息。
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
