// 功能：功能未能确认；可见将 0x6060606 写入 DAT_c0818bc8 的操作。
// 名称：setup_kmalloc_cache_index_table
// 地址：0xc07e5d7e
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_kmalloc_cache_index_table(void)

{
  DAT_c0818bc8 = 0x6060606;
  DAT_c0818bcc = 0x606;
  DAT_c0818bce = 6;
  DAT_c0818bd0 = 0x7070707;
  return;
}
