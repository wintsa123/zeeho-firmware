// 功能：向分块内存报告读取路径转交 dlReport 的统计信息。
// 名称：sp_chunkmem_report_show
// 地址：0xc04163b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_chunkmem_report_show(void)

{
  dlReport();
  return 0;
}
