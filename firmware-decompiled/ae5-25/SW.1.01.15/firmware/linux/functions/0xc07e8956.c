// 功能：初始化 vfat_fs。
// 名称：init_vfat_fs
// 地址：0xc07e8956
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_vfat_fs(void)

{
  register_filesystem(&DAT_c081a154);
  return;
}
