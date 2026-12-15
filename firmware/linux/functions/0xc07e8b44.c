// 功能：将调用转交给 register_filesystem。
// 名称：ovl_init
// 地址：0xc07e8b44
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_init(void)

{
  register_filesystem(&DAT_c081a2e0);
  return;
}
