// 功能：将调用转交给 capable。
// 名称：squashfs_trusted_xattr_handler_list
// 地址：0xc04d5314
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_trusted_xattr_handler_list(void)

{
  capable(0x15);
  return;
}
