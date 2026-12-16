// 功能：初始化 nls_ascii。
// 名称：init_nls_ascii
// 地址：0xc07e897c
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_nls_ascii(void)

{
  __register_nls(&DAT_c081a1e0,0);
  return;
}
