// 功能：注册 /proc/meminfo 表项，输出物理内存与交换空间使用统计。
// 名称：proc_meminfo_init
// 地址：0xc07e8528
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_meminfo_init(void)

{
  proc_create_data("meminfo",0,0,&DAT_c06d5e20,0);
  return 0;
}
