// 功能：将调用转交给 truncate_inode_pages_range，不传入参数。
// 名称：truncate_inode_pages
// 地址：0xc046d05c
// 组件：Linux
// 反编译器：Ghidra 12.2

void truncate_inode_pages(void)

{
  truncate_inode_pages_range();
  return;
}
