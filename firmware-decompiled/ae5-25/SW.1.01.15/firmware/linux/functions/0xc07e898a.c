// 功能：初始化 nls_iso8859_1。
// 名称：init_nls_iso8859_1
// 地址：0xc07e898a
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_nls_iso8859_1(void)

{
  __register_nls(&DAT_c081a200,0);
  return;
}
