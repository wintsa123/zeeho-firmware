// 功能：将调用转交给 __writeback_inodes_sb_nr，不传入参数。
// 名称：writeback_inodes_sb_nr
// 地址：0xc04ab85c
// 组件：Linux
// 反编译器：Ghidra 12.2

void writeback_inodes_sb_nr(void)

{
  __writeback_inodes_sb_nr();
  return;
}
