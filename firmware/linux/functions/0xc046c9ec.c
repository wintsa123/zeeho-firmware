// 功能：将调用转交给 invalidate_inode_pages2_range。
// 名称：invalidate_inode_pages2
// 地址：0xc046c9ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void invalidate_inode_pages2(undefined4 param_1)

{
  invalidate_inode_pages2_range(param_1,0,0xffffffff);
  return;
}
