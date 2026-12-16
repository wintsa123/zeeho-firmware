// 功能：proc_nr_inodes：通过 proc_doulongvec_minmax 提供 /proc/sys/fs/inode-state 的 inode 统计/阈值读写（nr_inodes、nr_free_inodes、preshrink）。
// 名称：proc_nr_inodes
// 地址：0xc04a3678
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_nr_inodes(void)

{
  _DAT_c084484c = DAT_c08198d4 & ~((int)DAT_c08198d4 >> 0x1f);
  _DAT_c0844850 = DAT_c08198dc & ~((int)DAT_c08198dc >> 0x1f);
  proc_doulongvec_minmax();
  return;
}
