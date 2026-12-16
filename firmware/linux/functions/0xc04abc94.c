// 功能：将调用转交给 __inode_wait_for_writeback，不传入参数。
// 名称：inode_wait_for_writeback
// 地址：0xc04abc94
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_wait_for_writeback(void)

{
  __inode_wait_for_writeback();
  return;
}
