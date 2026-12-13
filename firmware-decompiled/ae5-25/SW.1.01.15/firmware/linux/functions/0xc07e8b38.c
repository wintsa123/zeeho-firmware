// 功能：将调用转交给 register_filesystem。
// 名称：fuse_ctl_init
// 地址：0xc07e8b38
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_ctl_init(void)

{
  register_filesystem(&DAT_c081a2ac);
  return;
}
