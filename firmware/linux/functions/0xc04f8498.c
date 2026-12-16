// 功能：按需查找最旧脏序列：YAFFS2 且 dev+0xe18 当前为 0 时调用 yaffs_calc_oldest_dirty_seq_part_0 重新计算。
// 名称：yaffs2_find_oldest_dirty_seq
// 地址：0xc04f8498
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_find_oldest_dirty_seq(int param_1)

{
  if ((*(int *)(param_1 + 0x34) == 0) || (*(int *)(param_1 + 0xe18) != 0)) {
    return;
  }
  yaffs_calc_oldest_dirty_seq_part_0();
  return;
}
