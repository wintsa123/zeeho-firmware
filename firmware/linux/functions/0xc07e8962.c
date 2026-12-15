// 功能：初始化 msdos_fs。
// 名称：init_msdos_fs
// 地址：0xc07e8962
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_msdos_fs(void)

{
  register_filesystem(&DAT_c081a170);
  return;
}
